// name: GArrayData<GRenderer::BitmapDesc, GAllocatorLH<GRenderer::BitmapDesc, 194>, GArrayDefaultPolicy>::Resize  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.747; declared void GArrayData<GRenderer::BitmapDesc,GAllocatorLH<GRenderer::BitmapDesc,194>,GArrayDefaultPolicy>::Resize(unsigned __int64))
// sub_140e70440: resize a 0x24-byte element array (reserve via sub_140e70300 when needed, zero new elements)
#include "types/Struct_140e70300.h"

namespace {
// Struct_140e70440_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e70440_unk00_el {
    unsigned char entries[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x1C];
};
static_assert(sizeof(Struct_140e70440_unk00_el) == 0x24, "Struct_140e70440_unk00_el layout");
}

namespace {
// Struct_140e70440_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140e70440_p {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk14[0x8];           // 14  src: SHAPE (embedded object: address only)
    unsigned int unk1C;                 // 1C
    unsigned char _pad_20[0x4];
};
static_assert(sizeof(Struct_140e70440_p) == 0x24, "Struct_140e70440_p layout");
}
extern "C" void GArrayDataBase_Reserve_70300(Struct_140e70300* self, void* self2, unsigned long long cap);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e70440(Struct_140e70300* self, unsigned long long n) {
    unsigned long long size = self->unk08;
    unsigned long long cap = self->capacity;
    unsigned long long reserveCount;
    if (n >= size) {
        if (n < cap) goto set_size;
        reserveCount = n + (n >> 2);
    } else {
        if (n >= (cap >> 1)) goto set_size;
        reserveCount = n;
    }
    GArrayDataBase_Reserve_70300(self, self, reserveCount);
set_size:
    self->unk08 = n;
    if (n > size) {
        Struct_140e70440_p* p = (Struct_140e70440_p*)((Struct_140e70440_unk00_el*)self->items)[size].entries;
        unsigned long long cnt = n - size;
        if (cnt != 0) {
            do {
                *(unsigned*)p = 0;
                *(unsigned long long*)p->unk04 = 0;
                *(unsigned long long*)p->unk0C = 0;
                *(unsigned long long*)p->unk14 = 0;
                p->unk1C = 0;
                ++p;
                --cnt;
            } while (cnt != 0);
        }
    }
}
