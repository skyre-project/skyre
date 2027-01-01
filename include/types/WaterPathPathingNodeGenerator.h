// WaterPathPathingNodeGenerator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/WaterPathPathingNodeGenerator.cpp;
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

struct WaterPathPathingNodeGenerator;

struct Struct_1412418c0;  // classhdr: method type
struct Struct_141243470;  // classhdr: method type
struct Opaque_141241e70_a5;  // classhdr: method type
struct WaterPathPathingNodeGenerator_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* AddPathingNode;  // src: FO4_PDB
    /* 002 */ void* GenerateNodesForArc;  // src: FO4_PDB
    /* 003 */ void* GenerateNodesForSegment;  // src: FO4_PDB
};
static_assert(sizeof(WaterPathPathingNodeGenerator_vtbl) == 0x20, "WaterPathPathingNodeGenerator vtable");

struct WaterPathPathingNodeGenerator : public IPathingNodeGenerator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~WaterPathPathingNodeGenerator();    // slot 000
    virtual bool AddPathingNode(void* a2, void* a3) override; // slot 001  retail: sub_141241da0
    virtual bool GenerateNodesForArc(void* a2, void* a3, void* a4, void* a5) override; // slot 002  retail: sub_141241e70
    virtual bool GenerateNodesForSegment(void* a2, void* a3) override; // slot 003  retail: sub_141241f80

    // flat union member was: const WaterPathPathingNodeGenerator_vtbl* vtbl; // classhdr: vtable access

    void* arcParameters;                      // 10  // src: FO4_PDB (confidence: medium) WaterPathPathingNodeGenerator::rArcParameters (parameter record read by GenerateNodesForArc for its thresholds)
    float actorRadius;                        // 18  src: FO4_PDB (confidence: medium) WaterPathPathingNodeGenerator::fActorRadius
    float actorHeight;                        // 1C  src: FO4_PDB (confidence: medium) WaterPathPathingNodeGenerator::fActorHeight
    clib::NiPoint3 planeOrigin;               // 20  src: FO4_PDB (confidence: medium) WaterPathPathingNodeGenerator::PlaneOrigin
    clib::NiPoint3 planeNormal;               // 2C  src: FO4_PDB (confidence: medium) WaterPathPathingNodeGenerator::PlaneNormal

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned char AddPathingNode(Struct_1412418c0* arLocation /* name src: FO4_PDB */, float* arTangent /* name src: FO4_PDB */); // sub_141241da0
    SKD_METHOD unsigned int GenerateNodesForArc(char* candidate /* src: GUESS (medium) */, char* other /* src: GUESS (medium) */, Struct_141243470* outRecord /* src: GUESS (low) */, Opaque_141241e70_a5* outSink /* src: GUESS (low) */); // sub_141241e70
    SKD_METHOD WaterPathPathingNodeGenerator* DeletingDtor(unsigned int flag /* src: GUESS (high) */);       // sub_141243c30
    SKD_METHOD bool GenerateNodesForSegment_141241f80(float* arExitLocation /* name src: FO4_PDB */, float* arEntryLocation /* name src: FO4_PDB */); // sub_141241f80
};

static_assert(sizeof(WaterPathPathingNodeGenerator) == 0x38, "WaterPathPathingNodeGenerator layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read
static_assert(offsetof(WaterPathPathingNodeGenerator, outNodes) == 0x08, "WaterPathPathingNodeGenerator layout");
static_assert(offsetof(WaterPathPathingNodeGenerator, arcParameters) == 0x10, "WaterPathPathingNodeGenerator layout");
