// GMutex -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3dc58: 2 of 5 slots are functions the Scaleform code matches (matched by code and call graph) to GMutex's vftable slots (??_7GMutex@@6BGAcquireInterface@@@), 2 of them GMutex's own methods, 0 conflicts;
// fields as its 5-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GMutex;

struct GMutex_vtbl {
    /* 000 */ void* __vecDelDtor;  // src: SCALEFORM_SDK
    /* 001 */ void* CanAcquire;  // src: SCALEFORM_SDK
    /* 002 */ void* TryAcquire;  // src: SCALEFORM_SDK
    /* 003 */ void* TryAcquireCommit;  // src: SCALEFORM_SDK
    /* 004 */ void* TryAcquireCancel;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GMutex_vtbl) == 0x28, "GMutex vtable");

struct GMutex {
    union {
    void* __vftable;                          // 00
    const GMutex_vtbl* vtbl;
    };
    void* RefCount;                           // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_10[0x8];
    void* unk18;                              // 18
    void* pImpl;                              // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
};

static_assert(sizeof(GMutex) == 0x28, "GMutex layout");
static_assert(offsetof(GMutex, __vftable) == 0x00, "GMutex layout");
static_assert(offsetof(GMutex, RefCount) == 0x08, "GMutex layout");
static_assert(offsetof(GMutex, pImpl) == 0x20, "GMutex layout");
