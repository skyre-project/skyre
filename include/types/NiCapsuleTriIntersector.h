// NiCapsuleTriIntersector -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiCollision/NiCapsuleTriIntersector.cpp;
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
struct NiCapsuleTriIntersector;

struct NiCapsuleTriIntersector_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Test;  // src: FO4_PDB
    /* 002 */ void* Find;  // src: FO4_PDB
    /* 003 */ void* Pseudodistance;  // src: FO4_PDB
    /* 004 */ void* ComputeContactInformation;  // src: FO4_PDB
};
static_assert(sizeof(NiCapsuleTriIntersector_vtbl) == 0x28, "NiCapsuleTriIntersector vtable");

struct NiCapsuleTriIntersector : public NiIntersector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiCapsuleTriIntersector();          // slot 000
    virtual void Pseudodistance() override;             // slot 003  retail: sub_140f46890
    virtual void ComputeContactInformation() override;  // slot 004  retail: sub_140f469b0

    // flat union member was: const NiCapsuleTriIntersector_vtbl* vtbl;     // classhdr: vtable access

    float unk28;                              // 28
    float unk2C;                              // 2C
    float unk30;                              // 30
    float unk34;                              // 34
    float unk38;                              // 38
    unsigned char _pad_3C[0x4];
    NiCapsuleBV* capsule;                     // 40  // src: FNV_XBOX_PDB
    clib::NiTrigon tri;                       // 48  NiTrigon  // src: FNV_XBOX_PDB
    float invRadiusSqr;                       // 6C  // src: FNV_XBOX_PDB
    float parameter0;                         // 70  src: FO4_PDB (confidence: medium) NiCapsuleTriIntersector::m_fParameter0
    float parameter1;                         // 74  src: FO4_PDB (confidence: medium) NiCapsuleTriIntersector::m_fParameter1

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiCapsuleTriIntersector* Construct(char* shape /* src: GUESS (low) */, float* origin /* src: GUESS (medium) */, float* pointA /* src: GUESS (medium) */, float* pointB /* src: GUESS (medium) */, float fx /* src: GUESS (low) */, float fy /* src: GUESS (low) */, float fz /* src: GUESS (low) */, int flags /* src: GUESS (low) */);           // sub_140f466d0
    SKD_METHOD NiCapsuleTriIntersector* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140f46b00
    SKD_METHOD float Pseudodistance_140f46890(void* a2__p, void* a3__p, float moveScale /* src: GUESS (medium) */); // sub_140f46890
};

static_assert(sizeof(NiCapsuleTriIntersector) == 0x78, "NiCapsuleTriIntersector layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read
static_assert(offsetof(NiCapsuleTriIntersector, maxTime) == 0x08, "NiCapsuleTriIntersector layout");
static_assert(offsetof(NiCapsuleTriIntersector, derivativeTimeStep) == 0x0C, "NiCapsuleTriIntersector layout");
static_assert(offsetof(NiCapsuleTriIntersector, invDerivativeTimeStep) == 0x10, "NiCapsuleTriIntersector layout");
static_assert(offsetof(NiCapsuleTriIntersector, pseudodistanceThreshold) == 0x14, "NiCapsuleTriIntersector layout");
static_assert(offsetof(NiCapsuleTriIntersector, maxIterations) == 0x18, "NiCapsuleTriIntersector layout");
static_assert(offsetof(NiCapsuleTriIntersector, intersectionType) == 0x1C, "NiCapsuleTriIntersector layout");
static_assert(offsetof(NiCapsuleTriIntersector, contactTime) == 0x20, "NiCapsuleTriIntersector layout");
static_assert(offsetof(NiCapsuleTriIntersector, contactPointX) == 0x24, "NiCapsuleTriIntersector layout");
static_assert(offsetof(NiCapsuleTriIntersector, unk28) == 0x28, "NiCapsuleTriIntersector layout");
static_assert(offsetof(NiCapsuleTriIntersector, unk2C) == 0x2C, "NiCapsuleTriIntersector layout");
static_assert(offsetof(NiCapsuleTriIntersector, unk30) == 0x30, "NiCapsuleTriIntersector layout");
static_assert(offsetof(NiCapsuleTriIntersector, unk34) == 0x34, "NiCapsuleTriIntersector layout");
static_assert(offsetof(NiCapsuleTriIntersector, unk38) == 0x38, "NiCapsuleTriIntersector layout");
static_assert(offsetof(NiCapsuleTriIntersector, capsule) == 0x40, "NiCapsuleTriIntersector layout");
static_assert(offsetof(NiCapsuleTriIntersector, tri) == 0x48, "NiCapsuleTriIntersector layout");
static_assert(offsetof(NiCapsuleTriIntersector, invRadiusSqr) == 0x6C, "NiCapsuleTriIntersector layout");
