#ifndef PL_ENTRY_H_7AF1453A
#define PL_ENTRY_H_7AF1453A

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "autocad-2027-8a943150"
#define PL_VER "2027.1.1"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
