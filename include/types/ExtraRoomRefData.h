// ExtraRoomRefData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraRoomRefData.cpp;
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
struct RoomRefData;
struct ExtraRoomRefData;

struct ExtraRoomRefData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraRoomRefData* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraRoomRefData* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraRoomRefData_vtbl) == 0x18, "ExtraRoomRefData vtable");

struct ExtraRoomRefData : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraRoomRefData();                 // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401865d0
    virtual SKD_METHOD bool IsNotEqual(BSExtraData* rhs /* src: GUESS (high) */) override; // slot 002  sub_1401864f0

    // flat union member was: const ExtraRoomRefData_vtbl* vtbl;            // classhdr: vtable access

    RoomRefData* data;                        // 10

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017d9f0
    SKD_METHOD void** Destruct();                       // sub_140186480
};

static_assert(sizeof(ExtraRoomRefData) == 0x18, "ExtraRoomRefData layout");
static_assert(offsetof(ExtraRoomRefData, next) == 0x08, "ExtraRoomRefData layout");
static_assert(offsetof(ExtraRoomRefData, data) == 0x10, "ExtraRoomRefData layout");
