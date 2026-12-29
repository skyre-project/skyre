// GroundPathPathingNodeGenerator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/GroundPathPathingNodeGenerator.cpp;
// keep it in step with the class file.
// REAL BASES: IPathingNodeGenerator at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IPathingNodeGenerator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IPathingNodeGenerator.h"

struct GroundPathPathingNodeGenerator;

struct Struct_141243470;  // classhdr: method type
struct GroundPathPathingNodeGenerator_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* AddPathingNode;  // src: FO4_PDB
    /* 002 */ void* GenerateNodesForArc;  // src: FO4_PDB
    /* 003 */ void* GenerateNodesForSegment;  // src: FO4_PDB
};
static_assert(sizeof(GroundPathPathingNodeGenerator_vtbl) == 0x20, "GroundPathPathingNodeGenerator vtable");

struct GroundPathPathingNodeGenerator : public IPathingNodeGenerator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GroundPathPathingNodeGenerator();   // slot 000
    virtual bool GenerateNodesForArc(void* a2, void* a3, void* a4, void* a5) override; // slot 002  retail: sub_1412419a0
    virtual bool GenerateNodesForSegment(void* a2, void* a3) override; // slot 003  retail: sub_141241b70

    // flat union member was: const GroundPathPathingNodeGenerator_vtbl* vtbl; // classhdr: vtable access

    void* arcParameters;                      // 10  // src: FO4_PDB (confidence: high) GroundPathPathingNodeGenerator::rArcParameters (pointer read by GenerateNodesForArc to check the arc in both games)
    float actorRadius;                        // 18  // src: FO4_PDB (confidence: high) GroundPathPathingNodeGenerator::fActorRadius (float passed with the height in GenerateNodesForSegment in both games)
    float actorHeight;                        // 1C  // src: FO4_PDB (confidence: high) GroundPathPathingNodeGenerator::fActorHeight (float read just before the radius in GenerateNodesForSegment in both games)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long GenerateNodesForArc(char* startPoint /* src: GUESS (low) */, char* endPoint /* src: GUESS (low) */, Struct_141243470* a4, long long a5); // sub_1412419a0
    SKD_METHOD bool GenerateNodesForSegment(float* startLoc /* src: GUESS (medium) */, float* endLoc /* src: GUESS (medium) */); // sub_141241b70
    SKD_METHOD GroundPathPathingNodeGenerator* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_141243b70
};

static_assert(sizeof(GroundPathPathingNodeGenerator) == 0x20, "GroundPathPathingNodeGenerator layout");
static_assert(offsetof(GroundPathPathingNodeGenerator, outNodes) == 0x08, "GroundPathPathingNodeGenerator layout");
static_assert(offsetof(GroundPathPathingNodeGenerator, arcParameters) == 0x10, "GroundPathPathingNodeGenerator layout");
static_assert(offsetof(GroundPathPathingNodeGenerator, actorRadius) == 0x18, "GroundPathPathingNodeGenerator layout");
static_assert(offsetof(GroundPathPathingNodeGenerator, actorHeight) == 0x1C, "GroundPathPathingNodeGenerator layout");
