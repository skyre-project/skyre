// hkpSaveContactPointsUtil::EntitySelector -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct hkpEntity;
struct hkpSaveContactPointsUtil__EntitySelector;

struct hkpSaveContactPointsUtil__EntitySelector_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpSaveContactPointsUtil__EntitySelector* self, unsigned int flags);
    /* 001 */ int32_t (*isEntityOk)(hkpSaveContactPointsUtil__EntitySelector* self, hkpEntity* entity);
};
static_assert(sizeof(hkpSaveContactPointsUtil__EntitySelector_vtbl) == 0x10, "hkpSaveContactPointsUtil__EntitySelector vtable");

struct hkpSaveContactPointsUtil__EntitySelector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpSaveContactPointsUtil__EntitySelector(); // slot 000
    virtual int32_t isEntityOk(hkpEntity* entity);      // slot 001

    // flat union member was: const hkpSaveContactPointsUtil__EntitySelector_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(hkpSaveContactPointsUtil__EntitySelector) == 0x8, "hkpSaveContactPointsUtil__EntitySelector layout");
