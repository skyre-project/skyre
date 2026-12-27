// IStaticAvoidNodeManager -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IStaticAvoidNodeManager.cpp;
// keep it in step with the class file.
// REAL BASES: BSTSingletonExplicit (the family header of BSTSingletonExplicit<IStaticAvoidNodeManager>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTSingletonExplicit=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTSingletonExplicit.h"

struct IStaticAvoidNodeManager;

struct IStaticAvoidNodeManager_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* AddAvoidNode;  // src: LE_MAP
    /* 002 */ void* GetAvoidNodesForNavmesh;  // src: FO4_PDB
};
static_assert(sizeof(IStaticAvoidNodeManager_vtbl) == 0x18, "IStaticAvoidNodeManager vtable");

struct IStaticAvoidNodeManager : public BSTSingletonExplicit {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IStaticAvoidNodeManager();          // slot 000
    virtual void AddAvoidNode();                        // slot 001  signature unknown
    virtual void GetAvoidNodesForNavmesh(void* a2, void* a3); // slot 002  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const IStaticAvoidNodeManager_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD IStaticAvoidNodeManager* DeletingDtor(unsigned int flags /* src: GUESS (low) */);       // sub_1407b67b0
};

static_assert(sizeof(IStaticAvoidNodeManager) == 0x8, "IStaticAvoidNodeManager layout");
