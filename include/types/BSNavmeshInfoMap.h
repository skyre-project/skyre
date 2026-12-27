// BSNavmeshInfoMap -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/BSNavmeshInfoMap.cpp;
// keep it in step with the class file.
// REAL BASES: BSTSingletonExplicit (the family header of BSTSingletonExplicit<BSNavmeshInfoMap>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTSingletonExplicit=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTSingletonExplicit.h"

struct BSNavmeshInfoMap;

struct BSNavmeshInfoMap_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSNavmeshInfoMap* self, unsigned int flags);
    /* 001 */ void* (*GetNavMeshInfoFixID)(BSNavmeshInfoMap* self, uint32_t id);
    /* 002 */ void* (*GetNavmeshInfo)(BSNavmeshInfoMap* self, uint32_t id);
    /* 003 */ void (*GetAllNavMeshInfo)(BSNavmeshInfoMap* self, void* results);
    /* 004 */ void (*BuildListOfConnectedInfos)(BSNavmeshInfoMap* self, void* info, void* results);
    /* 005 */ void (*ForEach)(BSNavmeshInfoMap* self, void* visitor);
};
static_assert(sizeof(BSNavmeshInfoMap_vtbl) == 0x30, "BSNavmeshInfoMap vtable");

struct Struct_14120a0b0;  // classhdr: method type
struct BSNavmeshInfoMap : public BSTSingletonExplicit {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSNavmeshInfoMap();                 // slot 000
    virtual void* GetNavMeshInfoFixID(uint32_t id);     // slot 001
    virtual void* GetNavmeshInfo(uint32_t id);          // slot 002
    virtual void GetAllNavMeshInfo(void* results);      // slot 003
    virtual void BuildListOfConnectedInfos(void* info, void* results); // slot 004
    virtual void ForEach(void* visitor);                // slot 005

    // flat union member was: const BSNavmeshInfoMap_vtbl* vtbl;            // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSNavmeshInfoMap* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1411f01d0
    SKD_METHOD void TraverseConnectedNavmeshInfos(void* seed__p, void* visitor /* src: GUESS (medium) */); // sub_1411ef920
    SKD_METHOD BSNavmeshInfoMap* Construct_1411ef8d0(); // sub_1411ef8d0
    SKD_METHOD __int64 FindPreferredConnectedNavmeshInfosFromPoint(Struct_14120a0b0* item /* src: GUESS (medium) */, void* userData__p, float radius /* src: GUESS (medium) */, void* infoArray__p); // sub_1411eff00
};

static_assert(sizeof(BSNavmeshInfoMap) == 0x8, "BSNavmeshInfoMap layout");
