// GFxButtonCharacterDef -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a38cb0: 1 functions this vtable owns match the Scaleform functions of GFxButtonCharacterDef (matched by code and call graph) (at the slot position of its library vftable of the same length), none of another class;
// fields as its 10-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxButtonCharacterDef;

struct GFxButtonCharacterDef_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxButtonCharacterDef* self, unsigned int flags);
};
static_assert(sizeof(GFxButtonCharacterDef_vtbl) == 0x8, "GFxButtonCharacterDef vtable");

struct GFxButtonCharacterDef {
    union {
    void* __vftable;                          // 00
    const GFxButtonCharacterDef_vtbl* vtbl;
    };
    unsigned char _pad_8[0x20];
    unsigned char unk28[0x18];                // 28
    void* ButtonActions_Data;                 // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    void* ButtonActions_Size;                 // 48  // src: SCALEFORM_SDK +0x48 (old: unk48)
    unsigned char _pad_50[0x8];
    void* pScale9Grid;                        // 58  // src: SCALEFORM_SDK +0x58 (old: unk58)
};

static_assert(sizeof(GFxButtonCharacterDef) == 0x60, "GFxButtonCharacterDef layout");
static_assert(offsetof(GFxButtonCharacterDef, __vftable) == 0x00, "GFxButtonCharacterDef layout");
static_assert(offsetof(GFxButtonCharacterDef, unk28) == 0x28, "GFxButtonCharacterDef layout");
static_assert(offsetof(GFxButtonCharacterDef, ButtonActions_Data) == 0x40, "GFxButtonCharacterDef layout");
static_assert(offsetof(GFxButtonCharacterDef, ButtonActions_Size) == 0x48, "GFxButtonCharacterDef layout");
static_assert(offsetof(GFxButtonCharacterDef, pScale9Grid) == 0x58, "GFxButtonCharacterDef layout");
