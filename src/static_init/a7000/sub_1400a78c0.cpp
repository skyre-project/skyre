// name: StaticInit_a7000_Globals  // src: GUESS (confidence: medium) (constructs two globals, sizes B via BSTArray allocator functor, then registers atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143245528[];
extern "C" void BSTArray_dtor_9d4a0();  // 14179d4a0

extern "C" void sub_1400a78c0() {
    static_object::ReservedArray(g_ProcessLists_UpdateHandleArrayState_pRec12, 128, 0xc, BSTArray_dtor_9d4a0);
}
