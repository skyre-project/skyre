// name: BSTArray::Push  // src: GUESS (confidence: medium) (grows array via BSTArrayBase::ReserveSlot, stores *item at returned index, -1 signals failure)
// BSTArray push-style insert: grow via heap-allocator functor, store *item at returned index (-1 = fail).
#include "types/_nested.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140986300_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140986300_item {
    void* element;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140986300_item) == 0x8, "Struct_140986300_item layout");
}
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
namespace {
struct Functor {
    void* vt;  // src: GUESS (low)
    void* p;  // src: GUESS (low)
    void* pad[2];  // src: GUESS (low)
};
}
extern "C" unsigned sub_140986300(clib::BSTArray<void>* array /* src: GUESS (high) */, Struct_140986300_item* item /* src: GUESS (high) */) {
    try {
        Functor f;  // src: GUESS (medium)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.p = array;
        unsigned index = BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 8);  // src: GUESS (medium)
        if (index != 0xFFFFFFFFu)
            ((void**)(*(void***)array))[index] = item->element;
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
