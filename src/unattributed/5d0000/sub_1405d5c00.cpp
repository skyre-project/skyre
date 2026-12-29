// name: ValidateObjectTypeTag  // src: GUESS (confidence: low) (dispatches on byte at obj+0x1A 0x16 vfunc path, 0x77 helper pair, returns a bool validity result)
// sub_1405d5c00: type-tag dispatch on a1+0x1A (0x16 -> vfunc+0x880, 0x77 -> helper pair), returns bool.
#include "types/SpellItem.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned char sub_140758480(PlayerCharacter*, char*);
extern "C" unsigned int Actor_GetCurrentVoiceState(void* obj /* src: GUESS (low) */);  // 1406d9250

extern "C" char sub_1405d5c00(SpellItem* self /* src: GUESS (low) */) {
    if (!self) return 1;
    char typeTag = self->formType;  // src: GUESS (medium) type tag byte at +0x1A
    if (typeTag != 0x16) {
        if (typeTag != 0x77) return 1;
        if (!sub_140758480(g_pPlayer, (char*)self)) return 0;
        if (Actor_GetCurrentVoiceState(g_pPlayer) == 0) return 1;
        return 0;
    }
    int outFlag;  // src: GUESS (low) out-param of vfunc
    char vfuncResult = ((char (*)(void*, char*, int, int*))(*(PlayerCharacter_vtbl**)g_pPlayer)->CheckCast)(g_pPlayer, (char*)self, 0, &outFlag);  // src: GUESS (low)
    if (vfuncResult || outFlag == 1) return 1;
    return vfuncResult;  // src: GUESS (low)
}
