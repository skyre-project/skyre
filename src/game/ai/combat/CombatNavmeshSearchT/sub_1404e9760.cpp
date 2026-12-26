// name: BSTScrapArray::Push  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, copies a 32-byte element into data+idx*0x20, returns index)
// sub_1404e9760 -- BSTArray<32-byte elem, scrap allocator>::push: find a free slot via
// sub_140ce0a20(this+0x18, &allocFunctor, size, 0x20); if it succeeded copy the 0x20-byte element in.
#include "types/NavmeshPathResult.h"
#include "field_vcall_ref_extra_handle.h"

namespace {
// Struct_1404e9760_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e9760_dst {
    unsigned long long unk00;           // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404e9760_dst) == 0x20, "Struct_1404e9760_dst layout");
}
extern "C" char vtbl_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* alloc, void* functor, unsigned int size, unsigned int elem);  // 140ce0a20

extern "C" unsigned sub_1404e9760(NavmeshPathResult* self /* src: GUESS (medium) */, Struct_1404e9760_dst* elem /* src: GUESS (medium) */) {
    // Allocator functor: vtable plus the owning array pointer.
    struct {
        void* vt;
        void* arr;
    } allocFunctor;  // src: GUESS (medium)
    allocFunctor.vt = vtbl_1417efb40;
    allocFunctor.arr = self;
    unsigned slotIdx;  // src: GUESS (medium)
    try {
        slotIdx = BSTArrayBase_AddUninitialized(&self->nodes.size, &allocFunctor, self->nodes.capacity, 0x20);  // src: GUESS (low)
        if (slotIdx != 0xffffffff) {
            // Copy the 32-byte element into the slot at data + idx * 0x20.
            Struct_1404e9760_dst* dst = &((Struct_1404e9760_dst*)self->nodes.data)[(unsigned long long)slotIdx];  // src: GUESS (medium)
            dst->unk00 = elem->unk00;
            dst->unk08 = elem->unk08;
            dst->unk10 = elem->unk10;
            dst->unk14 = elem->unk14;
            dst->unk18 = elem->unk18;
        }
    } catch (...) {
        throw;
    }
    return slotIdx;  // src: GUESS (low)
}
