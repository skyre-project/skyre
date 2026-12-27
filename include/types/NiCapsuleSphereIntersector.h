// NiCapsuleSphereIntersector -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiCollision/NiCapsuleSphereIntersector.cpp;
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
struct NiSphereBV;
struct NiCapsuleSphereIntersector;

struct NiCapsuleSphereIntersector_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Test;  // src: FO4_PDB
    /* 002 */ void* Find;  // src: FO4_PDB
    /* 003 */ void* Pseudodistance;  // src: FO4_PDB
    /* 004 */ void* ComputeContactInformation;  // src: FO4_PDB
};
static_assert(sizeof(NiCapsuleSphereIntersector_vtbl) == 0x28, "NiCapsuleSphereIntersector vtable");

struct NiCapsuleSphereIntersector : public NiIntersector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiCapsuleSphereIntersector();       // slot 000
    virtual void Pseudodistance() override;             // slot 003  retail: sub_140f46070
    virtual void ComputeContactInformation() override;  // slot 004  retail: sub_140f46170

    // flat union member was: const NiCapsuleSphereIntersector_vtbl* vtbl;  // classhdr: vtable access

    float unk28;                              // 28
    unsigned char _pad_2C[0x8];
    float unk34;                              // 34
    unsigned char _pad_38[0x8];
    NiCapsuleBV* capsule;                     // 40  // src: FNV_XBOX_PDB
    NiSphereBV* sphere;                       // 48  // src: FNV_XBOX_PDB
    float invRadiusSumSqr;                    // 50  // src: FNV_XBOX_PDB
    float parameter;                          // 54  // src: FO4_PDB +0x54 (old: unk54)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiCapsuleSphereIntersector* Construct(char* shapeA /* src: GUESS (low) */, char* shapeB /* src: GUESS (low) */, float baseB /* src: GUESS (low) */, float baseC /* src: GUESS (low) */, float baseD /* src: GUESS (low) */, int baseE /* src: GUESS (low) */);           // sub_140f45fe0
    SKD_METHOD float Pseudodistance(float* dirA /* src: GUESS (low) */, float* dirB /* src: GUESS (low) */, float scale /* src: GUESS (medium) */);       // sub_140f46070
    SKD_METHOD NiCapsuleSphereIntersector* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140f463e0
    SKD_METHOD void ComputeContactInformation_140f46170(void* capsuleVelocity__p, void* sphereVelocity__p); // sub_140f46170
};

static_assert(sizeof(NiCapsuleSphereIntersector) == 0x58, "NiCapsuleSphereIntersector layout");
static_assert(offsetof(NiCapsuleSphereIntersector, maxTime) == 0x08, "NiCapsuleSphereIntersector layout");
static_assert(offsetof(NiCapsuleSphereIntersector, derivativeTimeStep) == 0x0C, "NiCapsuleSphereIntersector layout");
static_assert(offsetof(NiCapsuleSphereIntersector, invDerivativeTimeStep) == 0x10, "NiCapsuleSphereIntersector layout");
static_assert(offsetof(NiCapsuleSphereIntersector, pseudodistanceThreshold) == 0x14, "NiCapsuleSphereIntersector layout");
static_assert(offsetof(NiCapsuleSphereIntersector, maxIterations) == 0x18, "NiCapsuleSphereIntersector layout");
static_assert(offsetof(NiCapsuleSphereIntersector, intersectionType) == 0x1C, "NiCapsuleSphereIntersector layout");
static_assert(offsetof(NiCapsuleSphereIntersector, contactTime) == 0x20, "NiCapsuleSphereIntersector layout");
static_assert(offsetof(NiCapsuleSphereIntersector, contactPointX) == 0x24, "NiCapsuleSphereIntersector layout");
static_assert(offsetof(NiCapsuleSphereIntersector, unk28) == 0x28, "NiCapsuleSphereIntersector layout");
static_assert(offsetof(NiCapsuleSphereIntersector, unk34) == 0x34, "NiCapsuleSphereIntersector layout");
static_assert(offsetof(NiCapsuleSphereIntersector, capsule) == 0x40, "NiCapsuleSphereIntersector layout");
static_assert(offsetof(NiCapsuleSphereIntersector, sphere) == 0x48, "NiCapsuleSphereIntersector layout");
static_assert(offsetof(NiCapsuleSphereIntersector, invRadiusSumSqr) == 0x50, "NiCapsuleSphereIntersector layout");
static_assert(offsetof(NiCapsuleSphereIntersector, parameter) == 0x54, "NiCapsuleSphereIntersector layout");
