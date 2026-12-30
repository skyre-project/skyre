#include "types/hkbWorld.h"
// name: hkbWorld::activateAllCharacters  // src: HAVOK_SDK (declared in hkbWorld.h; hkbCharacter::activate for each character)
// sub_140ad9730: for each entry in array at +0x20 (count int at +0x28), call sub_140ad7a00(entry); returns last result.

extern "C" __int64 hkbCharacter_activate(void* p);  // 140ad7a00

extern "C" __int64 sub_140ad9730(hkbWorld* self) {
    __int64 unk28 = self->characterCount;
    __int64 i;
    __int64 result;
    for (i = 0; i < unk28; ++i)
        result = hkbCharacter_activate(((void**)self->characters)[i]);
    return result;
}
