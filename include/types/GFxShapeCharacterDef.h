// GFxShapeCharacterDef -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2e078: 1 functions this vtable owns match the Scaleform functions of GFxShapeCharacterDef (matched by code and call graph) (at the slot position of its library vftable of the same length), none of another class;
// fields as its 22-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at GVClass_141a2b938=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/GVClass_141a2b938.h"

struct GFxShapeCharacterDef;

struct GFxShapeCharacterDef_vtbl {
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
    /* 00A */ void* SetRectBoundsLocal;  // src: SCALEFORM_SDK
    /* 00B */ void* PreTessellate;  // src: SCALEFORM_SDK
    /* 00C */ void* ComputeBound;  // src: SCALEFORM_SDK
    /* 00D */ void* MakeCompoundShape;  // src: SCALEFORM_SDK
    /* 00E */ void* ComputeGeometryHash;  // src: SCALEFORM_SDK
    /* 00F */ void* IsEqualGeometry;  // src: SCALEFORM_SDK
    /* 010 */ void* GetShape;  // src: SCALEFORM_SDK
    /* 011 */ void* GetShape_11;  // src: SCALEFORM_SDK
    /* 012 */ void* GetPathsIterator;  // src: SCALEFORM_SDK
    /* 013 */ void* GetPathData;  // src: SCALEFORM_SDK
    /* 014 */ void* GetPathDataType;  // src: SCALEFORM_SDK
    /* 015 */ void* GetShapeAndPathCounts;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GFxShapeCharacterDef_vtbl) == 0xB0, "GFxShapeCharacterDef vtable");

struct GFxShapeCharacterDef : public GVClass_141a2b938 {
};

static_assert(sizeof(GFxShapeCharacterDef) == 0x8, "GFxShapeCharacterDef layout");
