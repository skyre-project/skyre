// ExtraTeleport -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraTeleport.cpp;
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
struct DoorTeleportData;
struct ExtraTeleport;

struct ExtraTeleport_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraTeleport* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraTeleport* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraTeleport_vtbl) == 0x18, "ExtraTeleport vtable");

struct ExtraTeleport : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraTeleport();                    // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401810f0
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_1401810d0

    // flat union member was: const ExtraTeleport_vtbl* vtbl;               // classhdr: vtable access

    DoorTeleportData* teleportData;           // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14017dc50
    SKD_METHOD void** Destruct();                       // sub_140181060
};

static_assert(sizeof(ExtraTeleport) == 0x18, "ExtraTeleport layout");
static_assert(offsetof(ExtraTeleport, next) == 0x08, "ExtraTeleport layout");
static_assert(offsetof(ExtraTeleport, teleportData) == 0x10, "ExtraTeleport layout");
