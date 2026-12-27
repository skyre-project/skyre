// ExtraNavMeshPortal -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraNavMeshPortal.cpp;
// keep it in step with the class file.
// REAL BASES: BSExtraData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSExtraData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSExtraData.h"

struct BSExtraData;
struct ExtraNavMeshPortal;

struct ExtraNavMeshPortal_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraNavMeshPortal* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraNavMeshPortal* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraNavMeshPortal_vtbl) == 0x18, "ExtraNavMeshPortal vtable");

struct ExtraNavMeshPortal : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraNavMeshPortal();               // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140185650

    // flat union member was: const ExtraNavMeshPortal_vtbl* vtbl;          // classhdr: vtable access

    clib::NAVMESH_PORTAL portal;              // 10  NAVMESH_PORTAL

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14017d350
};

static_assert(sizeof(ExtraNavMeshPortal) == 0x20, "ExtraNavMeshPortal layout");
static_assert(offsetof(ExtraNavMeshPortal, next) == 0x08, "ExtraNavMeshPortal layout");
static_assert(offsetof(ExtraNavMeshPortal, portal) == 0x10, "ExtraNavMeshPortal layout");
