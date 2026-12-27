// ExtraEnableStateParent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraEnableStateParent.cpp;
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
struct ExtraEnableStateParent;

struct ExtraEnableStateParent_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraEnableStateParent* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraEnableStateParent* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraEnableStateParent_vtbl) == 0x18, "ExtraEnableStateParent vtable");

struct ExtraEnableStateParent : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraEnableStateParent();           // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140182a20
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140182a00

    // flat union member was: const ExtraEnableStateParent_vtbl* vtbl;      // classhdr: vtable access

    int8_t flags;                             // 10  std::int8_t
    uint8_t pad11;                            // 11  std::uint8_t
    uint16_t pad12;                           // 12  std::uint16_t
    uint32_t parent;                          // 14  ObjectRefHandle

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14017c830
};

static_assert(sizeof(ExtraEnableStateParent) == 0x18, "ExtraEnableStateParent layout");
static_assert(offsetof(ExtraEnableStateParent, next) == 0x08, "ExtraEnableStateParent layout");
static_assert(offsetof(ExtraEnableStateParent, flags) == 0x10, "ExtraEnableStateParent layout");
static_assert(offsetof(ExtraEnableStateParent, pad11) == 0x11, "ExtraEnableStateParent layout");
static_assert(offsetof(ExtraEnableStateParent, pad12) == 0x12, "ExtraEnableStateParent layout");
static_assert(offsetof(ExtraEnableStateParent, parent) == 0x14, "ExtraEnableStateParent layout");
