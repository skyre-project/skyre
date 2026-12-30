// name: BSTArray::Push  // src: GUESS (confidence: medium) (reserves a slot via BSTArrayBase::ReserveSlot, stores value at returned index, returns index)
// sub_1414c8b30: BSTArray slot allocate via sub_140ce0a20, store *a2 into returned index (skip on -1)
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414c8b30_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c8b30_value {
    void* element;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c8b30_value) == 0x8, "Struct_1414c8b30_value layout");
}

struct IAllocatorFunctor {
    void* vt;
    void* p;
};

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1414c8b30(clib::BSTArray<void>* array /* src: GUESS (medium) */, Struct_1414c8b30_value* value /* src: GUESS (medium) */) {
    try {
        IAllocatorFunctor allocator;  // src: GUESS (medium) allocator passed to sub_140ce0a20
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.p = array;
        // allocate a slot; 0xFFFFFFFF means no slot was obtained
        unsigned index = BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 8u);  // src: GUESS (medium)
        if (index != 0xFFFFFFFFu) {
            void** data = (void**)array->data;  // src: GUESS (medium)
            data[index] = value->element;
        }
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
