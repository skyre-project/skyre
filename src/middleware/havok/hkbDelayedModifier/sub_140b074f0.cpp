// name: hkbDelayedModifier::hkbDelayedModifier_140b074f0  // src: EXE (constructor, RTTI: sets the vtable of hkbDelayedModifier)
// sub_140b074f0: hkbDelayedModifier ctor -- calls base ctor, sets vtable, zeroes fields at +0x58/+0x60/+0x64, returns this.
#include "types/hkbDelayedModifier.h"
#include "global_names.h"

extern "C" void hkbModifierWrapper_ctor_07300(void* self);  // 140b07300
extern "C" char DAT_1419df960[];

extern "C" void* sub_140b074f0(hkbDelayedModifier* a1) {
    hkbModifierWrapper_ctor_07300(a1);
    (*(void**)a1) = hkbDelayedModifier_vftable;
    *(unsigned long long*)&a1->delaySeconds = 0;
    a1->secondsElapsed = 0;
    a1->isActive = 0;
    return a1;
}
