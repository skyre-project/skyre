// hkbGetUpModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbGetUpModifier.h
#include <stdint.h>
#include "types/hkbGetUpModifier.h"
struct Opaque_140b0fe70_a2;

// sub_140b0fe50  name: hkbGetUpModifier::Activate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of hkbNode; the name our header has for it from CommonLib; LE: activate)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140b0fe50: marks +0x78 as 1, clears +0x70, and returns 0.
uint64_t hkbGetUpModifier::Activate_140b0fe50() {
    SKD_FN(140b0fe50);
    hkbGetUpModifier* self = (hkbGetUpModifier*)this;
    (*(unsigned char*)&self->initNextModify) = 1;
    (*(unsigned long long*)&self->timeSinceBegin) = 0;
    return 0;
}

// sub_140b0fe70  name: hkbGetUpModifier::Update  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of hkbNode; the name our header has for it from CommonLib; LE: update)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b0fe70: adds a3 to the two floats at a1+0x70 and a1+0x74
void hkbGetUpModifier::Update_140b0fe70(void* context__p, float timestep) {
    SKD_FN(140b0fe70);
    Opaque_140b0fe70_a2* context = (Opaque_140b0fe70_a2*)context__p;
    (void)context;
    float timeSinceBegin = this->timeSinceBegin + timestep;
    float timeStep = this->timeStep + timestep;
    this->timeSinceBegin = timeSinceBegin;
    this->timeStep = timeStep;
}
