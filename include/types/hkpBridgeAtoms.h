// hkpBridgeAtoms -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143270ca0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpBridgeConstraintAtom.h"


struct hkpBridgeAtoms {
    hkpBridgeConstraintAtom bridgeAtom;       // 00
};

static_assert(sizeof(hkpBridgeAtoms) == 0x18, "hkpBridgeAtoms layout");
static_assert(offsetof(hkpBridgeAtoms, bridgeAtom) == 0x00, "hkpBridgeAtoms layout");
