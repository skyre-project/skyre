// ExtraRandomTeleportMarker -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraRandomTeleportMarker.cpp;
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
struct TESObjectREFR;
struct ExtraRandomTeleportMarker;

struct ExtraRandomTeleportMarker_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraRandomTeleportMarker* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraRandomTeleportMarker* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraRandomTeleportMarker_vtbl) == 0x18, "ExtraRandomTeleportMarker vtable");

struct ExtraRandomTeleportMarker : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraRandomTeleportMarker();        // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140182b40
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140182b20

    // flat union member was: const ExtraRandomTeleportMarker_vtbl* vtbl;   // classhdr: vtable access

    TESObjectREFR* marker;                    // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraRandomTeleportMarker* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017d760
};

static_assert(sizeof(ExtraRandomTeleportMarker) == 0x18, "ExtraRandomTeleportMarker layout");
static_assert(offsetof(ExtraRandomTeleportMarker, next) == 0x08, "ExtraRandomTeleportMarker layout");
static_assert(offsetof(ExtraRandomTeleportMarker, marker) == 0x10, "ExtraRandomTeleportMarker layout");
