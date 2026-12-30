// name: GArrayData<GFxTimelineDef::Frame, GAllocatorLH<GFxTimelineDef::Frame, 264>, GArrayDefaultPolicy>::Resize  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.786, 1 matched callees agree; declared void GArrayData<GFxTimelineDef::Frame,GAllocatorLH<GFxTimelineDef::Frame,264>,GArrayDefaultPolicy>::Resize(unsigned __int64))
#include "types/Struct_140d654e0.h"

namespace {
// Struct_140d65620_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d65620_unk00_el {
    unsigned char entries[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140d65620_unk00_el) == 0x10, "Struct_140d65620_unk00_el layout");
}

namespace {
// Struct_140d65620_e: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140d65620_e {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d65620_e) == 0x10, "Struct_140d65620_e layout");
}
extern "C" void GArrayDataBase_Reserve_654e0(Struct_140d654e0* a, void* b, unsigned long long c);

extern "C" void sub_140d65620(Struct_140d654e0* self, unsigned long long n) {
    Struct_140d654e0* p = self;
    unsigned long long size = p->entryCount;
    unsigned long long cap = p->entryCapacity;
    if (n >= size) {
        if (n >= cap) {
            GArrayDataBase_Reserve_654e0(self, self, n + (n >> 2));
        }
    } else if (n < (cap >> 1)) {
        GArrayDataBase_Reserve_654e0(self, self, n);
    }
    p->entryCount = n;
    if (n > size) {
        Struct_140d65620_e* e = (Struct_140d65620_e*)((Struct_140d65620_unk00_el*)p->entries)[size].entries;
        unsigned long long k = n - size;
        while (k) {
            *(unsigned long long*)e = 0;
            e->unk08 = 0;
            ++e;
            --k;
        }
    }
}
