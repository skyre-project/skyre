// ?A0x228dd50f::NormalDoorFadeCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: IFadeDoneCallback at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at IFadeDoneCallback=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/IFadeDoneCallback.h"

struct _A0x228dd50f__NormalDoorFadeCallback;

struct _A0x228dd50f__NormalDoorFadeCallback_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* OnFadeComplete;  // src: LE_MAP
};
static_assert(sizeof(_A0x228dd50f__NormalDoorFadeCallback_vtbl) == 0x10, "_A0x228dd50f__NormalDoorFadeCallback vtable");

struct _A0x228dd50f__NormalDoorFadeCallback : public IFadeDoneCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x228dd50f__NormalDoorFadeCallback(); // slot 000
    virtual void OnFadeComplete() override;             // slot 001  retail: sub_140285df0

    // flat union member was: const _A0x228dd50f__NormalDoorFadeCallback_vtbl* vtbl; // classhdr: vtable access

    void* unk10;                              // 10
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(_A0x228dd50f__NormalDoorFadeCallback) == 0x20, "_A0x228dd50f__NormalDoorFadeCallback layout");
static_assert(offsetof(_A0x228dd50f__NormalDoorFadeCallback, _refCount) == 0x08, "_A0x228dd50f__NormalDoorFadeCallback layout");
static_assert(offsetof(_A0x228dd50f__NormalDoorFadeCallback, unk10) == 0x10, "_A0x228dd50f__NormalDoorFadeCallback layout");
static_assert(offsetof(_A0x228dd50f__NormalDoorFadeCallback, unk18) == 0x18, "_A0x228dd50f__NormalDoorFadeCallback layout");
