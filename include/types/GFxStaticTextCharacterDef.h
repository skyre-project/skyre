// GFxStaticTextCharacterDef -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3c950: 1 functions this vtable owns match the Scaleform functions of GFxStaticTextCharacterDef (matched by code and call graph) (at the slot position of its library vftable of the same length), none of another class;
// fields as its 10-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at GVClass_141a2b938=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/GVClass_141a2b938.h"

struct GFxStaticTextCharacterDef;

struct GFxStaticTextCharacterDef_vtbl {
    /* 000 */ void* __vecDelDtor;  // src: SCALEFORM_SDK
    /* 001 */ void* GetKey;  // src: SCALEFORM_SDK
    /* 002 */ void* GetResourceTypeCode;  // src: SCALEFORM_SDK
    /* 003 */ void* GetResourceReport;  // src: SCALEFORM_SDK
    /* 004 */ void* Display;  // src: SCALEFORM_SDK
    /* 005 */ void* DefPointTestLocal;  // src: SCALEFORM_SDK
    /* 006 */ void* GetBoundsLocal;  // src: SCALEFORM_SDK
    /* 007 */ void* GetRectBoundsLocal;  // src: SCALEFORM_SDK
    /* 008 */ void* GetVersion;  // src: SCALEFORM_SDK
    /* 009 */ void* CreateCharacterInstance;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GFxStaticTextCharacterDef_vtbl) == 0x50, "GFxStaticTextCharacterDef vtable");

struct GFxStaticTextCharacterDef : public GVClass_141a2b938 {
};

static_assert(sizeof(GFxStaticTextCharacterDef) == 0x8, "GFxStaticTextCharacterDef layout");
