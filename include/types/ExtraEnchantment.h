// ExtraEnchantment -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraEnchantment.cpp;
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
struct EnchantmentItem;
struct ExtraEnchantment;

struct ExtraEnchantment_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ExtraEnchantment* self, unsigned int flags);
    /* 001 */ void* GetType;
    /* 002 */ bool (*IsNotEqual)(ExtraEnchantment* self, BSExtraData* rhs);
};
static_assert(sizeof(ExtraEnchantment_vtbl) == 0x18, "ExtraEnchantment vtable");

struct ExtraEnchantment : public BSExtraData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ExtraEnchantment();                 // slot 000
    virtual void GetType() override;                    // slot 001  retail: sub_140184c90
    virtual bool IsNotEqual(BSExtraData* rhs) override; // slot 002  retail: sub_140184c60

    // flat union member was: const ExtraEnchantment_vtbl* vtbl;            // classhdr: vtable access

    EnchantmentItem* enchantment;             // 10
    uint16_t charge;                          // 18  std::uint16_t
    bool removeOnUnequip;                     // 1A
    uint8_t pad1B;                            // 1B  std::uint8_t
    uint32_t pad1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD ExtraEnchantment* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14017c860
};

static_assert(sizeof(ExtraEnchantment) == 0x20, "ExtraEnchantment layout");
static_assert(offsetof(ExtraEnchantment, next) == 0x08, "ExtraEnchantment layout");
static_assert(offsetof(ExtraEnchantment, enchantment) == 0x10, "ExtraEnchantment layout");
static_assert(offsetof(ExtraEnchantment, charge) == 0x18, "ExtraEnchantment layout");
static_assert(offsetof(ExtraEnchantment, removeOnUnequip) == 0x1A, "ExtraEnchantment layout");
static_assert(offsetof(ExtraEnchantment, pad1B) == 0x1B, "ExtraEnchantment layout");
static_assert(offsetof(ExtraEnchantment, pad1C) == 0x1C, "ExtraEnchantment layout");
