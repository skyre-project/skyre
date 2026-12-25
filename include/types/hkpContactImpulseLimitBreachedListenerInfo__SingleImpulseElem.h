// hkpContactImpulseLimitBreachedListenerInfo::SingleImpulseElem -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkContactPoint;
struct hkpConstraintInstance;
struct hkpContactPointProperties;

struct hkpContactImpulseLimitBreachedListenerInfo__SingleImpulseElem {
    uint16_t type;                            // 00
    uint16_t isContact;                       // 02
    unsigned char _pad_4[0x4];
    hkpConstraintInstance* constraintInstance; // 08
    hkpContactPointProperties* properties;    // 10
    hkContactPoint* contactPoint;             // 18
};

static_assert(sizeof(hkpContactImpulseLimitBreachedListenerInfo__SingleImpulseElem) == 0x20, "hkpContactImpulseLimitBreachedListenerInfo__SingleImpulseElem layout");
static_assert(offsetof(hkpContactImpulseLimitBreachedListenerInfo__SingleImpulseElem, type) == 0x00, "hkpContactImpulseLimitBreachedListenerInfo__SingleImpulseElem layout");
static_assert(offsetof(hkpContactImpulseLimitBreachedListenerInfo__SingleImpulseElem, isContact) == 0x02, "hkpContactImpulseLimitBreachedListenerInfo__SingleImpulseElem layout");
static_assert(offsetof(hkpContactImpulseLimitBreachedListenerInfo__SingleImpulseElem, constraintInstance) == 0x08, "hkpContactImpulseLimitBreachedListenerInfo__SingleImpulseElem layout");
static_assert(offsetof(hkpContactImpulseLimitBreachedListenerInfo__SingleImpulseElem, properties) == 0x10, "hkpContactImpulseLimitBreachedListenerInfo__SingleImpulseElem layout");
static_assert(offsetof(hkpContactImpulseLimitBreachedListenerInfo__SingleImpulseElem, contactPoint) == 0x18, "hkpContactImpulseLimitBreachedListenerInfo__SingleImpulseElem layout");
