// name: FixedString_WaterfallCollisionNode_Init  // src: EXE (constructs the BSFixedString at 1431df330 from "WaterfallCollisionNode")
// sub_14001b970 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_1417493f0(void);
extern "C" char DAT_1431df330[];

extern "C" void sub_14001b970(void) {
    BSFixedString_ctor_b0f90(cWaterfallCollisionNodeName, "WaterfallCollisionNode");
    atexit((void (*)(void))dtor_1417493f0);
}
