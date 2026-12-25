// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (grows array via ReserveSlot with 8-byte element size, then stores value at returned index)
// sub_140769c50: BSTArray push-back; grow helper returns index (or -1), then stores *a2 at data[index].
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
struct Functor {
    void* vt;
    char* self;
};
}
extern "C" unsigned sub_140769c50(clib::BSTArray<void>* arr /* src: GUESS (high) */, u64* value /* src: GUESS (medium) */) {
    try {
        Functor allocator;  // src: GUESS (medium) allocator functor passed to grow helper
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.self = (char*)arr;
        unsigned index = BSTArrayBase_AddUninitialized(&arr->size, &allocator, arr->capacity, 8);  // src: GUESS (medium) grow helper returns slot index or -1
        if (index != 0xFFFFFFFFu) {
            ((unsigned long long*)arr->data)[index] = *value;
        }
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
