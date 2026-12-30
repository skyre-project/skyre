// name: GFxCharacter::GetPerspectiveFOV  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.769; declared float GFxCharacter::GetPerspectiveFOV(bool)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d34010: walk +0x30 parent chain for nonzero +0x88 float (vfunc+0xA8 fallback), returns float
#include "types/GFxCharacter.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d34010_curSelf: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d34010_curSelf {
    unsigned char _pad_0[0x138];
    float perspectiveFov;  // 138  src: GUESS (medium)
};
}

namespace {
// Struct_140d34010_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d34010_unk00 {
    unsigned char _pad_0[0xA8];
    unsigned char unkA8[0x8];  // A8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d34010_unk00) == 0xB0, "Struct_140d34010_unk00 layout");
}

namespace {
// Struct_140d34010_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d34010_v3 {
    unsigned char _pad_0[0x88];
    float perspectiveFov;  // 88  src: GUESS (medium)
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(Struct_140d34010_v3) == 0x90, "Struct_140d34010_v3 layout");
}

namespace {
// Struct_140d34010_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d34010_v2 {
    Struct_140d34010_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];
    Struct_140d34010_v3* parent;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x50];
    float perspectiveFov;  // 88  src: GUESS (medium)
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(Struct_140d34010_v2) == 0x90, "Struct_140d34010_v2 layout");
}
extern "C" float sub_140d34010(GFxCharacter* self, bool checkAncestors) {
    Struct_140d34010_v2* curSelf = (Struct_140d34010_v2*)self;
    if (self->PerspFOV == 0.0f) {
        while (checkAncestors) {
            Struct_140d34010_v3* unk30 = curSelf->parent;
            if (!unk30) {
                if (!(*(void* (**)(void*))(curSelf->vtbl)->unkA8)(curSelf))
                    return curSelf->perspectiveFov;
                return ((Struct_140d34010_curSelf*)((*(void* (**)(void*))(curSelf->vtbl)->unkA8)(curSelf)))->perspectiveFov;
            }
            curSelf = (Struct_140d34010_v2*)unk30;
            if (unk30->perspectiveFov != 0.0f)
                return curSelf->perspectiveFov;
        }
    }
    return curSelf->perspectiveFov;
}
