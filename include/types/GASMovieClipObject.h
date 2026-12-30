// GASMovieClipObject -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2bf30: 2 of 9 slots are functions the Scaleform code matches (matched by code and call graph) to GASMovieClipObject's vftable slots (??_7GASMovieClipObject@@6B?$GASRefCountBase@VGASObject@@@@@), 2 of them GASMovieClipObject's own methods, 0 conflicts;
// fields as its 9-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASMovieClipObject;

struct GASMovieClipObject_vtbl {
    /* 000 */ void* ExecuteForEachChild_GC;  // src: SCALEFORM_SDK
    /* 001 */ void* Finalize_GC;  // src: SCALEFORM_SDK
    /* 002 */ void* __vecDelDtor;  // src: SCALEFORM_SDK
    /* 003 */ void* SetValue;  // src: SCALEFORM_SDK
    /* 004 */ void* GetValue;  // src: SCALEFORM_SDK
    /* 005 */ void* DoesImplement;  // src: SCALEFORM_SDK
    /* 006 */ void* GetASCharacter;  // src: SCALEFORM_SDK
    /* 007 */ void* GetASCharacter_7;  // src: SCALEFORM_SDK
    /* 008 */ void* CheckAndResetCtorRef;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GASMovieClipObject_vtbl) == 0x48, "GASMovieClipObject vtable");

struct GASMovieClipObject {
    union {
    void* __vftable;                          // 00
    const GASMovieClipObject_vtbl* vtbl;
    };
    unsigned char _pad_8[0x8];
    void* RefCount;                           // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    unsigned char _pad_18[0x8];
    void* objectInterface;                    // 20  // src: GUESS (confidence: medium) (embedded script object interface asked for members)
    unsigned char _pad_28[0x40];
    void* pSprite;                            // 68  // src: SCALEFORM_SDK +0x68 (old: unk68)
    uint16_t ButtonEventMask;                 // 70  // src: SCALEFORM_SDK +0x70 (old: unk70)
    unsigned char _pad_72[0x6];
};

static_assert(sizeof(GASMovieClipObject) == 0x78, "GASMovieClipObject layout");
static_assert(offsetof(GASMovieClipObject, __vftable) == 0x00, "GASMovieClipObject layout");
static_assert(offsetof(GASMovieClipObject, objectInterface) == 0x20, "GASMovieClipObject layout");
static_assert(offsetof(GASMovieClipObject, pSprite) == 0x68, "GASMovieClipObject layout");
static_assert(offsetof(GASMovieClipObject, RefCount) == 0x10, "GASMovieClipObject layout");
static_assert(offsetof(GASMovieClipObject, ButtonEventMask) == 0x70, "GASMovieClipObject layout");
