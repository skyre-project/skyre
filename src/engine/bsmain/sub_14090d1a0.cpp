// name: BSTArray::AppendZeroedElement  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, zeroes the new 0x30-byte element, returns index)
// sub_14090d1a0: BSTArray<0x30-byte> grow-slot helper; allocates index via sub_140ce0a20 and zeroes the new element.
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_14090d1a0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14090d1a0_elem {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    unsigned long long unk20;  // 20
};
static_assert(sizeof(Struct_14090d1a0_elem) == 0x28, "Struct_14090d1a0_elem layout");
}
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_14090d1a0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        void* allocator[4];  // src: GUESS (low) allocator functor on stack
        allocator[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator[1] = self;
        // reserve one slot; 0xFFFFFFFF means allocation failed
        unsigned index = BSTArrayBase_AddUninitialized(&self->size,
                                                       allocator,
                                                       self->capacity, 0x30);  // src: GUESS (low) new element index
        if (index != 0xFFFFFFFFu) {
            Struct_14090d1a0_elem* elem = (Struct_14090d1a0_elem*)(*(char**)self + 0x30LL * (unsigned)index);  // src: GUESS (medium) new 0x30-byte element
            elem->unk00 = 0;
            elem->unk08 = 0;
            elem->unk10 = 0;
            elem->unk18 = 0;
            elem->unk20 = 0;
        }
        return index;
    } catch (...) {
        throw;
    }
}
