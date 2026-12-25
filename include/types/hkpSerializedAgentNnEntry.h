// hkpSerializedAgentNnEntry -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143265690), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpSimpleContactConstraintAtom.h"
#include "types/hkpSerializedTrack1nInfo.h"
#include "types/hkReferencedObject.h"

struct hkContactPoint;
struct hkpEntity;
struct hkpSerializedAgentNnEntry;

struct hkpSerializedAgentNnEntry_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpSerializedAgentNnEntry* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpSerializedAgentNnEntry* self);
    /* 002 */ void (*calcContentStatistics)(hkpSerializedAgentNnEntry* self, void* collector, void* class_);
};
static_assert(sizeof(hkpSerializedAgentNnEntry_vtbl) == 0x18, "hkpSerializedAgentNnEntry vtable");

struct hkpSerializedAgentNnEntry : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpSerializedAgentNnEntry();        // slot 000

    // flat union member was: const hkpSerializedAgentNnEntry_vtbl* vtbl;   // classhdr: vtable access

    hkpEntity* bodyA;                         // 10
    hkpEntity* bodyB;                         // 18
    uint64_t bodyAId;                         // 20
    uint64_t bodyBId;                         // 28
    bool useEntityIds;                        // 30
    int8_t agentType;                         // 31
    unsigned char _pad_32[0xE];
    hkpSimpleContactConstraintAtom atom;      // 40
    clib::hkArrayOf<uint8_t> propertiesStream; // 70
    clib::hkArrayOf<hkContactPoint> contactPoints; // 80
    clib::hkArrayOf<uint8_t> cpIdMgr;         // 90
    uint8_t nnEntryData[160];                 // A0
    hkpSerializedTrack1nInfo trackInfo;       // 140
    uint8_t endianCheckBuffer[4];             // 160
    uint32_t version;                         // 164
    unsigned char _pad_168[0x8];
};

static_assert(sizeof(hkpSerializedAgentNnEntry) == 0x170, "hkpSerializedAgentNnEntry layout");
static_assert(offsetof(hkpSerializedAgentNnEntry, memSizeAndFlags) == 0x08, "hkpSerializedAgentNnEntry layout");
static_assert(offsetof(hkpSerializedAgentNnEntry, referenceCount) == 0x0A, "hkpSerializedAgentNnEntry layout");
static_assert(offsetof(hkpSerializedAgentNnEntry, bodyA) == 0x10, "hkpSerializedAgentNnEntry layout");
static_assert(offsetof(hkpSerializedAgentNnEntry, bodyB) == 0x18, "hkpSerializedAgentNnEntry layout");
static_assert(offsetof(hkpSerializedAgentNnEntry, bodyAId) == 0x20, "hkpSerializedAgentNnEntry layout");
static_assert(offsetof(hkpSerializedAgentNnEntry, bodyBId) == 0x28, "hkpSerializedAgentNnEntry layout");
static_assert(offsetof(hkpSerializedAgentNnEntry, useEntityIds) == 0x30, "hkpSerializedAgentNnEntry layout");
static_assert(offsetof(hkpSerializedAgentNnEntry, agentType) == 0x31, "hkpSerializedAgentNnEntry layout");
static_assert(offsetof(hkpSerializedAgentNnEntry, atom) == 0x40, "hkpSerializedAgentNnEntry layout");
static_assert(offsetof(hkpSerializedAgentNnEntry, propertiesStream) == 0x70, "hkpSerializedAgentNnEntry layout");
static_assert(offsetof(hkpSerializedAgentNnEntry, contactPoints) == 0x80, "hkpSerializedAgentNnEntry layout");
static_assert(offsetof(hkpSerializedAgentNnEntry, cpIdMgr) == 0x90, "hkpSerializedAgentNnEntry layout");
static_assert(offsetof(hkpSerializedAgentNnEntry, nnEntryData) == 0xA0, "hkpSerializedAgentNnEntry layout");
static_assert(offsetof(hkpSerializedAgentNnEntry, trackInfo) == 0x140, "hkpSerializedAgentNnEntry layout");
static_assert(offsetof(hkpSerializedAgentNnEntry, endianCheckBuffer) == 0x160, "hkpSerializedAgentNnEntry layout");
static_assert(offsetof(hkpSerializedAgentNnEntry, version) == 0x164, "hkpSerializedAgentNnEntry layout");
