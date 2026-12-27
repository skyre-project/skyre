// ExtraRaceData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraRaceData.cpp;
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
struct QueuedFile;
struct ExtraRaceData;

struct ExtraRaceData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraRaceData* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraRaceData* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraRaceData_vtbl) == 0x18, "ExtraRaceData vtable");

struct ExtraRaceData : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraRaceData();                    // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_14018d290

    // flat union member was: const ExtraRaceData_vtbl* vtbl;               // classhdr: vtable access

    QueuedFile* preloadedRaceData;            // 10  NiPointer<QueuedFile>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_14018d240
    SKD_METHOD void* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_14018f7e0
};

static_assert(sizeof(ExtraRaceData) == 0x18, "ExtraRaceData layout");
static_assert(offsetof(ExtraRaceData, next) == 0x08, "ExtraRaceData layout");
static_assert(offsetof(ExtraRaceData, preloadedRaceData) == 0x10, "ExtraRaceData layout");
