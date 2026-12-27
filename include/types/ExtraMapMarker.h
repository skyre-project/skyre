// ExtraMapMarker -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraMapMarker.cpp;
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
struct MapMarkerData;
struct ExtraMapMarker;

struct ExtraMapMarker_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraMapMarker* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraMapMarker* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraMapMarker_vtbl) == 0x18, "ExtraMapMarker vtable");

struct ExtraMapMarker : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraMapMarker();                   // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401811e0
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_1401811c0

    // flat union member was: const ExtraMapMarker_vtbl* vtbl;              // classhdr: vtable access

    MapMarkerData* mapData;                   // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_140181150
    SKD_METHOD BSExtraData* DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */);       // sub_14018f530
};

static_assert(sizeof(ExtraMapMarker) == 0x18, "ExtraMapMarker layout");
static_assert(offsetof(ExtraMapMarker, next) == 0x08, "ExtraMapMarker layout");
static_assert(offsetof(ExtraMapMarker, mapData) == 0x10, "ExtraMapMarker layout");
