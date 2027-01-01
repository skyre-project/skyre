// hkCpuWorldRayCastCollector -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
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
#include "types/hkpShapeRayCastInput.h"
#include "types/hkpBroadPhaseCastCollector.h"
#include "types/hkKdTreeCastCollector.h"

struct hkpCollisionFilter;
struct hkpFixedBufferRayHitCollector;
struct hkpWorldRayCastCommand;
struct hkpWorldRayCastInput;
struct hkpWorldRayCastOutput;
struct hkCpuWorldRayCastCollector;

struct hkCpuWorldRayCastCollector_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkCpuWorldRayCastCollector* self, unsigned int flags);
    /* 001 */ float (*addBroadPhaseHandle)(hkCpuWorldRayCastCollector* self, void* broadphaseHandle, int32_t castIndex);
};
static_assert(sizeof(hkCpuWorldRayCastCollector_vtbl) == 0x10, "hkCpuWorldRayCastCollector vtable");

struct hkCpuWorldRayCastCollector : public hkpBroadPhaseCastCollector, public hkKdTreeCastCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkCpuWorldRayCastCollector();       // slot 000
    virtual float addBroadPhaseHandle(void* broadphaseHandle, int32_t castIndex) override; // slot 001  retail: sub_1411267f0

    // flat union member was: const hkCpuWorldRayCastCollector_vtbl* vtbl;  // classhdr: vtable access

    void* __vftable_hkAabbTreeCollector_;     // 10  // src: EXE (RTTI: the collector of hkAabbTreeQueryUtils for hkAabbTreeAabb)
    void* __vftable_hkAabbTreeCollector16_;   // 18  // src: EXE (RTTI: the collector of hkAabbTreeQueryUtils for hkAabbTreeAabb16)
    hkpCollisionFilter* filter;               // 20
    float hitFraction;                        // 28
    bool hit;                                 // 2C
    unsigned char _pad_2D[0x3];
    hkpWorldRayCastCommand* command;          // 30
    hkpWorldRayCastInput* originalInput;      // 38
    hkpWorldRayCastOutput* result;            // 40
    hkpWorldRayCastOutput* nextFreeResult;    // 48
    hkpShapeRayCastInput workInput;           // 50
    hkpFixedBufferRayHitCollector* fixedBufferRayHitCollector; // 80
    unsigned char _pad_88[0x8];
    clib::hkVector4f earlyOutHitFraction;     // 90
};

static_assert(sizeof(hkCpuWorldRayCastCollector) == 0xA0, "hkCpuWorldRayCastCollector layout");
// inherit.py: base hkKdTreeCastCollector at 0x08 (was offsetof(hkCpuWorldRayCastCollector, __vftable_hkKdTreeCastCollector_); `inherit.py verify` checks it)
static_assert(offsetof(hkCpuWorldRayCastCollector, filter) == 0x20, "hkCpuWorldRayCastCollector layout");
static_assert(offsetof(hkCpuWorldRayCastCollector, hitFraction) == 0x28, "hkCpuWorldRayCastCollector layout");
static_assert(offsetof(hkCpuWorldRayCastCollector, hit) == 0x2C, "hkCpuWorldRayCastCollector layout");
static_assert(offsetof(hkCpuWorldRayCastCollector, command) == 0x30, "hkCpuWorldRayCastCollector layout");
static_assert(offsetof(hkCpuWorldRayCastCollector, originalInput) == 0x38, "hkCpuWorldRayCastCollector layout");
static_assert(offsetof(hkCpuWorldRayCastCollector, result) == 0x40, "hkCpuWorldRayCastCollector layout");
static_assert(offsetof(hkCpuWorldRayCastCollector, nextFreeResult) == 0x48, "hkCpuWorldRayCastCollector layout");
static_assert(offsetof(hkCpuWorldRayCastCollector, workInput) == 0x50, "hkCpuWorldRayCastCollector layout");
static_assert(offsetof(hkCpuWorldRayCastCollector, fixedBufferRayHitCollector) == 0x80, "hkCpuWorldRayCastCollector layout");
static_assert(offsetof(hkCpuWorldRayCastCollector, earlyOutHitFraction) == 0x90, "hkCpuWorldRayCastCollector layout");
static_assert(offsetof(hkCpuWorldRayCastCollector, __vftable_hkAabbTreeCollector_) == 0x10, "hkCpuWorldRayCastCollector layout");
static_assert(offsetof(hkCpuWorldRayCastCollector, __vftable_hkAabbTreeCollector16_) == 0x18, "hkCpuWorldRayCastCollector layout");
