// name: hkpBreakableConstraintData::setBroken  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 1.000, 4 matched callees agree; declared void hkpBreakableConstraintData::setBroken(hkpConstraintInstance *,hkBool,float))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b760c0: updates an entity's active flag and dispatches activation/deactivation events
#include "types/hkpBreakableConstraintData.h"
#include "types/hkConstraintInternal.h"
#include "types/hkpConstraintInstance.h"
#include <stdint.h>

namespace {
// Struct_140b760c0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b760c0_v7 {
    unsigned char _pad_0[0x20];
    char* world;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b760c0_v7) == 0x28, "Struct_140b760c0_v7 layout");
}

extern "C" char DAT_143263b30[];
extern "C" unsigned __int64 hkpConstraintCallbackUtil_fireConstraintBroken(char* event);  // 140b82550
extern "C" unsigned long long hkpConstraintCallbackUtil_fireConstraintRepaired(void* event);  // 140b826b0
extern "C" unsigned __int64 hkpWorldCallbackUtil_fireConstraintBroken(void* self, void* evt);  // 140b6adc0
extern "C" unsigned __int64 hkpWorldCallbackUtil_fireConstraintRepaired(char* world, __int64 event);  // 140b6af30

namespace {
struct EventParam {
    void* field_0;
    void* field_8;
    void* field_10;
    uint64_t field_18;
    float field_20;
    float field_24;
};
}

extern "C" unsigned __int64 sub_140b760c0(hkpBreakableConstraintData* self, hkpConstraintInstance* instance, char broken, float currentForce) {
    char* brokenFlag = *(char**)&instance->internal->runtime + self->childRuntimeSize;
    bool b3 = (broken != 0);
    bool b4 = (*brokenFlag != 0);
    if (b3 != b4) {
        *brokenFlag = broken;
        hkConstraintInternal* internal = instance->internal;
        if (broken) {
            internal->callbackRequest &= ~4u;
        } else {
            internal->callbackRequest |= 4u;
        }
        Struct_140b760c0_v7* constraintOwner = (Struct_140b760c0_v7*)*(char**)&instance->owner;
        EventParam ev;
        ev.field_8 = instance;
        ev.field_18 = 0;
        char* world = constraintOwner->world;
        ev.field_10 = DAT_143263b30;
        ev.field_0 = world;
        if (broken) {
            ev.field_24 = self->solverResultLimit;
            ev.field_20 = currentForce;
            if (instance->listeners.size != 0) {
                hkpConstraintCallbackUtil_fireConstraintBroken((char*)&ev);
            }
            return hkpWorldCallbackUtil_fireConstraintBroken(world, &ev);
        } else {
            if (instance->listeners.size != 0) {
                hkpConstraintCallbackUtil_fireConstraintRepaired(&ev);
            }
            return hkpWorldCallbackUtil_fireConstraintRepaired(world, (__int64)&ev);
        }
    }
    return b3;
}
