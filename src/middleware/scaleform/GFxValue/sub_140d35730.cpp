// name: GFxCharacter::GetView3D  // src: SCALEFORM_SDK (identical code 1.000; declared GMatrix3D const * GFxCharacter::GetView3D(bool)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d35730: walks +0x30 parent chain checking +0x80 slot, with vfunc[0xa8] fallback
#include "types/GFxCharacter.h"
#include "types/GMatrix3D.h"

namespace {
// Struct_140d35730_curSelf: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d35730_curSelf {
    unsigned char _pad_0[0x108];
    long long viewMatrix;  // 108  src: GUESS (medium)
};
}

namespace {
// Struct_140d35730_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d35730_unk00 {
    unsigned char _pad_0[0xA8];
    unsigned char unkA8[0x8];  // A8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d35730_unk00) == 0xB0, "Struct_140d35730_unk00 layout");
}

namespace {
// Struct_140d35730_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d35730_v3 {
    unsigned char _pad_0[0x80];
    long long viewMatrix;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d35730_v3) == 0x88, "Struct_140d35730_v3 layout");
}

namespace {
// Struct_140d35730_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d35730_v2 {
    Struct_140d35730_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];
    long long parent;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x48];
    long long viewMatrix;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d35730_v2) == 0x88, "Struct_140d35730_v2 layout");
}
extern "C" GMatrix3D* sub_140d35730(GFxCharacter* self, char checkAncestors) {
    Struct_140d35730_v2* curSelf = (Struct_140d35730_v2*)self;
    if (!self->pViewMatrix3D) {
        while (checkAncestors) {
            Struct_140d35730_v3* unk30 = (Struct_140d35730_v3*)curSelf->parent;
            if (!unk30) {
                char* r = (char*)(*(long long (**)(char*))(curSelf->vtbl)->unkA8)((char*)curSelf);
                if (r)
                    return (GMatrix3D*)(((Struct_140d35730_curSelf*)((*(long long (**)(char*))(curSelf->vtbl)->unkA8)((char*)curSelf)))->viewMatrix);
                return (GMatrix3D*)r;
            }
            curSelf = (Struct_140d35730_v2*)unk30;
            if (unk30->viewMatrix)
                return (GMatrix3D*)curSelf->viewMatrix;
        }
    }
    return (GMatrix3D*)curSelf->viewMatrix;
}
