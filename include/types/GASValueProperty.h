// GASValueProperty -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a27c48: 1 functions this vtable owns match the Scaleform functions of GASValueProperty (matched by code and call graph) (at the slot position of its library vftable of the same length), none of another class;
// fields as its 3-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASValueProperty;

struct GASValueProperty_vtbl {
    /* 000 */ void* ExecuteForEachChild_GC;  // src: SCALEFORM_SDK
    /* 001 */ void* Finalize_GC;  // src: SCALEFORM_SDK
    /* 002 */ void* __vecDelDtor;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GASValueProperty_vtbl) == 0x18, "GASValueProperty vtable");

struct GASValueProperty {
    union {
    void* __vftable;                          // 00
    const GASValueProperty_vtbl* vtbl;
    };
    void* pRCC;                               // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    int32_t RefCount;                         // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    unsigned char _pad_14[0xC];
    void* GetterMethod_Function;              // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    void* GetterMethod_LocalFrame;            // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    uint8_t GetterMethod_Flags;               // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    unsigned char _pad_31[0x7];
    void* SetterMethod_Function;              // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
    void* SetterMethod_LocalFrame;            // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    uint8_t SetterMethod_Flags;               // 48  // src: SCALEFORM_SDK +0x48 (old: unk48)
    unsigned char _pad_49[0x7];
};

static_assert(sizeof(GASValueProperty) == 0x50, "GASValueProperty layout");
static_assert(offsetof(GASValueProperty, __vftable) == 0x00, "GASValueProperty layout");
static_assert(offsetof(GASValueProperty, pRCC) == 0x08, "GASValueProperty layout");
static_assert(offsetof(GASValueProperty, RefCount) == 0x10, "GASValueProperty layout");
static_assert(offsetof(GASValueProperty, GetterMethod_Function) == 0x20, "GASValueProperty layout");
static_assert(offsetof(GASValueProperty, GetterMethod_LocalFrame) == 0x28, "GASValueProperty layout");
static_assert(offsetof(GASValueProperty, GetterMethod_Flags) == 0x30, "GASValueProperty layout");
static_assert(offsetof(GASValueProperty, SetterMethod_Function) == 0x38, "GASValueProperty layout");
static_assert(offsetof(GASValueProperty, SetterMethod_LocalFrame) == 0x40, "GASValueProperty layout");
static_assert(offsetof(GASValueProperty, SetterMethod_Flags) == 0x48, "GASValueProperty layout");
