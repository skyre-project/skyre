// name: StaticInit_InitGlobalBSTArray  // src: GUESS (confidence: medium) (builds heap allocator functor on stack, calls BSTArray ReserveSlot on global DAT_14369adc0 with elem)
// Builds a 2-pointer BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20 (BSTArray init, heap allocator, elem size 8).
#include <windows.h>
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_14369adb0[];
extern "C" unsigned DAT_14369adb8;
extern "C" unsigned DAT_14369adc0;

extern "C" unsigned sub_14011f650() {
    void* v[2];
    v[0] = (void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    v[1] = (void*)g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator;
    try {
        return BSTArrayBase_AddUninitialized(&g_StaticInit_TeardownHolder_BSTArrayBase, (IAllocatorFunctor*)v, g_BSTArray_PushBackU64_int, 8);
    } catch (...) {
        throw;
    }
}
