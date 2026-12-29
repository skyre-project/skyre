// name: hkbEventDrivenModifier::hkbEventDrivenModifier_140b09a60  // src: EXE (constructor, RTTI: sets the vtable of hkbEventDrivenModifier)
// sub_140b09a60: hkbEventDrivenModifier copy constructor (base ctor, vtable, copy fields at +0x58/+0x5c/+0x60, set bit at +0x30)
#include "types/hkbModifierWrapper.h"
#include "types/hkbEventDrivenModifier.h"
#include "global_names.h"
extern "C" void hkbModifierWrapper_ctor_07380(hkbModifierWrapper* self, hkbEventDrivenModifier* other);  // 140b07380
extern "C" char DAT_1419e0040[];

extern "C" hkbEventDrivenModifier* sub_140b09a60(hkbEventDrivenModifier* self, hkbEventDrivenModifier* eventDrivenModifier) {
    hkbModifierWrapper_ctor_07380(self, eventDrivenModifier);
    *(void**)self = hkbEventDrivenModifier_vftable;
    self->activateEventId = (unsigned int)eventDrivenModifier->activateEventId;
    self->deactivateEventId = (unsigned int)eventDrivenModifier->deactivateEventId;
    self->activeByDefault = (unsigned char)eventDrivenModifier->activeByDefault;
    self->isActive = 0;
    self->userData |= 1ULL;
    return self;
}
