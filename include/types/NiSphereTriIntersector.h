// NiSphereTriIntersector -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiCollision/NiSphereTriIntersector.cpp;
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

struct NiSphereBV;
struct NiSphereTriIntersector;

struct NiSphereTriIntersector_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Test;  // src: FO4_PDB
    /* 002 */ void* Find;  // src: FO4_PDB
    /* 003 */ void* Pseudodistance;  // src: FO4_PDB
    /* 004 */ void* ComputeContactInformation;  // src: FO4_PDB
};
static_assert(sizeof(NiSphereTriIntersector_vtbl) == 0x28, "NiSphereTriIntersector vtable");

struct NiSphereTriIntersector : public NiIntersector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiSphereTriIntersector();           // slot 000
    virtual void Pseudodistance() override;             // slot 003  retail: sub_140f49ec0
    virtual void ComputeContactInformation() override;  // slot 004  retail: sub_140f49f90

    // flat union member was: const NiSphereTriIntersector_vtbl* vtbl;      // classhdr: vtable access

    float unk28;                              // 28
    float unk2C;                              // 2C
    float unk30;                              // 30
    float unk34;                              // 34
    float unk38;                              // 38
    unsigned char _pad_3C[0x4];
    NiSphereBV* sphere;                       // 40  // src: FNV_XBOX_PDB
    clib::NiTrigon tri;                       // 48  NiTrigon  // src: FNV_XBOX_PDB
    float invRadiusSqr;                       // 6C  // src: FNV_XBOX_PDB
    float parameter0;                         // 70  src: FO4_PDB (confidence: medium) NiSphereTriIntersector::m_fParameter0
    float parameter1;                         // 74  src: FO4_PDB (confidence: medium) NiSphereTriIntersector::m_fParameter1

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiSphereTriIntersector* Construct(NiSphereBV* sphere /* src: GUESS (medium) */, float* triFirst /* src: GUESS (medium) */, float* triSecond /* src: GUESS (medium) */, float* triThird /* src: GUESS (medium) */, float maxTime /* src: GUESS (low) */, float derivStep /* src: GUESS (low) */, float pseudoThreshold /* src: GUESS (low) */, int iterLimit /* src: GUESS (low) */);           // sub_140f49d30
    SKD_METHOD float Pseudodistance(float* vecA /* src: GUESS (low) */, float* vecB /* src: GUESS (low) */, float scale /* src: GUESS (low) */);            // sub_140f49ec0
    SKD_METHOD NiSphereTriIntersector* DeletingDtor(unsigned int flag /* src: GUESS (medium) */); // sub_140f4a090
};

static_assert(sizeof(NiSphereTriIntersector) == 0x78, "NiSphereTriIntersector layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read
static_assert(offsetof(NiSphereTriIntersector, maxTime) == 0x08, "NiSphereTriIntersector layout");
static_assert(offsetof(NiSphereTriIntersector, derivativeTimeStep) == 0x0C, "NiSphereTriIntersector layout");
static_assert(offsetof(NiSphereTriIntersector, invDerivativeTimeStep) == 0x10, "NiSphereTriIntersector layout");
static_assert(offsetof(NiSphereTriIntersector, pseudodistanceThreshold) == 0x14, "NiSphereTriIntersector layout");
static_assert(offsetof(NiSphereTriIntersector, maxIterations) == 0x18, "NiSphereTriIntersector layout");
static_assert(offsetof(NiSphereTriIntersector, intersectionType) == 0x1C, "NiSphereTriIntersector layout");
static_assert(offsetof(NiSphereTriIntersector, contactTime) == 0x20, "NiSphereTriIntersector layout");
static_assert(offsetof(NiSphereTriIntersector, contactPointX) == 0x24, "NiSphereTriIntersector layout");
static_assert(offsetof(NiSphereTriIntersector, unk28) == 0x28, "NiSphereTriIntersector layout");
static_assert(offsetof(NiSphereTriIntersector, unk2C) == 0x2C, "NiSphereTriIntersector layout");
static_assert(offsetof(NiSphereTriIntersector, unk30) == 0x30, "NiSphereTriIntersector layout");
static_assert(offsetof(NiSphereTriIntersector, unk34) == 0x34, "NiSphereTriIntersector layout");
static_assert(offsetof(NiSphereTriIntersector, unk38) == 0x38, "NiSphereTriIntersector layout");
static_assert(offsetof(NiSphereTriIntersector, sphere) == 0x40, "NiSphereTriIntersector layout");
static_assert(offsetof(NiSphereTriIntersector, tri) == 0x48, "NiSphereTriIntersector layout");
static_assert(offsetof(NiSphereTriIntersector, invRadiusSqr) == 0x6C, "NiSphereTriIntersector layout");
