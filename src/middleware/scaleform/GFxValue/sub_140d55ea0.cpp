// name: GFx_SpriteGetBytesLoaded  // src: GUESS (confidence: medium) (ActionScript getBytesLoaded: the loaded bytes of the clip's movie)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d55ea0: walk parent chain for a +0x310 node, then set state byte/dword on a1->+8.
#include "types/GASValue.h"
#include "types/GASFnCall.h"

namespace {
// Struct_140d55ea0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d55ea0_v3 {
    unsigned char _pad_0[0x30];
    long long parent;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x60];
    unsigned char objectInterface[0x8];  // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d55ea0_v3) == 0xA0, "Struct_140d55ea0_v3 layout");
}

namespace {
// Struct_140d55ea0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d55ea0_v2 {
    unsigned char _pad_0[0x310];
    long long rootNode;  // 310  src: GUESS (low)
};
static_assert(sizeof(Struct_140d55ea0_v2) == 0x318, "Struct_140d55ea0_v2 layout");
}

namespace {
// Struct_140d55ea0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d55ea0_v4 {
    unsigned char _pad_0[0x24];
    int level;  // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_140d55ea0_v4) == 0x28, "Struct_140d55ea0_v4 layout");
}

extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" long long GFx_SpriteGetTarget(GASFnCall* self);  // 140d606c0
extern "C" long long GASObjectInterface_ToSprite_14840(char* self);  // 140d14840

extern "C" char sub_140d55ea0(GASFnCall* fnCall) {
    Struct_140d55ea0_v2* result = (Struct_140d55ea0_v2*)GFx_SpriteGetTarget(fnCall);
    Struct_140d55ea0_v3* unk30 = (Struct_140d55ea0_v3*)result;
    int unk24;
    GASValue* resultValue;
    if (result) {
        Struct_140d55ea0_v4* unk310;
        for (;;) {
            result = (Struct_140d55ea0_v2*)(GASObjectInterface_ToSprite_14840((char*)&unk30->objectInterface));
            if (result) {
                unk310 = (Struct_140d55ea0_v4*)(result->rootNode);
                if (unk310)
                    break;
            }
            unk30 = (Struct_140d55ea0_v3*)(unk30->parent);
            if (!unk30) {
                unk24 = 0;
                goto LABEL_6;
            }
        }
        unk24 = unk310->level;
    LABEL_6:
        resultValue = fnCall->Result;
        if (resultValue->T >= 5u)
            GASValue_DropRefs((unsigned char*)resultValue);
        *(int*)&resultValue->payload = unk24;
        resultValue->T = 4;
    }
    return (char)(char*)result;
}
