#ifndef PL_ENTRY_H_720E45AF
#define PL_ENTRY_H_720E45AF

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "ashampoo-photo-commander-2026-29bbb56a"
#define PL_VER "27"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
