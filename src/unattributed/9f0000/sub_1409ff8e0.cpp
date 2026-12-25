// name: Papyrus_Actor_HasMagicEffect  // src: EXE (Papyrus native registration "Actor"."HasMagicEffect")
// HasMagicEffect dispatcher: forwards to sub_1405d16d0 when a4 is set, else logs an invalid-effect error via vtable slot 0x10 and returns false.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include "types/EffectSetting.h"
#include "global_names.h"  // global names
extern "C" bool MagicTarget_HasMagicEffect(void* a, EffectSetting* b);  // 1405d16d0
extern "C" char DAT_141995068[];

extern "C" bool sub_1409ff8e0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int effectId /* src: GUESS (low) */, Actor* owner /* src: GUESS (medium) */, EffectSetting* effect /* src: GUESS (medium) */) {
    // owner+0xa0 is the MagicTarget subobject that HasMagicEffect checks
    if (effect)
        return MagicTarget_HasMagicEffect((char*)owner + 0xa0, effect);
    // no effect given: report the invalid effect id through the vtable's log slot
    self->PostErrorToLogger_2(str_HasMagicEffectCalledWithInvalidMagicEffect, effectId, 2);
    return false;
}
