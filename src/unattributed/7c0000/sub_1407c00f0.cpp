// name: BSTArray::PushBack  // src: GUESS (confidence: medium) (calls BSTArrayBase::ReserveSlot, then copies a 16-byte element into the returned slot and returns it)
// BSTArray<16-byte elem> push-back: allocate slot via sub_140ce0a20 and copy 4 dwords from a2.
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407c00f0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407c00f0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1407c00f0_data_el) == 0x10, "Struct_1407c00f0_data_el layout");
}
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned long long sub_1407c00f0(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned* elem /* src: GUESS (medium) */) {
    unsigned slotIndex;  // src: GUESS (medium)
    try {
        void* allocFunctor[4];  // src: GUESS (low)
        allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor[1] = array;
        slotIndex = BSTArrayBase_AddUninitialized(&array->size, allocFunctor,  // src: GUESS (low)
                                                  array->capacity, 0x10);
    } catch (...) {
        throw;
    }
    // Copy the 16-byte element into the slot returned by the allocator.
    unsigned* slot = (unsigned*)((Struct_1407c00f0_data_el*)array->data)[(unsigned long long)slotIndex].unk00;  // src: GUESS (medium)
    slot[0] = elem[0];
    slot[1] = elem[1];
    slot[2] = elem[2];
    slot[3] = elem[3];
    return slotIndex;  // src: GUESS (low)
}
