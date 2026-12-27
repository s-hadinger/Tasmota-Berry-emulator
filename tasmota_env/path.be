# path - the Tasmota module `path`, emulated with the `os` module: the file system of the host
var path = module("path")

def path_exists(p)
  import os
  return os.path.exists(p)
end
path.exists = path_exists

def path_isdir(p)
  import os
  return os.path.isdir(p)
end
path.isdir = path_isdir

# names of the entries of directory `p`, without the directory
def path_listdir(p)
  import os
  return os.listdir(p)
end
path.listdir = path_listdir

def path_remove(p)
  import os
  return os.remove(p)
end
path.remove = path_remove

def path_mkdir(p)
  import os
  return os.mkdir(p)
end
path.mkdir = path_mkdir

return path
