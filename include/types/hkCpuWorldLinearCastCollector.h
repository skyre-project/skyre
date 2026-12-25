// hkCpuWorldLinearCastCollector -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpBroadPhaseCastCollector at 00, hkKdTreeCastCollector at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpBroadPhaseCastCollector=0, hkKdTreeCastCollector=8
// inherit.py: was __vftable_hkKdTreeCastCollector_ -> the vtable pointer of base hkKdTreeCastCollector at 8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpBroadPhaseCastCollector.h"
#include "types/hkKdTreeCastCollector.h"

struct hkCpuWorldLinearCastCollector;

struct hkCpuWorldLinearCastCollector_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkCpuWorldLinearCastCollector* self, unsigned int flags);
    /* 001 */ float (*addBroadPhaseHandle)(hkCpuWorldLinearCastCollector* self, void* broadphaseHandle, int32_t castIndex);
};
static_assert(sizeof(hkCpuWorldLinearCastCollector_vtbl) == 0x10, "hkCpuWorldLinearCastCollector vtable");

struct hkCpuWorldLinearCastCollector : public hkpBroadPhaseCastCollector, public hkKdTreeCastCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkCpuWorldLinearCastCollector();    // slot 000
    virtual float addBroadPhaseHandle(void* broadphaseHandle, int32_t castIndex) override; // slot 001  retail: sub_141125f00

    // flat union member was: const hkCpuWorldLinearCastCollector_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(hkCpuWorldLinearCastCollector) == 0x10, "hkCpuWorldLinearCastCollector layout");
// inherit.py: base hkKdTreeCastCollector at 0x08 (was offsetof(hkCpuWorldLinearCastCollector, __vftable_hkKdTreeCastCollector_); `inherit.py verify` checks it)
