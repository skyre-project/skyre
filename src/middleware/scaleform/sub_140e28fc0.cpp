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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140e28fc0(GFxShapeBase* shape /* src: GUESS (medium) */, GCompoundShape* compound /* src: GUESS (medium) */) {
    GFxShapeBase* p = shape;
    int m1 = -1;
    if (!(p->Flags & 0x40))
        return m1;
    if ((int)compound->Paths.size != 1)
        return m1;
    const GCompoundShape__SPath* path = compound->Paths.pages[0];
    int ebx = path->LStyle;
    int r8d = path->RStyle;
    if ((ebx ^ r8d) >= 0)
        return m1;
    if (path->LineStyle >= 0)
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
