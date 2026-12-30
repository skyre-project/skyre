// name: GFxASCharacter::CharacterGetDepth  // src: SCALEFORM_SDK (identical code 1.000, 2 matched callees agree; declared void GFxASCharacter::CharacterGetDepth(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d31370: resolve a 32-bit field (default 0x4000 bias), conditionally release, then store tag 4 and value.
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GFxASCharacter.h"
#include "types/GASFnCall.h"

namespace {
struct Struct_140d31370_v2;
}

namespace {
// Struct_140d31370_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d31370_v2 {
    unsigned char _pad_0[0x24];
    unsigned int depth;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d31370_v2) == 0x28, "Struct_140d31370_v2 layout");
}

extern "C" GFxASCharacter* GASObjectInterface_ToASCharacter_14730(void* p);  // 140d14730
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70

extern "C" unsigned long long sub_140d31370(GASFnCall* fnCall) {
    Struct_140d31370_v2* unkE8 = (Struct_140d31370_v2*)GASObjectInterface_ToASCharacter_14730(fnCall->ThisPtr);
    if (!unkE8)
        unkE8 = (Struct_140d31370_v2*)fnCall->Env->Target;
    GASValue* resultValue = fnCall->Result;
    unsigned int unk24 = unkE8->depth;
    if (resultValue->T >= 5)
        GASValue_DropRefs((unsigned char*)resultValue);
    unsigned int result = unk24 - 0x4000;
    resultValue->T = 4;
    *(unsigned int*)&resultValue->payload = result;
    return result;
}
