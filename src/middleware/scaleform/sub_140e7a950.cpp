// name: GArrayData<GFxMorphCharacterDef::Edge, GAllocatorLH<GFxMorphCharacterDef::Edge, 2>, GArrayDefaultPolicy>::Resize  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.786; declared void GArrayData<GFxMorphCharacterDef::Edge,GAllocatorLH<GFxMorphCharacterDef::Edge,2>,GArrayDefaultPolicy>::Resize(unsigned __int64))
// sub_140e7a950: resize a 16-byte-element vector {data, size, capacity}, zero-filling new elements.
#include "types/Struct_140e7a7e0.h"

namespace {
// Struct_140e7a950_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e7a950_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140e7a950_unk00_el) == 0x10, "Struct_140e7a950_unk00_el layout");
}
extern "C" void GArrayDataBase_GFxLineStyle_Reserve_7a7e0(Struct_140e7a7e0* a, void* b, unsigned long long n);

extern "C" void sub_140e7a950(Struct_140e7a7e0* rcx, unsigned long long a2) {
    Struct_140e7a7e0* self = rcx;
    unsigned long long size = self->unk08;
    unsigned long long cap = self->unk10;
    if (a2 >= size) {
        if (a2 >= cap) {
            GArrayDataBase_GFxLineStyle_Reserve_7a7e0(rcx, rcx, a2 + (a2 >> 2));
        }
    } else if (a2 < (cap >> 1)) {
        GArrayDataBase_GFxLineStyle_Reserve_7a7e0(rcx, rcx, a2);
    }
    self->unk08 = a2;
    if (a2 > size) {
        unsigned long long* p = (unsigned long long*)((Struct_140e7a950_unk00_el*)self->unk00)[size].unk00;
        for (unsigned long long i = a2 - size; i; --i) {
            p[0] = 0;
            p[1] = 0;
            p += 2;
        }
    }
}
