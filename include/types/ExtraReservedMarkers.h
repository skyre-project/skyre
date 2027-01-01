// ExtraReservedMarkers -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraReservedMarkers.cpp, src/shared/tesforms/ExtraReservedMarkers_p2.cpp;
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
struct ExtraReservedMarkers;

struct TESObjectREFR;  // classhdr: method type
struct ExtraReservedMarkers_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraReservedMarkers* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraReservedMarkers* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraReservedMarkers_vtbl) == 0x18, "ExtraReservedMarkers vtable");

struct ExtraReservedMarkers : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraReservedMarkers();             // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140182600

    // flat union member was: const ExtraReservedMarkers_vtbl* vtbl;        // classhdr: vtable access

    clib::BSTArray<clib::MarkerUsedData> reservedMarkerArray; // 10  BSTArray<MarkerUsedData>
    clib::BSReadWriteLock lock;               // 28  BSReadWriteLock  // src: GUESS (confidence: high) +0x28 (old: unk28)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned* sub_1401824d0(unsigned* out /* src: GUESS (high) */, int key /* src: GUESS (high) */); // sub_1401824d0
    SKD_METHOD void* Construct();                       // sub_140303f20
    __declspec(noinline) ExtraReservedMarkers* DeletingDtor(unsigned int flag);       // sub_1403043d0
    SKD_METHOD void SetMarkerReserved(int key /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */, bool far /* src: GUESS (medium) */); // sub_140182280
    SKD_METHOD bool GetMarkerReserved(int key /* src: GUESS (medium) */); // sub_1401821a0
};

static_assert(sizeof(ExtraReservedMarkers) == 0x30, "ExtraReservedMarkers layout");
static_assert(offsetof(ExtraReservedMarkers, next) == 0x08, "ExtraReservedMarkers layout");
static_assert(offsetof(ExtraReservedMarkers, reservedMarkerArray) == 0x10, "ExtraReservedMarkers layout");
static_assert(offsetof(ExtraReservedMarkers, lock) == 0x28, "ExtraReservedMarkers layout");
