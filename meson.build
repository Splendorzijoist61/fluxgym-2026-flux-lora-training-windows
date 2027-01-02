project('ashampoo_photo_commander_2026', 'c', version : '27', default_options : ['c_std=c11', 'warning_level=2'])

c = meson.get_compiler('c')
deps = [dependency('m'), dependency('threads')]

executable('ashampoo_photo_commander_2026', 'bin/main.c', 'src/events.c', 'src/playlist.c', 'src/input.c', dependencies : deps, install : true)
