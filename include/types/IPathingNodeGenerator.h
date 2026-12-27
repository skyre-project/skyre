// IPathingNodeGenerator -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IPathingNodeGenerator.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IPathingNodeGenerator;

struct Struct_1412418c0;  // classhdr: method type
struct IPathingNodeGenerator_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* AddPathingNode;  // src: FO4_PDB
    /* 002 */ void* GenerateNodesForArc;  // src: FO4_PDB
    /* 003 */ void* GenerateNodesForSegment;  // src: FO4_PDB
};
static_assert(sizeof(IPathingNodeGenerator_vtbl) == 0x20, "IPathingNodeGenerator vtable");

struct IPathingNodeGenerator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IPathingNodeGenerator();            // slot 000
    virtual bool AddPathingNode(void* a2, void* a3);    // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual bool GenerateNodesForArc(void* a2, void* a3, void* a4, void* a5); // slot 002  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual bool GenerateNodesForSegment(void* a2, void* a3); // slot 003  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const IPathingNodeGenerator_vtbl* vtbl;       // classhdr: vtable access

    void* outNodes;                           // 08  // src: FO4_PDB +0x8 (old: unk08)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char AddPathingNode(Struct_1412418c0* arLocation /* name src: FO4_PDB */, float* arTangent /* name src: FO4_PDB */);    // sub_1412418c0
    SKD_METHOD IPathingNodeGenerator* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);  // sub_141243bd0
};

static_assert(sizeof(IPathingNodeGenerator) == 0x10, "IPathingNodeGenerator layout");
static_assert(offsetof(IPathingNodeGenerator, outNodes) == 0x08, "IPathingNodeGenerator layout");
