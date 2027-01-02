// NiCapsuleCapsuleIntersector -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiCollision/NiCapsuleCapsuleIntersector.cpp;
// keep it in step with the class file.
// REAL BASES: NiIntersector at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiIntersector=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiIntersector.h"

struct NiCapsuleBV;
struct NiCapsuleCapsuleIntersector;

struct NiCapsuleCapsuleIntersector_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Test;  // src: FO4_PDB
    /* 002 */ void* Find;  // src: FO4_PDB
    /* 003 */ void* Pseudodistance;  // src: FO4_PDB
    /* 004 */ void* ComputeContactInformation;  // src: FO4_PDB
};
static_assert(sizeof(NiCapsuleCapsuleIntersector_vtbl) == 0x28, "NiCapsuleCapsuleIntersector vtable");

struct NiCapsuleCapsuleIntersector : public NiIntersector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiCapsuleCapsuleIntersector();      // slot 000
    virtual void Pseudodistance() override;             // slot 003  retail: sub_140f45bb0
    virtual void ComputeContactInformation() override;  // slot 004  retail: sub_140f45d10

    // flat union member was: const NiCapsuleCapsuleIntersector_vtbl* vtbl; // classhdr: vtable access

    float unk28;                              // 28
    unsigned char _pad_2C[0x14];
    NiCapsuleBV* capsule0;                    // 40  // src: FNV_XBOX_PDB
    NiCapsuleBV* capsule1;                    // 48  // src: FNV_XBOX_PDB
    float invRadiusSumSqr;                    // 50  // src: FNV_XBOX_PDB
    float parameter0;                         // 54  // src: FO4_PDB +0x54 (old: unk54)
    float parameter1;                         // 58  src: FO4_PDB (confidence: medium) NiCapsuleCapsuleIntersector::m_fParameter1
    unsigned char _pad_5C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiCapsuleCapsuleIntersector* Construct(void* first /* src: GUESS (low) */, void* second /* src: GUESS (low) */, float posX /* src: GUESS (low) */, float posY /* src: GUESS (low) */, float posZ /* src: GUESS (low) */, int flags /* src: GUESS (low) */);       // sub_140f45b20
    SKD_METHOD float Pseudodistance(float* dirA /* src: GUESS (low) */, float* dirB /* src: GUESS (low) */, float scale /* src: GUESS (medium) */);          // sub_140f45bb0
    SKD_METHOD NiCapsuleCapsuleIntersector* DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */);       // sub_140f45fa0
    SKD_METHOD void ComputeContactInformation_140f45d10(void* velocity0__p, void* velocity1__p); // sub_140f45d10
};

static_assert(sizeof(NiCapsuleCapsuleIntersector) == 0x60, "NiCapsuleCapsuleIntersector layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read
static_assert(offsetof(NiCapsuleCapsuleIntersector, maxTime) == 0x08, "NiCapsuleCapsuleIntersector layout");
static_assert(offsetof(NiCapsuleCapsuleIntersector, derivativeTimeStep) == 0x0C, "NiCapsuleCapsuleIntersector layout");
static_assert(offsetof(NiCapsuleCapsuleIntersector, invDerivativeTimeStep) == 0x10, "NiCapsuleCapsuleIntersector layout");
static_assert(offsetof(NiCapsuleCapsuleIntersector, pseudodistanceThreshold) == 0x14, "NiCapsuleCapsuleIntersector layout");
static_assert(offsetof(NiCapsuleCapsuleIntersector, maxIterations) == 0x18, "NiCapsuleCapsuleIntersector layout");
static_assert(offsetof(NiCapsuleCapsuleIntersector, intersectionType) == 0x1C, "NiCapsuleCapsuleIntersector layout");
static_assert(offsetof(NiCapsuleCapsuleIntersector, contactTime) == 0x20, "NiCapsuleCapsuleIntersector layout");
static_assert(offsetof(NiCapsuleCapsuleIntersector, contactPointX) == 0x24, "NiCapsuleCapsuleIntersector layout");
static_assert(offsetof(NiCapsuleCapsuleIntersector, unk28) == 0x28, "NiCapsuleCapsuleIntersector layout");
static_assert(offsetof(NiCapsuleCapsuleIntersector, capsule0) == 0x40, "NiCapsuleCapsuleIntersector layout");
static_assert(offsetof(NiCapsuleCapsuleIntersector, capsule1) == 0x48, "NiCapsuleCapsuleIntersector layout");
static_assert(offsetof(NiCapsuleCapsuleIntersector, invRadiusSumSqr) == 0x50, "NiCapsuleCapsuleIntersector layout");
static_assert(offsetof(NiCapsuleCapsuleIntersector, parameter0) == 0x54, "NiCapsuleCapsuleIntersector layout");
