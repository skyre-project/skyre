// ExtraFollowerSwimBreadcrumbs -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraFollowerSwimBreadcrumbs.cpp;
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
struct ExtraFollowerSwimBreadcrumb;
struct ExtraFollowerSwimBreadcrumbs;

struct ExtraFollowerSwimBreadcrumbs_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraFollowerSwimBreadcrumbs* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraFollowerSwimBreadcrumbs* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraFollowerSwimBreadcrumbs_vtbl) == 0x18, "ExtraFollowerSwimBreadcrumbs vtable");

struct ExtraFollowerSwimBreadcrumbs : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraFollowerSwimBreadcrumbs();     // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140187390

    // flat union member was: const ExtraFollowerSwimBreadcrumbs_vtbl* vtbl; // classhdr: vtable access

    uint32_t leaderState;                     // 10  REX::TEnumSet<BREADCRUMB_STATE, std::uint32_t>
    clib::NiPoint3 leaderLocation;            // 14  NiPoint3
    uint32_t leaderNavMeshID;                 // 20  std::uint32_t
    uint32_t pad24;                           // 24  std::uint32_t
    clib::BSSimpleList<ExtraFollowerSwimBreadcrumb*> crumbs; // 28  BSSimpleList<ExtraFollowerSwimBreadcrumb*>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_140187020
    SKD_METHOD ExtraFollowerSwimBreadcrumbs* DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */);       // sub_14018f250
    SKD_METHOD ExtraFollowerSwimBreadcrumbs* Construct_140186fd0(); // sub_140186fd0
    SKD_METHOD unsigned long long UpdateLeaderInfo(int newState /* src: GUESS (medium) */, unsigned* newVals /* src: GUESS (low) */, unsigned long long newExtra /* src: GUESS (low) */); // sub_1401870f0
    SKD_METHOD void RemoveFirstCrumb();                 // sub_1401872d0
    SKD_METHOD ExtraFollowerSwimBreadcrumb* GetItem();  // sub_1401872c0
};

static_assert(sizeof(ExtraFollowerSwimBreadcrumbs) == 0x38, "ExtraFollowerSwimBreadcrumbs layout");
static_assert(offsetof(ExtraFollowerSwimBreadcrumbs, next) == 0x08, "ExtraFollowerSwimBreadcrumbs layout");
static_assert(offsetof(ExtraFollowerSwimBreadcrumbs, leaderState) == 0x10, "ExtraFollowerSwimBreadcrumbs layout");
static_assert(offsetof(ExtraFollowerSwimBreadcrumbs, leaderLocation) == 0x14, "ExtraFollowerSwimBreadcrumbs layout");
static_assert(offsetof(ExtraFollowerSwimBreadcrumbs, leaderNavMeshID) == 0x20, "ExtraFollowerSwimBreadcrumbs layout");
static_assert(offsetof(ExtraFollowerSwimBreadcrumbs, pad24) == 0x24, "ExtraFollowerSwimBreadcrumbs layout");
static_assert(offsetof(ExtraFollowerSwimBreadcrumbs, crumbs) == 0x28, "ExtraFollowerSwimBreadcrumbs layout");
