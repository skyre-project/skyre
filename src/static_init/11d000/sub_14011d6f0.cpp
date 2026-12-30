// name: BSTArray_PushBackU64  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, returns index, stores 8-byte value from a2 into global array)
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" char* DAT_14369adb0;
extern "C" unsigned DAT_14369adb8;
extern "C" char DAT_14369adc0[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    char** data;
};
}

extern "C" unsigned sub_14011d6f0(void* a1, unsigned long long* source /* src: GUESS (medium) */) {
    AllocFunctor f;
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.data = &g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator;
    unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)g_StaticInit_TeardownHolder_BSTArrayBase, &f, g_BSTArray_PushBackU64_int, 8);
    if (idx != 0xFFFFFFFFu) {
        *(unsigned long long*)(g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator + 8ull * idx) = *source;
    }
    return idx;
}
