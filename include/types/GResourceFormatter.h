// GResourceFormatter -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2d200: 2 of 16 slots are functions the Scaleform code matches (matched by code and call graph) to GResourceFormatter's vftable slots (??_7GResourceFormatter@@6B@), 2 of them GResourceFormatter's own methods, 0 conflicts;
// fields as its 16-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GResourceFormatter;

struct GResourceFormatter_vtbl {
    /* 000 */ void* __vecDelDtor;  // src: SCALEFORM_SDK
    /* 001 */ void* Reflect;  // src: SCALEFORM_SDK
    /* 002 */ void* Parse;  // src: SCALEFORM_SDK
    /* 003 */ void* Convert;  // src: SCALEFORM_SDK
    /* 004 */ void* GetResult;  // src: SCALEFORM_SDK
    /* 005 */ void* GetSize;  // src: SCALEFORM_SDK
    /* 006 */ void* GetRequirements;  // src: SCALEFORM_SDK
    /* 007 */ void* SetPrevStr;  // src: SCALEFORM_SDK
    /* 008 */ void* GetPrevStr;  // src: SCALEFORM_SDK
    /* 009 */ void* SetNextStr;  // src: SCALEFORM_SDK
    /* 00A */ void* GetNextStr;  // src: SCALEFORM_SDK
    /* 00B */ void* GetParentRef;  // src: SCALEFORM_SDK
    /* 00C */ void* GetParentPos;  // src: SCALEFORM_SDK
    /* 00D */ void* SetParent;  // src: SCALEFORM_SDK
    /* 00E */ void* SetParentRef;  // src: SCALEFORM_SDK
    /* 00F */ void* SetParentPos;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GResourceFormatter_vtbl) == 0x80, "GResourceFormatter vtable");

struct GResourceFormatter {
    union {
    void* __vftable;                          // 00
    const GResourceFormatter_vtbl* vtbl;
    };
    void* pParentFmt;                         // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    char IsConverted;                         // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    unsigned char _pad_11[0x7];
    void* Value;                              // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    unsigned char _pad_20[0x8];
    uint64_t Value_RC_Provider;               // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    void* pRP;                                // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    uint64_t Result_pStr;                     // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
    uint64_t Result_Size;                     // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
};

static_assert(sizeof(GResourceFormatter) == 0x48, "GResourceFormatter layout");
static_assert(offsetof(GResourceFormatter, __vftable) == 0x00, "GResourceFormatter layout");
static_assert(offsetof(GResourceFormatter, pParentFmt) == 0x08, "GResourceFormatter layout");
static_assert(offsetof(GResourceFormatter, IsConverted) == 0x10, "GResourceFormatter layout");
static_assert(offsetof(GResourceFormatter, Value) == 0x18, "GResourceFormatter layout");
static_assert(offsetof(GResourceFormatter, pRP) == 0x30, "GResourceFormatter layout");
static_assert(offsetof(GResourceFormatter, Value_RC_Provider) == 0x28, "GResourceFormatter layout");
static_assert(offsetof(GResourceFormatter, Result_pStr) == 0x38, "GResourceFormatter layout");
static_assert(offsetof(GResourceFormatter, Result_Size) == 0x40, "GResourceFormatter layout");
