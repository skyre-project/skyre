// name: FixedString_WaterCurrentGeometryNode_Init  // src: EXE (constructs the BSFixedString at 1431df430 from "WaterCurrentGeometryNode")
// sub_14001baf0 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_1417495f0(void);
extern "C" char DAT_1431df430[];

extern "C" void sub_14001baf0(void) {
    BSFixedString_ctor_b0f90(WaterCurrentGeometryNodeName, "WaterCurrentGeometryNode");
    atexit((void (*)(void))dtor_1417495f0);
}
