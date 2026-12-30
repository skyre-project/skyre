// name: bnet::BlockAllocator::BlockAllocator  // src: GUESS (confidence: medium) (ctor of a block-allocator object: two vptrs, allocates a block of size a2 through the global allocator function pointer (DAT_143356368), stores {block, size)
// sub_1413e3580: ctor of a block-allocator object: two vptrs, allocates a block of size a2 through the
// global allocator function pointer (DAT_143356368), stores {block, size, block} at +0x10..+0x20, flag +0x28 = 0.
#include "global_names.h"  // global names

namespace {
// Struct_1413e3580_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e3580_self {
    void* unk00;                        // 00
    unsigned char heap[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413e3580_self) == 0x10, "Struct_1413e3580_self layout");
}

namespace {
// Struct_1413e3580_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e3580_p {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* begin;                        // 08  src: GUESS (medium)
    void* capacity;                        // 10  src: GUESS (medium)
    void* cursor;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1413e3580_p) == 0x20, "Struct_1413e3580_p layout");
}
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char DAT_141b0d0e0[];
extern "C" char DAT_141b0d0c8[];

extern "C" char* sub_1413e3580(Struct_1413e3580_self* self, unsigned long long size /* src: GUESS (low) */) {
    self->unk00 = DAT_141b0d0e0;
    Struct_1413e3580_p* p = (Struct_1413e3580_p*)&self->heap;
    p->vtbl = bnet_FreeLessHeap_vftable;
    void* v = g_bnet_ModDetails_dtor_pItem(size);
    p->begin = v;
    p->capacity = (void*)size;
    p->cursor = v;
    ((char*)self)[0x28] = 0;
    return (char*)self;
}
