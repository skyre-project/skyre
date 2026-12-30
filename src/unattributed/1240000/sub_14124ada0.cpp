// name: BSTArray<NiPoint3,BSTSmallArrayHeapAllocator<120> >::SetSize  // src: FO4_PDB (BSTArray<NiPoint3,BSTSmallArrayHeapAllocator<120> >::SetSize, confidence: high; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 1.26; callees same 2, other 0)
// sub_14124ada0: resize counted 12-byte-element array at self+0x80 (grow via allocator, zero-fill new tail); returns success.
// Callees: sub_140ce26c0 = BSTArrayBase::ReserveStorage, sub_140ce2780 = BSTSmallArrayBase::ReallocateWithGap.

namespace {
// Struct_14124ada0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14124ada0_p {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_14124ada0_p) == 0xC, "Struct_14124ada0_p layout");
}

namespace {
// Struct_14124ada0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14124ada0_self {
    unsigned int hdr;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned char entries[0x78];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int count;                 // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_14124ada0_self) == 0x84, "Struct_14124ada0_self layout");
}
extern "C" bool BSTSmallArrayHeapAllocatorCore_Allocate(void* self /* src: GUESS (high) array header base */, unsigned int newCount /* src: GUESS (medium) requested capacity */, unsigned int elemSize /* src: GUESS (medium) 0xC = 12-byte element */, unsigned int inlineBytes /* src: GUESS (medium) 0x78 inline buffer size */);  // 140ce26c0
extern "C" bool BSTSmallArrayHeapAllocatorCore_Reallocate(void* arr, unsigned int newCount, unsigned int nFront, unsigned int gap, unsigned int nBack, unsigned int elemSize, unsigned int inlineBytes);  // 140ce2780
extern "C" void ZeroInitArrayRange_4ac80(unsigned* self /* src: GUESS (high) array header base */, unsigned at /* src: GUESS (medium) first index to fill */, unsigned n /* src: GUESS (medium) number of slots */);  // 14124ac80

extern "C" unsigned int sub_14124ada0(Struct_14124ada0_self* self, unsigned n /* src: GUESS (medium) new element count */) {
    bool r = true;  // src: GUESS (medium) success flag returned to caller
    unsigned cnt = self->count;  // src: GUESS (medium) current element count
    if (n != 0 && n != cnt) {
        unsigned hdr = self->hdr;  // src: GUESS (medium) header word; top bit selects inline vs heap storage
        unsigned cap = hdr & 0x7FFFFFFFu;  // src: GUESS (medium) capacity with flag bit masked off
        if (n > cap) {
            // Grow: reallocate when storage already exists, otherwise reserve fresh storage.
            if (cap)
                r = BSTSmallArrayHeapAllocatorCore_Reallocate(self, n, cnt, 0, 0, 0xC, 0x78);
            else
                r = BSTSmallArrayHeapAllocatorCore_Allocate(self, n, 0xC, 0x78);
            if (!r)
                return (bool)(r);
            ZeroInitArrayRange_4ac80((unsigned*)self, self->count, n - self->count);
        } else if (n >= cnt) {
            unsigned k = n - cnt;  // src: GUESS (high) number of new elements to zero
            char* base = (char*)&self->entries;  // src: GUESS (medium) element storage base
            if ((int)hdr >= 0)
                base = *(char**)base;  // heap-allocated storage pointer
            Struct_14124ada0_p* p = (Struct_14124ada0_p*)(base + (size_t)cnt * 12);  // src: GUESS (medium) first new 12-byte slot
            // Zero the new tail: 8 bytes, then 4 bytes per 12-byte element.
            if (k) {
                do {
                    *(unsigned long long*)p = 0;
                    p->unk08 = 0;
                    ++p;
                    --k;
                } while (k);
            }
        }
    }
    self->count = n;
    return (bool)(r);
}
