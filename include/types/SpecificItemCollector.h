// SpecificItemCollector -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/SpecificItemCollector.cpp, src/shared/tesforms/SpecificItemCollector.cpp;
// keep it in step with the class file.
// REAL BASES: hkpClosestRayHitCollector at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpClosestRayHitCollector=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpWorldRayCastOutput.h"
#include "types/hkpClosestRayHitCollector.h"

struct SpecificItemCollector;

struct Actor;  // classhdr: method type
struct SpecificItemCollector_vtbl {
    /* 000 */ void (*addRayHit)(SpecificItemCollector* self, void* body, void* hitInfo);
    /* 001 */ void* vf1;
};
static_assert(sizeof(SpecificItemCollector_vtbl) == 0x10, "SpecificItemCollector vtable");

struct SpecificItemCollector : public hkpClosestRayHitCollector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SpecificItemCollector();            // slot 000
    virtual void* vecDelDtor_1(unsigned int flags) override; // slot 001  retail: sub_1404043a0

    // flat union member was: const SpecificItemCollector_vtbl* vtbl;       // classhdr: vtable access

    clib::CFilter filter;                     // 70  CFilter
    float minHitFraction;                     // 74  // src: FNV_XBOX_PDB
    unsigned char _pad_78[0x8];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) long long* Construct(int category /* src: GUESS (low) */, Actor* filter /* src: GUESS (medium) */);           // sub_140404230
    SKD_METHOD long long addRayHit(char* body /* src: GUESS (medium) */, char* hitInfo /* src: GUESS (medium) */);          // sub_1404042f0
    SKD_METHOD SpecificItemCollector* DeletingDtor(unsigned int flags /* src: GUESS (medium) */); // sub_1404043a0
    SKD_METHOD void Init(int layer /* src: GUESS (medium) */, const unsigned int* filterInfoPtr /* src: GUESS (medium) */); // sub_140404350
};

static_assert(sizeof(SpecificItemCollector) == 0x80, "SpecificItemCollector layout");
static_assert(offsetof(SpecificItemCollector, earlyOutHitFraction) == 0x08, "SpecificItemCollector layout");
static_assert(offsetof(SpecificItemCollector, rayHit) == 0x10, "SpecificItemCollector layout");
static_assert(offsetof(SpecificItemCollector, filter) == 0x70, "SpecificItemCollector layout");
static_assert(offsetof(SpecificItemCollector, minHitFraction) == 0x74, "SpecificItemCollector layout");
