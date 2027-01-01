// name: InitStaticArrayGlobals  // src: GUESS (confidence: low) (constructs two globals, sizes B via BSTArray-style allocator functor, then registers atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143244ca8[];
extern "C" void BSTArray_dtor_9c760();  // 14179c760

extern "C" void sub_1400a6030() {
    static_object::ReservedArray(g_TargetLockList_data, 8, 0x4, BSTArray_dtor_9c760);
}
