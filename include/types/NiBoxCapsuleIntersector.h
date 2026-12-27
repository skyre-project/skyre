// NiBoxCapsuleIntersector -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiCollision/NiBoxCapsuleIntersector.cpp;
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

struct NiBoxBV;
struct NiCapsuleBV;
struct NiBoxCapsuleIntersector;

struct NiBoxCapsuleIntersector_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Test;  // src: FO4_PDB
    /* 002 */ void* Find;  // src: FO4_PDB
    /* 003 */ void* Pseudodistance;  // src: FO4_PDB
    /* 004 */ void* ComputeContactInformation;  // src: FO4_PDB
};
static_assert(sizeof(NiBoxCapsuleIntersector_vtbl) == 0x28, "NiBoxCapsuleIntersector vtable");

struct NiBoxCapsuleIntersector : public NiIntersector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBoxCapsuleIntersector();          // slot 000
    virtual void Pseudodistance() override;             // slot 003  retail: sub_140f455b0
    virtual void ComputeContactInformation() override;  // slot 004  retail: sub_140f45760

    // flat union member was: const NiBoxCapsuleIntersector_vtbl* vtbl;     // classhdr: vtable access

    float unk28;                              // 28
    float unk2C;                              // 2C
    uint32_t unk30;                           // 30  std::uint32_t
    uint32_t unk34;                           // 34  std::uint32_t
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
    NiBoxBV* box;                             // 40  // src: FNV_XBOX_PDB
    NiCapsuleBV* capsule;                     // 48  // src: FNV_XBOX_PDB
    float invRadiusSqr;                       // 50  // src: FNV_XBOX_PDB
    float parameter;                          // 54  // src: FO4_PDB (confidence: high) NiBoxCapsuleIntersector::m_afParameter (start of the parameter array the constructor sets to FLT_MAX)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiBoxCapsuleIntersector* Construct(NiBoxBV* box /* src: GUESS (high) */, NiCapsuleBV* capsule /* src: GUESS (high) */, float originX /* src: GUESS (low) */, float originY /* src: GUESS (low) */, float originZ /* src: GUESS (low) */, int flags /* src: GUESS (low) */);           // sub_140f45520
    SKD_METHOD float Pseudodistance(const float* boxVel /* src: GUESS (medium) */, const float* segVel /* src: GUESS (medium) */, float dt /* src: GUESS (medium) */);        // sub_140f455b0
    SKD_METHOD NiBoxCapsuleIntersector* DeletingDtor(unsigned int flags /* src: GUESS (medium) */); // sub_140f45990
    SKD_METHOD void ComputeContactInformation_140f45760(void* boxVelocity__p, void* capsuleVelocity__p); // sub_140f45760
};

static_assert(sizeof(NiBoxCapsuleIntersector) == 0x58, "NiBoxCapsuleIntersector layout");
static_assert(offsetof(NiBoxCapsuleIntersector, maxTime) == 0x08, "NiBoxCapsuleIntersector layout");
static_assert(offsetof(NiBoxCapsuleIntersector, derivativeTimeStep) == 0x0C, "NiBoxCapsuleIntersector layout");
static_assert(offsetof(NiBoxCapsuleIntersector, invDerivativeTimeStep) == 0x10, "NiBoxCapsuleIntersector layout");
static_assert(offsetof(NiBoxCapsuleIntersector, pseudodistanceThreshold) == 0x14, "NiBoxCapsuleIntersector layout");
static_assert(offsetof(NiBoxCapsuleIntersector, maxIterations) == 0x18, "NiBoxCapsuleIntersector layout");
static_assert(offsetof(NiBoxCapsuleIntersector, intersectionType) == 0x1C, "NiBoxCapsuleIntersector layout");
static_assert(offsetof(NiBoxCapsuleIntersector, contactTime) == 0x20, "NiBoxCapsuleIntersector layout");
static_assert(offsetof(NiBoxCapsuleIntersector, contactPointX) == 0x24, "NiBoxCapsuleIntersector layout");
static_assert(offsetof(NiBoxCapsuleIntersector, unk28) == 0x28, "NiBoxCapsuleIntersector layout");
static_assert(offsetof(NiBoxCapsuleIntersector, unk2C) == 0x2C, "NiBoxCapsuleIntersector layout");
static_assert(offsetof(NiBoxCapsuleIntersector, unk30) == 0x30, "NiBoxCapsuleIntersector layout");
static_assert(offsetof(NiBoxCapsuleIntersector, unk34) == 0x34, "NiBoxCapsuleIntersector layout");
static_assert(offsetof(NiBoxCapsuleIntersector, unk38) == 0x38, "NiBoxCapsuleIntersector layout");
static_assert(offsetof(NiBoxCapsuleIntersector, box) == 0x40, "NiBoxCapsuleIntersector layout");
static_assert(offsetof(NiBoxCapsuleIntersector, capsule) == 0x48, "NiBoxCapsuleIntersector layout");
static_assert(offsetof(NiBoxCapsuleIntersector, invRadiusSqr) == 0x50, "NiBoxCapsuleIntersector layout");
static_assert(offsetof(NiBoxCapsuleIntersector, parameter) == 0x54, "NiBoxCapsuleIntersector layout");
