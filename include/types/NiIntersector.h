// NiIntersector -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiCollision/NiIntersector.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NiIntersector;

struct NiIntersector_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* Test;  // src: FO4_PDB
    /* 002 */ void* Find;  // src: FO4_PDB
    /* 003 */ void* Pseudodistance;  // src: FO4_PDB
    /* 004 */ void* ComputeContactInformation;  // src: FO4_PDB
};
static_assert(sizeof(NiIntersector_vtbl) == 0x28, "NiIntersector vtable");

struct NiIntersector {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiIntersector();                    // slot 000
    virtual void Test();                                // slot 001  signature unknown
    virtual void Find();                                // slot 002  signature unknown
    virtual void Pseudodistance();                      // slot 003  signature unknown
    virtual void ComputeContactInformation();           // slot 004  signature unknown

    // flat union member was: const NiIntersector_vtbl* vtbl;               // classhdr: vtable access

    float maxTime;                            // 08  // src: FO4_PDB (confidence: high) NiIntersector::m_fMaxTime (upper bound of the search in Find)
    float derivativeTimeStep;                 // 0C  // src: FO4_PDB (confidence: high) NiIntersector::m_fDerivativeTimeStep (finite difference step used by Find)
    float invDerivativeTimeStep;              // 10  // src: FO4_PDB (confidence: high) NiIntersector::m_fInvDerivativeTimeStep (set to one over the step by the constructor)
    float pseudodistanceThreshold;            // 14  // src: FO4_PDB (confidence: high) NiIntersector::m_fPseudodistanceThreshold (Find accepts contact at or below it)
    int32_t maxIterations;                    // 18  std::int32_t  // src: FO4_PDB (confidence: high) NiIntersector::m_iMaxIterations (bounds the iteration loop in Find)
    int32_t intersectionType;                 // 1C  std::int32_t  // src: FO4_PDB +0x1C (old: unk1C)
    float contactTime;                        // 20  // src: FO4_PDB +0x20 (old: unk20)
    float contactPointX;                      // 24  // src: FO4_PDB (confidence: high) NiIntersector::m_kContactPoint.x (first of six floats the constructor sets to FLT_MAX, as in Fallout 4)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Find(float* pointA /* src: GUESS (low) */, float* pointB /* src: GUESS (low) */);            // sub_140f43710
    SKD_METHOD NiIntersector* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140f43980
    SKD_METHOD NiIntersector* Construct_140f43660(float value0 /* src: GUESS (low) */, float value1 /* src: GUESS (low) */, float value2 /* src: GUESS (low) */, int iterationLimit /* src: GUESS (medium) */); // sub_140f43660
};

static_assert(sizeof(NiIntersector) == 0x28, "NiIntersector layout");
static_assert(offsetof(NiIntersector, maxTime) == 0x08, "NiIntersector layout");
static_assert(offsetof(NiIntersector, derivativeTimeStep) == 0x0C, "NiIntersector layout");
static_assert(offsetof(NiIntersector, invDerivativeTimeStep) == 0x10, "NiIntersector layout");
static_assert(offsetof(NiIntersector, pseudodistanceThreshold) == 0x14, "NiIntersector layout");
static_assert(offsetof(NiIntersector, maxIterations) == 0x18, "NiIntersector layout");
static_assert(offsetof(NiIntersector, intersectionType) == 0x1C, "NiIntersector layout");
static_assert(offsetof(NiIntersector, contactTime) == 0x20, "NiIntersector layout");
static_assert(offsetof(NiIntersector, contactPointX) == 0x24, "NiIntersector layout");
