// name: GFxShapeBase::GetTexture9GridStyle  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.670; declared int GFxShapeBase::GetTexture9GridStyle(GCompoundShape const &)const)
// sub_140e28fc0: validates a flagged source/index pair, calls vtbl+0x48 for a 0x38-stride record table, returns index or -1.
#include "types/GFxShapeBase.h"
#include "types/GCompoundShape.h"

namespace {
// Struct_140e28fc0_v6_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e28fc0_v6_el {
    unsigned char unk00;                // 00
    unsigned char _pad_1[0x37];         // 01
};
}

namespace {
// Struct_140e28fc0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e28fc0_unk00 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e28fc0_unk00) == 0x50, "Struct_140e28fc0_unk00 layout");
}

namespace {
// Struct_140e28fc0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e28fc0_p {
    void* unk00;  // 00
    unsigned char _pad_8[0x30];
    unsigned char unk38;  // 38
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(Struct_140e28fc0_p) == 0x40, "Struct_140e28fc0_p layout");
}

namespace {
// Struct_140e28fc0_rdx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e28fc0_rdx {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    int unk14;                          // 14
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140e28fc0_rdx) == 0x20, "Struct_140e28fc0_rdx layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140e28fc0(GFxShapeBase* a1, GCompoundShape* a2) {
    GFxShapeBase* p = a1;
    int m1 = -1;
    if (!(p->unk38 & 0x40))
        return m1;
    if ((int)a2->Paths != 1)
        return m1;
    char* pathsPages = (char*)a2->Paths_Pages;
    Struct_140e28fc0_rdx* rdx = (Struct_140e28fc0_rdx*)*(char**)pathsPages;
    int ebx = rdx->unk10;
    int r8d = rdx->unk14;
    if ((ebx ^ r8d) >= 0)
        return m1;
    if (rdx->unk18 >= 0)
        return m1;
    int v8 = 0;
    ebx = (ebx < 0) ? r8d : ebx;
    char* v6 = (char*)(*(long long (**)(void*, int*))((Struct_140e28fc0_unk00*)p->__vftable)->unk48)(a1, &v8);
    if (ebx < v8) {
        unsigned char al = ((Struct_140e28fc0_v6_el*)v6)[ebx].unk00 - 0x41;
        if (al & 0xFD)
            ebx = m1;
    }
    return ebx;
}
