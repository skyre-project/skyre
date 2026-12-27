// ExtraTerminalState -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraTerminalState.cpp;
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
struct ExtraTerminalState;

struct ExtraTerminalState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraTerminalState* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraTerminalState* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraTerminalState_vtbl) == 0x18, "ExtraTerminalState vtable");

struct ExtraTerminalState : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraTerminalState();               // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140185640

    // flat union member was: const ExtraTerminalState_vtbl* vtbl;          // classhdr: vtable access

    uint8_t flags;                            // 10  std::uint8_t
    uint8_t lockLevel;                        // 11  std::uint8_t
    uint16_t pad12;                           // 12  std::uint16_t
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraTerminalState* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017dcc0
};

static_assert(sizeof(ExtraTerminalState) == 0x18, "ExtraTerminalState layout");
static_assert(offsetof(ExtraTerminalState, next) == 0x08, "ExtraTerminalState layout");
static_assert(offsetof(ExtraTerminalState, flags) == 0x10, "ExtraTerminalState layout");
static_assert(offsetof(ExtraTerminalState, lockLevel) == 0x11, "ExtraTerminalState layout");
static_assert(offsetof(ExtraTerminalState, pad12) == 0x12, "ExtraTerminalState layout");
static_assert(offsetof(ExtraTerminalState, pad14) == 0x14, "ExtraTerminalState layout");
