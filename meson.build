project('fluxgym_2026', 'c', version : '2026.07', default_options : ['c_std=c11', 'warning_level=2'])

c = meson.get_compiler('c')
deps = [dependency('dl')]

executable('fluxgym_2026', 'bin/main.c', 'src/input.c', 'src/playlist.c', dependencies : deps, install : true)
