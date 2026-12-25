// name: PathingTaskData::ReserveTaskArray  // src: GUESS (confidence: medium) (builds a stack allocator functor, calls ReserveSlot on a1+6 with capacity *a1 & 0x7FFFFFFF and eleme)
// Builds a BSTSmallArrayHeapAllocator<16> functor on the stack and calls sub_140ce0a20 on taskData+0x18 with capacity *taskData & 0x7FFFFFFF.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417eab50[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" long long sub_1411f7b20(unsigned int* taskData /* src: GUESS (medium) */) {
    try {
        void* allocatorState[4];  // src: GUESS (medium) stack-built allocator functor, 4 pointer slots
        allocatorState[0] = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_16_vftable;
        allocatorState[1] = taskData;
        return BSTArrayBase_AddUninitialized(taskData + 6, allocatorState, *taskData & 0x7FFFFFFFu, 0x10u);
    } catch (...) {
        throw;
    }
}
