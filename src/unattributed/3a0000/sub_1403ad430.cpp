// name: BSTArray_AppendPointerSlot  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, stores *value at data[index], returns the index)
// sub_1403ad430: BSTArray push-slot helper; allocates index via sub_140ce0a20 and stores *a2 at data[index].
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403ad430_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ad430_value {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1403ad430_value) == 0x8, "Struct_1403ad430_value layout");
}

extern "C" char DAT_1417e16e8[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* arr;
};
}

extern "C" unsigned sub_1403ad430(clib::BSTArray<void>* arr /* src: GUESS (medium) */, Struct_1403ad430_value* value /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.arr = arr;
        unsigned index = BSTArrayBase_AddUninitialized(&arr->size, &allocator, arr->capacity, 8);  // src: GUESS (medium)
        // 0xFFFFFFFF signals that no slot could be reserved; nothing is stored in that case.
        if (index != 0xFFFFFFFFu)
            ((void**)arr->data)[index] = value->unk00;
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
