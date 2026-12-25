// name: TESForm::ReserveDataArray  // src: GUESS (confidence: low) (builds allocator functor on self and calls BSTArrayBase::ReserveSlot with the array at +0x10 and its)
// sub_1403df200: builds a stack BSTArrayAllocatorFunctor (owner=this) and calls sub_140ce0a20(&this->data, &f, this->cap, 8).
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* dataArray /* src: GUESS (medium) */, void* allocFunctor /* src: GUESS (medium) */, unsigned int capacity /* src: GUESS (medium) */, unsigned int itemSize /* src: GUESS (low) */);  // 140ce0a20

extern "C" __int64 sub_1403df200(s64 self /* src: GUESS (high) */) {
    try {
        clib::BSTArray<void>* obj = (clib::BSTArray<void>*)self;  // src: GUESS (medium)
        struct F {
            void* vt;
            char* owner;
        } f;  // src: GUESS (medium)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.owner = (char*)obj;
        // array lives at +0x10, capacity at +0x8; the functor carries the owner for reallocation
        return BSTArrayBase_AddUninitialized(&obj->size, &f, obj->capacity, 8);
    } catch (...) {
        throw;
    }
}
