// name: GHashSetBase<GFxTextFormatPtrWrapper<GFxTextFormat>>::Clear  // src: GUESS (confidence: medium) (drops every entry's reference and frees the table)
// sub_140d3f3c0 -- destroy a fixed-stride (0x18-byte) entry table owned through *self:
// per entry, release the refcounted payload at +0x20 (when it hits zero: sub_140d403b0 + free
// via the global allocator vtbl slot 12) and mark the slot -2 (empty); then free the table.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d3f3c0_tbl: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d3f3c0_tbl {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    int* textFormat;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140d3f3c0_hdr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3f3c0_hdr {
    unsigned char _pad_0[0x8];
    unsigned long long hashMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3f3c0_hdr) == 0x10, "Struct_140d3f3c0_hdr layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GFxTextFormat_dtor(void* p);  // 140d403b0

namespace {
inline void mm_free(void* p) {
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, p);
}
}  // namespace

extern "C" void sub_140d3f3c0(void** self) {
    if (*self == 0) return;
    Struct_140d3f3c0_hdr* hdr = (Struct_140d3f3c0_hdr*)*self;
    unsigned long long cnt = hdr->hashMask + 1;
    unsigned long long off = 0;
    do {
        char* tbl = (char*)*self;
        if (((Struct_140d3f3c0_tbl*)((char*)tbl + off))->nextInChain != -2) {
            int* rc = ((Struct_140d3f3c0_tbl*)((char*)tbl + off))->textFormat;
            if (rc != 0) {
                *rc = *rc - 1;
                if (*rc == 0) {
                    GFxTextFormat_dtor(rc);
                    mm_free(rc);
                }
            }
            ((Struct_140d3f3c0_tbl*)((char*)tbl + off))->nextInChain = -2;
        }
        off += 0x18;
        --cnt;
    } while (cnt != 0);
    mm_free(*self);
    *self = 0;
}
