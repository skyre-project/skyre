// hkbParticleSystemEventPayload -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143338ec0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkbEventPayload at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbEventPayload=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbEventPayload.h"

struct hkbParticleSystemEventPayload;

struct hkbParticleSystemEventPayload_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbParticleSystemEventPayload* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbParticleSystemEventPayload* self);
    /* 002 */ void (*calcContentStatistics)(hkbParticleSystemEventPayload* self, void* collector, void* class_);
};
static_assert(sizeof(hkbParticleSystemEventPayload_vtbl) == 0x18, "hkbParticleSystemEventPayload vtable");

struct hkbParticleSystemEventPayload : public hkbEventPayload {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbParticleSystemEventPayload();    // slot 000

    // flat union member was: const hkbParticleSystemEventPayload_vtbl* vtbl; // classhdr: vtable access

    uint8_t type;                             // 10
    unsigned char _pad_11[0x1];
    int16_t emitBoneIndex;                    // 12
    unsigned char _pad_14[0xC];
    clib::hkVector4f offset;                  // 20
    clib::hkVector4f direction;               // 30
    int32_t numParticles;                     // 40
    float speed;                              // 44
    unsigned char _pad_48[0x8];
};

static_assert(sizeof(hkbParticleSystemEventPayload) == 0x50, "hkbParticleSystemEventPayload layout");
static_assert(offsetof(hkbParticleSystemEventPayload, memSizeAndFlags) == 0x08, "hkbParticleSystemEventPayload layout");
static_assert(offsetof(hkbParticleSystemEventPayload, referenceCount) == 0x0A, "hkbParticleSystemEventPayload layout");
static_assert(offsetof(hkbParticleSystemEventPayload, type) == 0x10, "hkbParticleSystemEventPayload layout");
static_assert(offsetof(hkbParticleSystemEventPayload, emitBoneIndex) == 0x12, "hkbParticleSystemEventPayload layout");
static_assert(offsetof(hkbParticleSystemEventPayload, offset) == 0x20, "hkbParticleSystemEventPayload layout");
static_assert(offsetof(hkbParticleSystemEventPayload, direction) == 0x30, "hkbParticleSystemEventPayload layout");
static_assert(offsetof(hkbParticleSystemEventPayload, numParticles) == 0x40, "hkbParticleSystemEventPayload layout");
static_assert(offsetof(hkbParticleSystemEventPayload, speed) == 0x44, "hkbParticleSystemEventPayload layout");
