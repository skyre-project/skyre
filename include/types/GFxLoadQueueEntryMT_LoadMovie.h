// GFxLoadQueueEntryMT_LoadMovie -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2ad40: 1 functions this vtable owns match the Scaleform functions of GFxLoadQueueEntryMT_LoadMovie (matched by code and call graph) (at the slot position of its library vftable of the same length), none of another class;
// fields as its 3-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxASCharacter;
struct GFxLoadQueueEntry;
struct GFxLoadQueueEntryMT;
struct GFxMoviePreloadTask;
struct GFxMovieRoot;
struct GFxSprite;
struct GFxLoadQueueEntryMT_LoadMovie;

struct GFxLoadQueueEntryMT_LoadMovie_vtbl {
    /* 000 */ void* __vecDelDtor;  // src: SCALEFORM_SDK
    /* 001 */ void* LoadFinished;  // src: SCALEFORM_SDK
    /* 002 */ void* IsPreloadingFinished;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GFxLoadQueueEntryMT_LoadMovie_vtbl) == 0x18, "GFxLoadQueueEntryMT_LoadMovie vtable");

struct GFxLoadQueueEntryMT_LoadMovie {
    union {
    void* __vftable;                          // 00
    const GFxLoadQueueEntryMT_LoadMovie_vtbl* vtbl;
    };
    GFxLoadQueueEntryMT* pNext;               // 08  // src: SCALEFORM_SDK (type)
    GFxLoadQueueEntryMT* pPrev;               // 10  // src: SCALEFORM_SDK (type)
    GFxMovieRoot* pMovieRoot;                 // 18  // src: SCALEFORM_SDK (type)
    GFxLoadQueueEntry* pQueueEntry;           // 20  // src: SCALEFORM_SDK (type)
    GFxMoviePreloadTask* pPreloadTask;        // 28  // src: SCALEFORM_SDK (type)
    GFxSprite* pNewChar;                      // 30  // src: SCALEFORM_SDK (type)
    unsigned char _pad_38[0x8];
    GFxASCharacter* pOldChar;                 // 40  // src: SCALEFORM_SDK (type)
    int32_t NewCharId;                        // 48  // src: SCALEFORM_SDK +0x48 (old: unk48)
    uint8_t CharSwitched;                     // 4C  // src: SCALEFORM_SDK +0x4C (old: unk4C)
    unsigned char _pad_4D[0x3];
    uint32_t BytesLoaded;                     // 50  // src: SCALEFORM_SDK +0x50 (old: unk50)
    uint8_t FirstFrameLoaded;                 // 54  // src: SCALEFORM_SDK +0x54 (old: unk54)
    unsigned char _pad_55[0x3];
};

static_assert(sizeof(GFxLoadQueueEntryMT_LoadMovie) == 0x58, "GFxLoadQueueEntryMT_LoadMovie layout");
static_assert(offsetof(GFxLoadQueueEntryMT_LoadMovie, __vftable) == 0x00, "GFxLoadQueueEntryMT_LoadMovie layout");
static_assert(offsetof(GFxLoadQueueEntryMT_LoadMovie, pNext) == 0x08, "GFxLoadQueueEntryMT_LoadMovie layout");
static_assert(offsetof(GFxLoadQueueEntryMT_LoadMovie, pPrev) == 0x10, "GFxLoadQueueEntryMT_LoadMovie layout");
static_assert(offsetof(GFxLoadQueueEntryMT_LoadMovie, pMovieRoot) == 0x18, "GFxLoadQueueEntryMT_LoadMovie layout");
static_assert(offsetof(GFxLoadQueueEntryMT_LoadMovie, pQueueEntry) == 0x20, "GFxLoadQueueEntryMT_LoadMovie layout");
static_assert(offsetof(GFxLoadQueueEntryMT_LoadMovie, pPreloadTask) == 0x28, "GFxLoadQueueEntryMT_LoadMovie layout");
static_assert(offsetof(GFxLoadQueueEntryMT_LoadMovie, pNewChar) == 0x30, "GFxLoadQueueEntryMT_LoadMovie layout");
static_assert(offsetof(GFxLoadQueueEntryMT_LoadMovie, pOldChar) == 0x40, "GFxLoadQueueEntryMT_LoadMovie layout");
static_assert(offsetof(GFxLoadQueueEntryMT_LoadMovie, NewCharId) == 0x48, "GFxLoadQueueEntryMT_LoadMovie layout");
static_assert(offsetof(GFxLoadQueueEntryMT_LoadMovie, CharSwitched) == 0x4C, "GFxLoadQueueEntryMT_LoadMovie layout");
static_assert(offsetof(GFxLoadQueueEntryMT_LoadMovie, BytesLoaded) == 0x50, "GFxLoadQueueEntryMT_LoadMovie layout");
static_assert(offsetof(GFxLoadQueueEntryMT_LoadMovie, FirstFrameLoaded) == 0x54, "GFxLoadQueueEntryMT_LoadMovie layout");
