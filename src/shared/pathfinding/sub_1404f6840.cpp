// name: BSTArray<BSPathingGoal,BSTArrayHeapAllocator>::Add  // src: FO4_PDB (order: between 1404f67f0 and 1404f6b60; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 194, here 179)
// sub_1404f6840: BSTArray append of a 0x50-byte record; returns slot index or -1 (as unsigned).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSPathingLocation_ctor_b6600(void* dst, const void* src);  // 1411b6600
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

extern "C" unsigned sub_1404f6840(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned* src /* src: GUESS (medium) */) {
    void* allocFunctor[4];  // src: GUESS (medium) allocator functor on stack
    allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor[1] = array;
    unsigned slotIndex = BSTArrayBase_AddUninitialized(&array->size, allocFunctor, array->capacity, 0x50);  // src: GUESS (medium)
    allocFunctor[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slotIndex != 0xFFFFFFFFu) {
        unsigned* record = (unsigned*)(*(char**)array + 0x50ULL * slotIndex);  // src: GUESS (medium) 0x50-byte record slot
        record[0] = src[0];
        record[1] = src[1];
        record[2] = src[2];
        record[3] = src[3];
        BSPathingLocation_ctor_b6600(record + 4, src + 4);
        record[0x10] = src[0x10];
        record[0x11] = src[0x11];
        record[0x12] = src[0x12];
    }
    return slotIndex;  // src: GUESS (low)
}
