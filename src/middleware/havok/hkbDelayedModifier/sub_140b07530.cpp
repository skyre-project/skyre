// name: hkbDelayedModifier::hkbDelayedModifier_140b07530  // src: EXE (constructor, RTTI: sets the vtable of hkbDelayedModifier)
// hkbDelayedModifier copy ctor: base ctor, vptr, copy fields at +0x58/+0x5c, zero +0x60/+0x64, return this.
#include "types/hkbDelayedModifier.h"
#include "types/hkbEventDrivenModifier.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

extern "C" void hkbModifierWrapper_ctor_07380(void* self, hkbEventDrivenModifier* other);  // 140b07380
extern "C" char DAT_1419df960[];

extern "C" void* sub_140b07530(hkbDelayedModifier* a1, hkbEventDrivenModifier* a2) {
    hkbModifierWrapper_ctor_07380(a1, a2);
    (*(void**)a1) = hkbDelayedModifier_vftable;
    *(unsigned int*)&a1->delaySeconds = a2->activateEventId;
    *(unsigned int*)&a1->durationSeconds = a2->deactivateEventId;
    *(unsigned int*)&a1->secondsElapsed = 0;
    *(unsigned char*)&a1->isActive = 0;
    return a1;
}
