// name: _GLOBAL__sub_I_8c0f0  // src: GUESS (confidence: medium) (runs two file-scope object ctors in sequence, then atexit-registers their dtor stub)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143204058[];
extern "C" void BSTArray_dtor_8ee50();  // 14178ee50

extern "C" void sub_14008c0f0() {
    static_object::Array(g_ShutdownGlobalHolder_BSTArrayHeapAllocator, BSTArray_dtor_8ee50);
}
