// ExtraCanTalkToPlayer -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraCanTalkToPlayer.cpp;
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
struct ExtraCanTalkToPlayer;

struct ExtraCanTalkToPlayer_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraCanTalkToPlayer* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraCanTalkToPlayer* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraCanTalkToPlayer_vtbl) == 0x18, "ExtraCanTalkToPlayer vtable");

struct ExtraCanTalkToPlayer : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraCanTalkToPlayer();             // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140185620

    // flat union member was: const ExtraCanTalkToPlayer_vtbl* vtbl;        // classhdr: vtable access

    bool talk;                                // 10
    uint8_t pad11;                            // 11  std::uint8_t
    uint16_t pad12;                           // 12  std::uint16_t
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraCanTalkToPlayer* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017c3d0
};

static_assert(sizeof(ExtraCanTalkToPlayer) == 0x18, "ExtraCanTalkToPlayer layout");
static_assert(offsetof(ExtraCanTalkToPlayer, next) == 0x08, "ExtraCanTalkToPlayer layout");
static_assert(offsetof(ExtraCanTalkToPlayer, talk) == 0x10, "ExtraCanTalkToPlayer layout");
static_assert(offsetof(ExtraCanTalkToPlayer, pad11) == 0x11, "ExtraCanTalkToPlayer layout");
static_assert(offsetof(ExtraCanTalkToPlayer, pad12) == 0x12, "ExtraCanTalkToPlayer layout");
static_assert(offsetof(ExtraCanTalkToPlayer, pad14) == 0x14, "ExtraCanTalkToPlayer layout");
