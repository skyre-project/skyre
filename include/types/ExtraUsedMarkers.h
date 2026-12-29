// ExtraUsedMarkers -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraUsedMarkers.cpp;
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
struct ExtraUsedMarkers;

struct Actor;  // classhdr: method type
struct ExtraUsedMarkers_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraUsedMarkers* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraUsedMarkers* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraUsedMarkers_vtbl) == 0x18, "ExtraUsedMarkers vtable");

struct ExtraUsedMarkers : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraUsedMarkers();                 // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140182190

    // flat union member was: const ExtraUsedMarkers_vtbl* vtbl;            // classhdr: vtable access

    clib::BSTArray<clib::MarkerUsedData> usedMarkers; // 10  BSTArray<MarkerUsedData>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char GetMarkerUsed(int key /* src: GUESS (low) */); // sub_140181f20
    SKD_METHOD void SetMarkerUsed(int key /* src: GUESS (high) */, Actor* form /* src: GUESS (high) */, char add /* src: GUESS (high) */); // sub_140181f50
    SKD_METHOD unsigned* FindValidHandleByKey(unsigned* out /* src: GUESS (medium) */, int key /* src: GUESS (medium) */); // sub_1401820a0
    SKD_METHOD BSExtraData* DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */);       // sub_140304450
};

static_assert(sizeof(ExtraUsedMarkers) == 0x28, "ExtraUsedMarkers layout");
static_assert(offsetof(ExtraUsedMarkers, next) == 0x08, "ExtraUsedMarkers layout");
static_assert(offsetof(ExtraUsedMarkers, usedMarkers) == 0x10, "ExtraUsedMarkers layout");
