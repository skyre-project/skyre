// name: hkbEventDrivenModifier::hkbEventDrivenModifier_140b09a20  // src: EXE (constructor, RTTI: sets the vtable of hkbEventDrivenModifier)
// sub_140b09a20: hkbEventDrivenModifier constructor (base ctor, vptr, fields, return this)
#include "types/hkbEventDrivenModifier.h"
#include "global_names.h"

extern "C" char DAT_1419e0040[];
extern "C" void hkbModifierWrapper_ctor_07300(void* self);  // 140b07300

extern "C" void* sub_140b09a20(hkbEventDrivenModifier* a1) {
    hkbModifierWrapper_ctor_07300(a1);
    *(long long*)&a1->activateEventId = -1;
    (*(void**)a1) = hkbEventDrivenModifier_vftable;
    *(unsigned short*)&a1->activeByDefault = 0;
    a1->userData |= 1ULL;
    return a1;
}
