// name: StaticInitializer_e4000  // src: GUESS (confidence: low) (constructs two globals, then registers a dtor via atexit; no class owner)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143275750[];
extern "C" void BSTArray_dtor_b10d0();  // 1417b10d0

extern "C" void sub_1400e40a0() {
    static_object::Array(g_InitGlobalHolders_BSTArrayHeapAllocator, BSTArray_dtor_b10d0);
}
