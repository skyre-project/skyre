// GFxStateBag -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxStateBag;

struct GFxStateBag_vtbl {
    /* 000 */ void* (*GetStateBagImpl)(GFxStateBag* self);
    /* 001 */ void* (*__vecDelDtor)(GFxStateBag* self, unsigned int flags);
    /* 002 */ void* SetState;
    /* 003 */ void* GetStateAddRef;
    /* 004 */ void (*GetStatesAddRef)(GFxStateBag* self, void* stateList, void* stateTypes, uint32_t count);
};
static_assert(sizeof(GFxStateBag_vtbl) == 0x28, "GFxStateBag vtable");

struct GFxStateBag {
    union {
    void* __vftable;                          // 00
    const GFxStateBag_vtbl* vtbl;
    };
};

static_assert(sizeof(GFxStateBag) == 0x8, "GFxStateBag layout");
static_assert(offsetof(GFxStateBag, __vftable) == 0x00, "GFxStateBag layout");
