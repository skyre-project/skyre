// name: StaticInit_SeedRandom_1420ce608  // src: GUESS (confidence: high) (seeds the global random state of RandomCMWCNext with the tick count of GTimer)
// sub_1400e48d0 -- e20b static-init thunk (family F). tail call f2(&DAT, f1()) (no atexit).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void* GTimer_GetTicks(void);  // 140df0f70
extern "C" void BSRandom_SeedState(void* obj, void* v);  // 140e56f10
extern "C" char DAT_1420ce608[];

extern "C" void sub_1400e48d0(void) {
  BSRandom_SeedState(g_StaticInit_SeedRandom_data, GTimer_GetTicks());
}
