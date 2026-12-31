#ifndef PL_ENTRY_H_C6C524A2
#define PL_ENTRY_H_C6C524A2

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "fluxgym-2026-ab3f22df"
#define PL_VER "2026.07"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
