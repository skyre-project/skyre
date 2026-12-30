// name: BSTArray<float,BSTSmallArrayHeapAllocator<12>>::Insert  // src: FO4_PDB (order: BSTArray<float,BSTSmallArrayHeapAllocator<12> >::Insert; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 156, here 151)
// sub_140ce30b0: insert 32-bit element into BSTSmallArray<uint32_t, 3>
#include <stdint.h>

namespace {
// Struct_140ce30b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce30b0_self {
    int capField;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned char entries[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int count;                 // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ce30b0_self) == 0x1C, "Struct_140ce30b0_self layout");
}

extern "C" char vtbl_141974168[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

namespace {
struct Functor {
    void* vptr;
    void* self;
    ~Functor() {}
};
}

extern "C" bool sub_140ce30b0(Struct_140ce30b0_self* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (high) */, const uint32_t* elem /* src: GUESS (high) */) {
    bool inserted;  // src: GUESS (medium)
    {
        // Allocator functor wraps the array header so the callee can grow it.
        Functor allocator = {vtbl_141974168, (char*)self};  // src: GUESS (medium)
        int32_t capField = self->capField;  // src: GUESS (medium)
        uint32_t cap = (uint32_t)capField & 0x7FFFFFFFu;  // src: GUESS (high)
        char* dataSlot = (char*)&self->entries;  // src: GUESS (high)
        // High bit of capField set means data is stored inline.
        char* dataPtr = (capField < 0) ? dataSlot : *(char**)dataSlot;  // src: GUESS (medium)
        // sub_140ce0ab0 is BSTArrayBase::InsertSlot; it may grow the buffer.
        inserted = BSTArrayBase_InsertUninitialized(&self->count, &allocator, dataPtr, cap, index, 4);  // src: GUESS (low)
        if (inserted) {
            // Re-read the inline flag because the call may have reallocated.
            uint32_t* dst = (self->capField < 0) ? (uint32_t*)dataSlot : *(uint32_t**)dataSlot;  // src: GUESS (medium)
            dst[index] = *elem;
        }
    }
    return inserted;  // src: GUESS (low)
}
