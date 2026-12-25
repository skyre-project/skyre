// GASPrototypeBase -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a28140: stored by GASPrototypeBase::~GASPrototypeBase (constructor / destructor of that class by matching code) and by no unrelated class; 1 slots, as many as the library's GASPrototypeBase table;
// fields as its 1-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASPrototypeBase__InterfacesArray;
struct GASPrototypeBase;

struct GASPrototypeBase_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(GASPrototypeBase_vtbl) == 0x8, "GASPrototypeBase vtable");

struct GASPrototypeBase {
    union {
    void* __vftable;                          // 00
    const GASPrototypeBase_vtbl* vtbl;
    };
    void* Constructor_Function;               // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    void* Constructor_LocalFrame;             // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    uint8_t Constructor_Flags;                // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    unsigned char _pad_19[0x7];
    void* __Constructor___Function;           // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    void* __Constructor___LocalFrame;         // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    uint8_t __Constructor___Flags;            // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    unsigned char _pad_31[0x7];
    GASPrototypeBase__InterfacesArray* pInterfaces; // 38  // src: SCALEFORM_SDK (type)
};

static_assert(sizeof(GASPrototypeBase) == 0x40, "GASPrototypeBase layout");
static_assert(offsetof(GASPrototypeBase, __vftable) == 0x00, "GASPrototypeBase layout");
static_assert(offsetof(GASPrototypeBase, Constructor_Function) == 0x08, "GASPrototypeBase layout");
static_assert(offsetof(GASPrototypeBase, Constructor_LocalFrame) == 0x10, "GASPrototypeBase layout");
static_assert(offsetof(GASPrototypeBase, Constructor_Flags) == 0x18, "GASPrototypeBase layout");
static_assert(offsetof(GASPrototypeBase, __Constructor___Function) == 0x20, "GASPrototypeBase layout");
static_assert(offsetof(GASPrototypeBase, __Constructor___LocalFrame) == 0x28, "GASPrototypeBase layout");
static_assert(offsetof(GASPrototypeBase, __Constructor___Flags) == 0x30, "GASPrototypeBase layout");
static_assert(offsetof(GASPrototypeBase, pInterfaces) == 0x38, "GASPrototypeBase layout");
