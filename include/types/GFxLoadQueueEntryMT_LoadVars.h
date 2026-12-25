// GFxLoadQueueEntryMT_LoadVars -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2ad70: stored by GFxLoadQueueEntryMT_LoadVars::GFxLoadQueueEntryMT_LoadVars (constructor / destructor of that class by matching code) and by no unrelated class; 3 slots, as many as the library's GFxLoadQueueEntryMT_LoadVars table;
// fields as its 3-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxLoadQueueEntry;
struct GFxLoadQueueEntryMT;
struct GFxLoadStates;
struct GFxLoadVarsTask;
struct GFxMovieRoot;
struct GFxLoadQueueEntryMT_LoadVars;

struct GFxLoadQueueEntryMT_LoadVars_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
};
static_assert(sizeof(GFxLoadQueueEntryMT_LoadVars_vtbl) == 0x18, "GFxLoadQueueEntryMT_LoadVars vtable");

struct GFxLoadQueueEntryMT_LoadVars {
    union {
    void* __vftable;                          // 00
    const GFxLoadQueueEntryMT_LoadVars_vtbl* vtbl;
    };
    GFxLoadQueueEntryMT* pNext;               // 08
    GFxLoadQueueEntryMT* pPrev;               // 10
    GFxMovieRoot* pMovieRoot;                 // 18
    GFxLoadQueueEntry* pQueueEntry;           // 20
    GFxLoadVarsTask* pTask;                   // 28
    GFxLoadStates* pLoadStates;               // 30
};

static_assert(sizeof(GFxLoadQueueEntryMT_LoadVars) == 0x38, "GFxLoadQueueEntryMT_LoadVars layout");
static_assert(offsetof(GFxLoadQueueEntryMT_LoadVars, __vftable) == 0x00, "GFxLoadQueueEntryMT_LoadVars layout");
static_assert(offsetof(GFxLoadQueueEntryMT_LoadVars, pNext) == 0x08, "GFxLoadQueueEntryMT_LoadVars layout");
static_assert(offsetof(GFxLoadQueueEntryMT_LoadVars, pPrev) == 0x10, "GFxLoadQueueEntryMT_LoadVars layout");
static_assert(offsetof(GFxLoadQueueEntryMT_LoadVars, pMovieRoot) == 0x18, "GFxLoadQueueEntryMT_LoadVars layout");
static_assert(offsetof(GFxLoadQueueEntryMT_LoadVars, pQueueEntry) == 0x20, "GFxLoadQueueEntryMT_LoadVars layout");
static_assert(offsetof(GFxLoadQueueEntryMT_LoadVars, pTask) == 0x28, "GFxLoadQueueEntryMT_LoadVars layout");
static_assert(offsetof(GFxLoadQueueEntryMT_LoadVars, pLoadStates) == 0x30, "GFxLoadQueueEntryMT_LoadVars layout");
