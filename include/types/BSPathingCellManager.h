// BSPathingCellManager -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/BSPathingCellManager.cpp;
// keep it in step with the class file.
// REAL BASES: BSTSingletonExplicit (the family header of BSTSingletonExplicit<BSPathingCellManager>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTSingletonExplicit=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTSingletonExplicit.h"

struct BSPathingCellManager;

struct BSPathingCellManager_vtbl {
    /* 000 */ float (*GetExteriorCellWidth)(BSPathingCellManager* self);
    /* 001 */ bool (*GetPathingCell)(BSPathingCellManager* self, void* location, void* hintCell, void* cellOut);
    /* 002 */ bool (*IsCloseTo)(BSPathingCellManager* self, void* loc1, void* cell1, void* loc2, void* cell2, float tolerance);
    /* 003 */ void (*FindPotentialNavmeshesForLocation1)(BSPathingCellManager* self, void* location, float radius, void* navMeshesOut);
    /* 004 */ void (*FindPotentialNavmeshesForLocation2)(BSPathingCellManager* self, void* location, float radius, void* navMeshesOut);
    /* 005 */ void (*FindConnectedNavmeshesForLocation3)(BSPathingCellManager* self, void* location, float radius, void* navMeshesOut);
    /* 006 */ void (*FindConnectedNavmeshesForLocation4)(BSPathingCellManager* self, void* location, float radius, void* navMeshesOut);
    /* 007 */ void (*FindConnectedNavmeshesForLocation5)(BSPathingCellManager* self, void* location, float radius, void* navMeshesOut);
    /* 008 */ void (*FindConnectedNavmeshesForLocation6)(BSPathingCellManager* self, void* location, float radius, void* navMeshesOut);
    /* 009 */ float (*GetWaterHeight)(BSPathingCellManager* self, void* location);
    /* 00A */ void* (*__vecDelDtor)(BSPathingCellManager* self, unsigned int flags);
};
static_assert(sizeof(BSPathingCellManager_vtbl) == 0x58, "BSPathingCellManager vtable");

struct BSPathingCellManager : public BSTSingletonExplicit {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPathingCellManager();             // slot 000
    virtual bool GetPathingCell(void* location, void* hintCell, void* cellOut); // slot 001
    virtual bool IsCloseTo(void* loc1, void* cell1, void* loc2, void* cell2, float tolerance); // slot 002
    virtual void FindPotentialNavmeshesForLocation1(void* location, float radius, void* navMeshesOut); // slot 003
    virtual void FindPotentialNavmeshesForLocation2(void* location, float radius, void* navMeshesOut); // slot 004
    virtual void FindConnectedNavmeshesForLocation3(void* location, float radius, void* navMeshesOut); // slot 005
    virtual void FindConnectedNavmeshesForLocation4(void* location, float radius, void* navMeshesOut); // slot 006
    virtual void FindConnectedNavmeshesForLocation5(void* location, float radius, void* navMeshesOut); // slot 007
    virtual void FindConnectedNavmeshesForLocation6(void* location, float radius, void* navMeshesOut); // slot 008
    virtual float GetWaterHeight(void* location);       // slot 009
    virtual void* vecDelDtor_A(unsigned int flags);     // slot 00A

    // flat union member was: const BSPathingCellManager_vtbl* vtbl;        // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPathingCellManager* DeletingDtor(unsigned int flags /* src: GUESS (low) */);       // sub_1404df030
};

static_assert(sizeof(BSPathingCellManager) == 0x8, "BSPathingCellManager layout");
