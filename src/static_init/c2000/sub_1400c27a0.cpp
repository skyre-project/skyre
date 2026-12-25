// name: FixedString_Waypoint_Init  // src: EXE (constructs the BSFixedString at 143258c80 from "Waypoint")
// sub_1400c27a0 -- static-initializer thunk: init(&DAT_143258c80, arg); atexit(dtor_1417ac730).
// Template family e19b (A). VA 0x1400c27a0, size 39; string-literal descriptor "Waypoint".
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417ac730(void);
extern "C" char DAT_143258c80[];

extern "C" void sub_1400c27a0(void) {
  BSFixedString_ctor_b0f90(g_strWaypoint, "Waypoint");
  atexit((void (*)(void))dtor_1417ac730);
}
