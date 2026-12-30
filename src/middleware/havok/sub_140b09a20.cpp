// name: hkbEventDrivenModifier::hkbEventDrivenModifier_140b09a20  // src: EXE (constructor, RTTI: sets the vtable of hkbEventDrivenModifier)
// sub_140b09a20: hkbEventDrivenModifier constructor (base ctor, vptr, fields, return this)
#include "types/hkbEventDrivenModifier.h"
#include "global_names.h"

extern "C" char DAT_1419e0040[];
extern "C" void hkbModifierWrapper_ctor_07300(void* self);  // 140b07300

extern "C" void* sub_140b09a20(hkbEventDrivenModifier* self /* src: GUESS (high) */) {
    hkbModifierWrapper_ctor_07300(self);
    *(long long*)&self->activateEventId = -1;
    (*(void**)self) = hkbEventDrivenModifier_vftable;
    *(unsigned short*)&self->activeByDefault = 0;
    self->userData |= 1ULL;
    return self;
}
