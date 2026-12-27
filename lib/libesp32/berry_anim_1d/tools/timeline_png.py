#!/usr/bin/env python3
"""Turn the frames written by render.be into a PNG timeline.

Each row is one frame (time goes down), each column is one LED.
No dependency besides the Python standard library.

    timeline_png.py FRAMES.txt OUT.png [led_width] [frame_height]
"""
import struct
import sys
import zlib


def png(width, height, rows):
    def chunk(tag, data):
        body = tag + data
        return struct.pack(">I", len(data)) + body + struct.pack(">I", zlib.crc32(body) & 0xFFFFFFFF)

    raw = b"".join(b"\x00" + row for row in rows)
    return (b"\x89PNG\r\n\x1a\n"
            + chunk(b"IHDR", struct.pack(">IIBBBBB", width, height, 8, 2, 0, 0, 0))
            + chunk(b"IDAT", zlib.compress(raw, 9))
            + chunk(b"IEND", b""))


def main():
    src, dst = sys.argv[1], sys.argv[2]
    led_w = int(sys.argv[3]) if len(sys.argv) > 3 else 8
    frame_h = int(sys.argv[4]) if len(sys.argv) > 4 else 2
    with open(src) as f:
        leds, frames, _fps = (int(v) for v in f.readline().split())
        rows = []
        for line in f:
            rgb = bytes.fromhex(line.strip())
            row = b"".join(rgb[i * 3:i * 3 + 3] * led_w for i in range(leds))
            rows.extend([row] * frame_h)
    with open(dst, "wb") as f:
        f.write(png(leds * led_w, len(rows), rows))


if __name__ == "__main__":
    main()
