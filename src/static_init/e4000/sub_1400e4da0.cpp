// name: StaticInitializer_e4000  // src: GUESS (confidence: medium) (calls two init routines on globals, then registers dtor via atexit)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14331b518[];
extern "C" void BSTArray_dtor_b1c20();  // 1417b1c20

extern "C" void sub_1400e4da0() {
    static_object::Array(g_BSResource_KillSDM_BSTArrayHeapAllocator, BSTArray_dtor_b1c20);
}
