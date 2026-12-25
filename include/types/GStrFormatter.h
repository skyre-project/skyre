// GStrFormatter -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2cfe0: 1 functions this vtable owns match the Scaleform functions of GStrFormatter (matched by code and call graph) (at the slot position of its library vftable of the same length), none of another class;
// fields as its 16-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GStrFormatter;

struct GStrFormatter_vtbl {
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
static_assert(sizeof(GStrFormatter_vtbl) == 0x80, "GStrFormatter vtable");

struct GStrFormatter {
    union {
    void* __vftable;                          // 00
    const GStrFormatter_vtbl* vtbl;
    };
    void* pParentFmt;                         // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    uint8_t IsConverted;                      // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    unsigned char _pad_11[0x7];
    void* Value_pStr;                         // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    uint64_t Value_Size;                      // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
};

static_assert(sizeof(GStrFormatter) == 0x28, "GStrFormatter layout");
static_assert(offsetof(GStrFormatter, __vftable) == 0x00, "GStrFormatter layout");
static_assert(offsetof(GStrFormatter, pParentFmt) == 0x08, "GStrFormatter layout");
static_assert(offsetof(GStrFormatter, IsConverted) == 0x10, "GStrFormatter layout");
static_assert(offsetof(GStrFormatter, Value_pStr) == 0x18, "GStrFormatter layout");
static_assert(offsetof(GStrFormatter, Value_Size) == 0x20, "GStrFormatter layout");
