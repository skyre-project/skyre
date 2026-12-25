// name: BSTArray_AppendValue  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then stores *value at data[index]; returns index)
// sub_1407699b0: BSTArray slot allocate-and-store helper (heap allocator functor, size 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407699b0_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407699b0_value {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1407699b0_value) == 0x8, "Struct_1407699b0_value layout");
}

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
struct Functor {
    void* vt;
    void* p;
};
}
extern "C" unsigned sub_1407699b0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, Struct_1407699b0_value* value /* src: GUESS (medium) */) {
    try {
        Functor f;  // src: GUESS (medium)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.p = arr;
        unsigned index = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);  // src: GUESS (medium)
        if (index != 0xFFFFFFFFu)
            ((void**)(*(char**)arr))[index] = value->unk00;
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
