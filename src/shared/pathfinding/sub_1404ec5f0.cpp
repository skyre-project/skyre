// name: BSTSmallArray24::Reserve  // src: GUESS (confidence: medium) (builds a BSTArray allocator functor over the array and calls ReserveSlot with the masked capacity)
// BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<24>> setup + array grow call (sub_1404ec5f0).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404ec5f0_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ec5f0_arr {
    unsigned char _pad_0[0x20];
    unsigned int count;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ec5f0_arr) == 0x24, "Struct_1404ec5f0_arr layout");
}

struct IAllocatorFunctor;

extern "C" char DAT_1418de258[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    unsigned* owner;
    AllocFunctor(unsigned* ownerArray /* src: GUESS (medium) */) : vt((void*)BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_24_vftable), owner(ownerArray) {}
    ~AllocFunctor() {}
};
}

extern "C" unsigned sub_1404ec5f0(Struct_1404ec5f0_arr* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator(((unsigned*)arr));  // src: GUESS (medium) (allocator functor passed to ReserveSlot)
        return BSTArrayBase_AddUninitialized(&arr->count, &allocator, *(unsigned*)arr & 0x7FFFFFFFu, 8);
    } catch (...) {
        throw;
    }
}
