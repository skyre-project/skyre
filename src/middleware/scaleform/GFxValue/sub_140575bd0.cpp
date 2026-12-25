// name: BSTArray<BSTSmartPointer>::Add  // src: GUESS (confidence: medium) (adds a 16-byte handle to the array and returns its index)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140575bd0: BSTArray push of a 16-byte element (grow via allocator functor, move-out source)
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140575bd0_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140575bd0_self_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140575bd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140575bd0_self {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140575bd0_self) == 0x18, "Struct_140575bd0_self layout");
}
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned sub_140575bd0(Struct_140575bd0_self* self, unsigned long long* a2) {
    void* v6[4];
    v6[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    v6[1] = self;
    unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&self->unk10, (IAllocatorFunctor*)v6,
                                                 self->unk08, 0x10);
    unsigned long long* newElement = (unsigned long long*)&((Struct_140575bd0_self_el*)(*(char**)self))[(unsigned long long)idx];
    newElement[0] = 0;
    newElement[1] = 0;
    newElement[0] = a2[0];
    newElement[1] = a2[1];
    a2[0] = 0;
    a2[1] = 0;
    return idx;
}
