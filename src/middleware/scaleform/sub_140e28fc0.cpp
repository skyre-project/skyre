// name: GFxShapeBase::GetTexture9GridStyle  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.670; declared int GFxShapeBase::GetTexture9GridStyle(GCompoundShape const &)const)
// sub_140e28fc0: validates a flagged source/index pair, calls vtbl+0x48 for a 0x38-stride record table, returns index or -1.
#include "types/GFxShapeBase.h"
#include "types/GCompoundShape.h"

namespace {
// Struct_140e28fc0_v6_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e28fc0_v6_el {
    unsigned char fillType;                // 00  src: GUESS (medium)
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
    int leftStyle;                          // 10  src: GUESS (medium)
    int rightStyle;                          // 14  src: GUESS (medium)
    int lineStyle;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140e28fc0_rdx) == 0x20, "Struct_140e28fc0_rdx layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140e28fc0(GFxShapeBase* shape /* src: GUESS (medium) */, GCompoundShape* compound /* src: GUESS (medium) */) {
    GFxShapeBase* p = shape;
    int m1 = -1;
    if (!(p->shapeFlags & 0x40))
        return m1;
    if ((int)compound->Paths != 1)
        return m1;
    char* pathsPages = (char*)compound->Paths_Pages;
    Struct_140e28fc0_rdx* rdx = (Struct_140e28fc0_rdx*)*(char**)pathsPages;
    int ebx = rdx->leftStyle;
    int r8d = rdx->rightStyle;
    if ((ebx ^ r8d) >= 0)
        return m1;
    if (rdx->lineStyle >= 0)
        return m1;
    int styleCount = 0;
    ebx = (ebx < 0) ? r8d : ebx;
    char* fillStyles = (char*)(*(long long (**)(void*, int*))((Struct_140e28fc0_unk00*)p->__vftable)->unk48)(shape, &styleCount);
    if (ebx < styleCount) {
        unsigned char al = ((Struct_140e28fc0_v6_el*)fillStyles)[ebx].fillType - 0x41;
        if (al & 0xFD)
            ebx = m1;
    }
    return ebx;
}
