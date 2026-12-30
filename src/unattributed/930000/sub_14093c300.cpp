// name: BSTArrayBase::PushBackPtr  // src: GUESS (confidence: medium) (grows array via ReserveSlot, stores *item at returned index, returns index or -1)
// sub_14093c300: BSTArray<T*> grow-and-store helper; stores *a2 at returned slot index (or returns -1).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14093c300_array: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14093c300_array {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14093c300_array) == 0x18, "Struct_14093c300_array layout");
}

namespace {
// Struct_14093c300_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14093c300_item {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14093c300_item) == 0x8, "Struct_14093c300_item layout");
}

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct HeapAllocFunctor {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_14093c300(clib::BSTArray<void>* array /* src: GUESS (medium) */, Struct_14093c300_item* item /* src: GUESS (medium) */) {
    unsigned idx;  // src: GUESS (medium) slot index returned by grow helper
    try {
        HeapAllocFunctor allocFunctor;  // src: GUESS (medium) allocator functor passed to grow helper
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.self = array;
        idx = BSTArrayBase_AddUninitialized(((Struct_14093c300_array*)array)->count, &allocFunctor,
                                            array->capacity, 8);
    } catch (...) {
        throw;
    }
    if (idx != 0xFFFFFFFFu)
        ((void**)(*(char**)array))[idx] = item->unk00;
    return idx;
}
