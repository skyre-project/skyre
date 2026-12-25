// hkpMoppModifier -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkpMoppModifier;

struct hkpMoppModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpMoppModifier* self, unsigned int flags);
    /* 001 */ void* shouldTerminalBeRemoved;
    /* 002 */ void (*addTerminalRemoveInfo)(hkpMoppModifier* self, int32_t relativeMoppAddress);
};
static_assert(sizeof(hkpMoppModifier_vtbl) == 0x18, "hkpMoppModifier vtable");

struct hkpMoppModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpMoppModifier();                  // slot 000
    virtual void shouldTerminalBeRemoved();             // slot 001  signature unknown
    virtual void addTerminalRemoveInfo(int32_t relativeMoppAddress); // slot 002

    // flat union member was: const hkpMoppModifier_vtbl* vtbl;             // classhdr: vtable access

};

static_assert(sizeof(hkpMoppModifier) == 0x8, "hkpMoppModifier layout");
