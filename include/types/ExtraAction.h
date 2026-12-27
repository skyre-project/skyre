// ExtraAction -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraAction.cpp;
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
struct TESObjectREFR;
struct ExtraAction;

struct ExtraAction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraAction* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraAction* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraAction_vtbl) == 0x18, "ExtraAction vtable");

struct ExtraAction : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraAction();                      // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140181240
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140181220

    // flat union member was: const ExtraAction_vtbl* vtbl;                 // classhdr: vtable access

    int8_t action;                            // 10  REX::TEnumSet<OBJECT_ACTION, std::int8_t>
    uint8_t pad11;                            // 11  std::uint8_t
    uint16_t pad12;                           // 12  std::uint16_t
    uint32_t pad14;                           // 14  std::uint32_t
    TESObjectREFR* actionRef;                 // 18

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14018ece0
    SKD_METHOD ExtraAction* Construct_1401811f0();      // sub_1401811f0
};

static_assert(sizeof(ExtraAction) == 0x20, "ExtraAction layout");
static_assert(offsetof(ExtraAction, next) == 0x08, "ExtraAction layout");
static_assert(offsetof(ExtraAction, action) == 0x10, "ExtraAction layout");
static_assert(offsetof(ExtraAction, pad11) == 0x11, "ExtraAction layout");
static_assert(offsetof(ExtraAction, pad12) == 0x12, "ExtraAction layout");
static_assert(offsetof(ExtraAction, pad14) == 0x14, "ExtraAction layout");
static_assert(offsetof(ExtraAction, actionRef) == 0x18, "ExtraAction layout");
