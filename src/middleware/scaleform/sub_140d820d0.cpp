// name: GArrayData<GFxTimelineDef::Frame, GAllocatorLH<GFxTimelineDef::Frame, 2>, GArrayDefaultPolicy>::Resize  // src: SCALEFORM_SDK (called from a matched function 0.786, 1 matched callees agree; declared void GArrayData<GFxTimelineDef::Frame,GAllocatorLH<GFxTimelineDef::Frame,2>,GArrayDefaultPolicy>::Resize(unsigned __int64))
// Resize a 16-byte-element vector (data +0, size +8, capacity +0x10); grow/shrink via sub_140d81e50 and zero-fill new slots.
#include "types/Struct_140d81e50.h"

namespace {
// Struct_140d820d0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d820d0_unk00_el {
    unsigned char entries[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140d820d0_unk00_el) == 0x10, "Struct_140d820d0_unk00_el layout");
}

namespace {
// Struct_140d820d0_d: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140d820d0_d {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d820d0_d) == 0x10, "Struct_140d820d0_d layout");
}
extern "C" void GArrayDataBase_Reserve_81e50(Struct_140d81e50* a, void* b, unsigned long long n);

extern "C" void sub_140d820d0(Struct_140d81e50* p, unsigned long long n) {
    unsigned long long oldSize = p->unk08;
    unsigned long long cap = p->capacity;
    bool grow = false;
    unsigned long long nc = 0;
    if (n >= oldSize) {
        if (n >= cap) {
            nc = n + (n >> 2);
            grow = true;
        }
    } else {
        if (n < (cap >> 1)) {
            nc = n;
            grow = true;
        }
    }
    if (grow)
        GArrayDataBase_Reserve_81e50(p, p, nc);
    p->unk08 = n;
    if (n > oldSize) {
        Struct_140d820d0_d* d = (Struct_140d820d0_d*)((Struct_140d820d0_unk00_el*)p->items)[oldSize].entries;
        unsigned long long k = n - oldSize;
        if (k) {
            do {
                *(unsigned long long*)d = 0;
                d->unk08 = 0;
                ++d;
            } while (--k);
        }
    }
}
