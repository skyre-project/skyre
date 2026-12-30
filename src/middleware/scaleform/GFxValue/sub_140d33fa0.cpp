// name: GFxCharacter::GetPerspective3D  // src: SCALEFORM_SDK (identical code 1.000; declared GMatrix3D const * GFxCharacter::GetPerspective3D(bool)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d33fa0: walks the +0x30 parent chain while a2 is set; returns the +0x78 field or a vcall-derived +0x100 value.
#include "types/GFxCharacter.h"
#include "types/GMatrix3D.h"

namespace {
// Struct_140d33fa0_curSelf: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d33fa0_curSelf {
    unsigned char _pad_0[0x100];
    long long perspectiveMatrix;  // 100  src: GUESS (medium)
};
}

namespace {
// Struct_140d33fa0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d33fa0_unk00 {
    unsigned char _pad_0[0xA8];
    unsigned char unkA8[0x8];  // A8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d33fa0_unk00) == 0xB0, "Struct_140d33fa0_unk00 layout");
}

namespace {
// Struct_140d33fa0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d33fa0_v3 {
    unsigned char _pad_0[0x78];
    long long perspectiveMatrix;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d33fa0_v3) == 0x80, "Struct_140d33fa0_v3 layout");
}

namespace {
// Struct_140d33fa0_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d33fa0_v2 {
    Struct_140d33fa0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];
    Struct_140d33fa0_v3* parent;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x40];
    long long perspectiveMatrix;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d33fa0_v2) == 0x80, "Struct_140d33fa0_v2 layout");
}
extern "C" GMatrix3D* sub_140d33fa0(GFxCharacter* self, char checkAncestors) {
    Struct_140d33fa0_v2* curSelf = (Struct_140d33fa0_v2*)self;
    if (!self->pPerspectiveMatrix3D) {
        while (checkAncestors) {
            Struct_140d33fa0_v3* unk30 = curSelf->parent;
            if (!unk30) {
                char* r = (char*)(*(long long (**)(void*))(curSelf->vtbl)->unkA8)(curSelf);
                if (r)
                    return (GMatrix3D*)(((Struct_140d33fa0_curSelf*)((*(long long (**)(void*))(curSelf->vtbl)->unkA8)(curSelf)))->perspectiveMatrix);
                return (GMatrix3D*)r;
            }
            curSelf = (Struct_140d33fa0_v2*)unk30;
            if (unk30->perspectiveMatrix)
                return (GMatrix3D*)curSelf->perspectiveMatrix;
        }
    }
    return (GMatrix3D*)curSelf->perspectiveMatrix;
}
