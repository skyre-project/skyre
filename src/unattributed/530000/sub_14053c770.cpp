// name: BSTArray::ReserveForAppend  // src: GUESS (confidence: medium) (compares capacity against size+count, calls grow routine with allocator only when exceeded)
// sub_14053c770: BSTArray reserve-if-needed (grow when size+n exceeds capacity)
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" char DAT_1417e16e8[];

extern "C" long long sub_14053c770(clib::BSTArray<void>* arr /* src: GUESS (medium) */, int count /* src: GUESS (medium) */) {
    s64 result;
    try {
        unsigned cur = arr->capacity;  // src: GUESS (medium) current capacity
        unsigned req = (unsigned)count + arr->size;  // src: GUESS (medium) required size after append
        if (req > cur) {
            void* allocArgs[2];  // src: GUESS (medium) allocator argument pair
            allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocArgs[1] = arr;
            return BSTArrayBase_SetAllocSize((char*)arr + 0x10, allocArgs, cur, req, 8);
        }
        return result;
    } catch (...) {
        throw;
    }
}
