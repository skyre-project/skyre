// ExtraHotkey -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraHotkey.cpp;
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
struct ExtraHotkey;

struct ExtraHotkey_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraHotkey* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraHotkey* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraHotkey_vtbl) == 0x18, "ExtraHotkey vtable");

struct ExtraHotkey : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraHotkey();                      // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_1401817a0
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140181780

    // flat union member was: const ExtraHotkey_vtbl* vtbl;                 // classhdr: vtable access

    uint8_t hotkey;                           // 10  REX::TEnumSet<Hotkey, std::uint8_t>
    uint8_t unk11;                            // 11  std::uint8_t
    uint16_t unk12;                           // 12  std::uint16_t
    uint32_t unk14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraHotkey* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017cd60
};

static_assert(sizeof(ExtraHotkey) == 0x18, "ExtraHotkey layout");
static_assert(offsetof(ExtraHotkey, next) == 0x08, "ExtraHotkey layout");
static_assert(offsetof(ExtraHotkey, hotkey) == 0x10, "ExtraHotkey layout");
static_assert(offsetof(ExtraHotkey, unk11) == 0x11, "ExtraHotkey layout");
static_assert(offsetof(ExtraHotkey, unk12) == 0x12, "ExtraHotkey layout");
static_assert(offsetof(ExtraHotkey, unk14) == 0x14, "ExtraHotkey layout");
