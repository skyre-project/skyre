// MultiBoundMarkerData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/MultiBoundMarkerData.cpp;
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
struct MultiBoundMarkerData;

struct TESFile;  // classhdr: method type
struct MultiBoundMarkerData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MultiBoundMarkerData* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(MultiBoundMarkerData* self, BSExtraData* rhs);
};
static_assert(sizeof(MultiBoundMarkerData_vtbl) == 0x18, "MultiBoundMarkerData vtable");

struct MultiBoundMarkerData : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MultiBoundMarkerData();             // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140191740
    virtual SKD_METHOD bool IsNotEqual(BSExtraData* rhs) override; // slot 002  sub_140191710

    // flat union member was: const MultiBoundMarkerData_vtbl* vtbl;        // classhdr: vtable access

    clib::NiPoint3 halfExtents;               // 10  NiPoint3
    uint32_t pad1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char Load(TESFile* apFile /* name src: FO4_PDB */);     // sub_140190c30
    SKD_METHOD MultiBoundMarkerData* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_140191750
    static SKD_METHOD unsigned long long MultiBoundIntersectsCell(long long handle /* src: GUESS (medium) */, int cellX /* src: GUESS (medium) */, int cellY /* src: GUESS (medium) */); // sub_1401912a0
    SKD_METHOD MultiBoundMarkerData* Construct_140190be0(); // sub_140190be0
};

static_assert(sizeof(MultiBoundMarkerData) == 0x20, "MultiBoundMarkerData layout");
static_assert(offsetof(MultiBoundMarkerData, next) == 0x08, "MultiBoundMarkerData layout");
static_assert(offsetof(MultiBoundMarkerData, halfExtents) == 0x10, "MultiBoundMarkerData layout");
static_assert(offsetof(MultiBoundMarkerData, pad1C) == 0x1C, "MultiBoundMarkerData layout");
