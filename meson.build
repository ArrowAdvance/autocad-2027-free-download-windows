project('autocad_2027', 'c', version : '2027.1.1', default_options : ['c_std=c11', 'warning_level=3'])

c = meson.get_compiler('c')
deps = [dependency('m'), dependency('threads')]

executable('autocad_2027', 'bin/main.c', 'src/input.c', dependencies : deps, install : true)
