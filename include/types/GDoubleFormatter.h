// GDoubleFormatter -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2d170: 2 of 16 slots are functions the Scaleform code matches (matched by code and call graph) to GDoubleFormatter's vftable slots (??_7GDoubleFormatter@@6BGFormatter@@@), 2 of them GDoubleFormatter's own methods, 0 conflicts;
// fields as its 16-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GDoubleFormatter;

struct GDoubleFormatter_vtbl {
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
static_assert(sizeof(GDoubleFormatter_vtbl) == 0x80, "GDoubleFormatter vtable");

struct GDoubleFormatter {
    union {
    void* __vftable;                          // 00
    const GDoubleFormatter_vtbl* vtbl;
    };
    void* pParentFmt;                         // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    uint8_t IsConverted;                      // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    unsigned char _pad_11[0x7];
    void* unk18;                              // 18
    uint32_t precisionAndWidth;               // 20  // src: GUESS (confidence: medium) (packed bits read as precision and width)
    uint8_t unk24;                            // 24
    uint8_t separatorAndPlusSign;             // 25  // src: GUESS (confidence: medium) (low bits hold the separator, high bit prints a plus)
    uint8_t formatFlags;                      // 26  // src: GUESS (confidence: medium) (bits for upper case, blank, left alignment and hash sign)
    unsigned char _pad_27[0x1];
    void* ValueStr;                           // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    uint32_t Type;                            // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    unsigned char _pad_34[0x4];
    double Value;                             // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
    uint64_t Len;                             // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
};

static_assert(sizeof(GDoubleFormatter) == 0x48, "GDoubleFormatter layout");
static_assert(offsetof(GDoubleFormatter, __vftable) == 0x00, "GDoubleFormatter layout");
static_assert(offsetof(GDoubleFormatter, pParentFmt) == 0x08, "GDoubleFormatter layout");
static_assert(offsetof(GDoubleFormatter, IsConverted) == 0x10, "GDoubleFormatter layout");
static_assert(offsetof(GDoubleFormatter, unk18) == 0x18, "GDoubleFormatter layout");
static_assert(offsetof(GDoubleFormatter, precisionAndWidth) == 0x20, "GDoubleFormatter layout");
static_assert(offsetof(GDoubleFormatter, unk24) == 0x24, "GDoubleFormatter layout");
static_assert(offsetof(GDoubleFormatter, separatorAndPlusSign) == 0x25, "GDoubleFormatter layout");
static_assert(offsetof(GDoubleFormatter, formatFlags) == 0x26, "GDoubleFormatter layout");
static_assert(offsetof(GDoubleFormatter, ValueStr) == 0x28, "GDoubleFormatter layout");
static_assert(offsetof(GDoubleFormatter, Type) == 0x30, "GDoubleFormatter layout");
static_assert(offsetof(GDoubleFormatter, Value) == 0x38, "GDoubleFormatter layout");
static_assert(offsetof(GDoubleFormatter, Len) == 0x40, "GDoubleFormatter layout");
