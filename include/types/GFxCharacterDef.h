// GFxCharacterDef -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxResourceLibBase;
struct GFxCharacterDef;

struct GFxCharacterDef_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* Unk_04;
    /* 005 */ void* Unk_05;
    /* 006 */ void* Unk_06;
    /* 007 */ void* Unk_07;
    /* 008 */ uint32_t (*GetVersion)(GFxCharacterDef* self);
    /* 009 */ void* (*CreateCharacter)(GFxCharacterDef* self);
};
static_assert(sizeof(GFxCharacterDef_vtbl) == 0x50, "GFxCharacterDef vtable");

struct GFxCharacterDef {
    union {
    void* __vftable;                          // 00
    const GFxCharacterDef_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    GFxResourceLibBase* pLib;                 // 10
    unsigned char Id[0x4];                            // 18
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(GFxCharacterDef) == 0x20, "GFxCharacterDef layout");
static_assert(offsetof(GFxCharacterDef, __vftable) == 0x00, "GFxCharacterDef layout");
static_assert(offsetof(GFxCharacterDef, RefCount) == 0x08, "GFxCharacterDef layout");
static_assert(offsetof(GFxCharacterDef, pLib) == 0x10, "GFxCharacterDef layout");
static_assert(offsetof(GFxCharacterDef, Id) == 0x18, "GFxCharacterDef layout");
