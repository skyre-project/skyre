// name: GFx_SpriteGetBytesTotal  // src: GUESS (confidence: medium) (ActionScript getBytesTotal: the size of the clip's movie)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d55f20: lookup via sub_140d606c0, virtual get-chain to read a dword, then set state byte to 4 (calling sub_140d0cd70 if state >= 5).
#include "types/GASValue.h"
#include "types/GFxSprite.h"
#include "types/GASFnCall.h"

namespace {
struct Struct_140d55f20_v2;
}
namespace {
// Struct_140d55f20_unk38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d55f20_unk38 {
    unsigned char _pad_0[0x18];
    Struct_140d55f20_v2* unk18;  // 18
};
static_assert(sizeof(Struct_140d55f20_unk38) == 0x20, "Struct_140d55f20_unk38 layout");
}

namespace {
// Struct_140d55f20_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d55f20_unk40 {
    unsigned char _pad_0[0x50];
    int unk50;  // 50
};
static_assert(sizeof(Struct_140d55f20_unk40) == 0x54, "Struct_140d55f20_unk40 layout");
}

namespace {
// Struct_140d55f20_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d55f20_v2 {
    unsigned char _pad_0[0x40];
    Struct_140d55f20_unk40* header;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140d55f20_v2) == 0x48, "Struct_140d55f20_v2 layout");
}

namespace {
// Struct_140d55f20_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d55f20_v3 {
    unsigned char _pad_0[0x38];
    Struct_140d55f20_unk38* movieDef;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140d55f20_v3) == 0x40, "Struct_140d55f20_v3 layout");
}

extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" GFxSprite* GFx_SpriteGetTarget(GASFnCall* self);  // 140d606c0

extern "C" char sub_140d55f20(GASFnCall* fnCall) {
    Struct_140d55f20_v2* unk18 = (Struct_140d55f20_v2*)GFx_SpriteGetTarget(fnCall);
    if (unk18) {
        Struct_140d55f20_v3* resourceDef = (Struct_140d55f20_v3*)(*(long long (**)(void*))(*(char**)unk18 + 0xB8))(unk18);
        GASValue* resultValue = fnCall->Result;
        unk18 = (resourceDef->movieDef)->unk18;
        int unk50 = unk18->header->unk50;
        if (resultValue->T >= 5)
            GASValue_DropRefs((unsigned char*)resultValue);
        *(int*)&resultValue->payload = unk50;
        resultValue->T = 4;
    }
    return (char)(long long)unk18;
}
