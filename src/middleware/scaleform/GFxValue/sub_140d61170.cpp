// name: GFxSprite::GetHitArea  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared GFxSprite * GFxSprite::GetHitArea(void)const)
// sub_140d61170: if a1->[0x330] and sub_140d37030(a1->[0x330], a1->[0x118]) are non-null, tail-call sub_140d14810(result+0x98); else return 0.
#include "types/GFxSprite.h"
#include <windows.h>

namespace {
// Struct_140d61170_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d61170_v1 {
    unsigned char _pad_0[0x98];
    unsigned char unk98[0x8];  // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d61170_v1) == 0xA0, "Struct_140d61170_v1 layout");
}

extern "C" void* GFxCharacterHandle_ResolveCharacter(void* self, void* arg);  // 140d37030
extern "C" GFxSprite* GASObjectInterface_ToSprite_14810(void** self);  // 140d14810

extern "C" GFxSprite* sub_140d61170(GFxSprite* a1) {
    Struct_140d61170_v1* v1;
    if (a1->pHitAreaHandle && (v1 = (Struct_140d61170_v1*)GFxCharacterHandle_ResolveCharacter(a1->pHitAreaHandle, a1->pRoot)) != 0)
        return GASObjectInterface_ToSprite_14810((void**)&v1->unk98);
    return nullptr;
}
