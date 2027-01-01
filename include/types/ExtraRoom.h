// ExtraRoom -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraRoom.cpp;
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
struct BSMultiBoundRoom;
struct ExtraRoom;

struct ExtraRoom_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraRoom* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraRoom* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraRoom_vtbl) == 0x18, "ExtraRoom vtable");

struct ExtraRoom : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraRoom();                        // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140184e70

    // flat union member was: const ExtraRoom_vtbl* vtbl;                   // classhdr: vtable access

    BSMultiBoundRoom* room;                   // 10  NiPointer<BSMultiBoundRoom>

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) ExtraRoom* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_14017d980
};

static_assert(sizeof(ExtraRoom) == 0x18, "ExtraRoom layout");
static_assert(offsetof(ExtraRoom, next) == 0x08, "ExtraRoom layout");
static_assert(offsetof(ExtraRoom, room) == 0x10, "ExtraRoom layout");
