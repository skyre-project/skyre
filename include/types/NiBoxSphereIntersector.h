// NiBoxSphereIntersector -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiCollision/NiBoxSphereIntersector.cpp;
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
struct NiSphereBV;
struct NiBoxSphereIntersector;

struct NiBoxSphereIntersector_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Test;  // src: FO4_PDB
    /* 002 */ void* Find;  // src: FO4_PDB
    /* 003 */ void* Pseudodistance;  // src: FO4_PDB
    /* 004 */ void* ComputeContactInformation;  // src: FO4_PDB
};
static_assert(sizeof(NiBoxSphereIntersector_vtbl) == 0x28, "NiBoxSphereIntersector vtable");

struct NiBoxSphereIntersector : public NiIntersector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiBoxSphereIntersector();           // slot 000
    virtual void Pseudodistance() override;             // slot 003  retail: sub_140f43a40
    virtual void ComputeContactInformation() override;  // slot 004  retail: sub_140f43ba0

    // flat union member was: const NiBoxSphereIntersector_vtbl* vtbl;      // classhdr: vtable access

    float unk28;                              // 28
    float unk2C;                              // 2C
    float unk30;                              // 30
    float unk34;                              // 34
    float unk38;                              // 38
    unsigned char _pad_3C[0x4];
    NiBoxBV* box;                             // 40  // src: FNV_XBOX_PDB
    NiSphereBV* sphere;                       // 48  // src: FNV_XBOX_PDB
    float invRadiusSqr;                       // 50  // src: FNV_XBOX_PDB
    float parameter;                          // 54  // src: FO4_PDB (confidence: high) NiBoxSphereIntersector::m_afParameter (start of the parameter array the constructor sets to FLT_MAX)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiBoxSphereIntersector* Construct(void* target /* src: GUESS (low) */, void* geometry /* src: GUESS (low) */, float originX /* src: GUESS (low) */, float originY /* src: GUESS (low) */, float originZ /* src: GUESS (low) */, int flags /* src: GUESS (low) */);           // sub_140f439b0
    SKD_METHOD float Pseudodistance(float* boxDelta /* src: GUESS (medium) */, float* sphereDelta /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */); // sub_140f43a40
    SKD_METHOD NiBoxSphereIntersector* DeletingDtor(unsigned int flags /* src: GUESS (medium) */); // sub_140f44300
    SKD_METHOD void ComputeContactInformation_140f43ba0(void* boxVelocity__p, void* sphereVelocity__p); // sub_140f43ba0
};

static_assert(sizeof(NiBoxSphereIntersector) == 0x58, "NiBoxSphereIntersector layout");
static_assert(offsetof(NiBoxSphereIntersector, maxTime) == 0x08, "NiBoxSphereIntersector layout");
static_assert(offsetof(NiBoxSphereIntersector, derivativeTimeStep) == 0x0C, "NiBoxSphereIntersector layout");
static_assert(offsetof(NiBoxSphereIntersector, invDerivativeTimeStep) == 0x10, "NiBoxSphereIntersector layout");
static_assert(offsetof(NiBoxSphereIntersector, pseudodistanceThreshold) == 0x14, "NiBoxSphereIntersector layout");
static_assert(offsetof(NiBoxSphereIntersector, maxIterations) == 0x18, "NiBoxSphereIntersector layout");
static_assert(offsetof(NiBoxSphereIntersector, intersectionType) == 0x1C, "NiBoxSphereIntersector layout");
static_assert(offsetof(NiBoxSphereIntersector, contactTime) == 0x20, "NiBoxSphereIntersector layout");
static_assert(offsetof(NiBoxSphereIntersector, contactPointX) == 0x24, "NiBoxSphereIntersector layout");
static_assert(offsetof(NiBoxSphereIntersector, unk28) == 0x28, "NiBoxSphereIntersector layout");
static_assert(offsetof(NiBoxSphereIntersector, unk2C) == 0x2C, "NiBoxSphereIntersector layout");
static_assert(offsetof(NiBoxSphereIntersector, unk30) == 0x30, "NiBoxSphereIntersector layout");
static_assert(offsetof(NiBoxSphereIntersector, unk34) == 0x34, "NiBoxSphereIntersector layout");
static_assert(offsetof(NiBoxSphereIntersector, unk38) == 0x38, "NiBoxSphereIntersector layout");
static_assert(offsetof(NiBoxSphereIntersector, box) == 0x40, "NiBoxSphereIntersector layout");
static_assert(offsetof(NiBoxSphereIntersector, sphere) == 0x48, "NiBoxSphereIntersector layout");
static_assert(offsetof(NiBoxSphereIntersector, invRadiusSqr) == 0x50, "NiBoxSphereIntersector layout");
static_assert(offsetof(NiBoxSphereIntersector, parameter) == 0x54, "NiBoxSphereIntersector layout");
