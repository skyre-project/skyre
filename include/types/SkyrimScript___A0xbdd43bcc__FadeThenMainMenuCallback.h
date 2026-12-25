// SkyrimScript::?A0xbdd43bcc::FadeThenMainMenuCallback -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript___A0xbdd43bcc__FadeThenMainMenuCallback.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct SkyrimScript___A0xbdd43bcc__FadeThenMainMenuCallback {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript___A0xbdd43bcc__FadeThenMainMenuCallback(); // slot 000 (no vtable struct)

    uint32_t _refCount;                       // 08  mutable volatile std::uint32_t
    unsigned char _pad_C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD SkyrimScript___A0xbdd43bcc__FadeThenMainMenuCallback* Destruct_140a2acb0(char flags /* src: GUESS (medium) */); // sub_140a2acb0
};

static_assert(sizeof(SkyrimScript___A0xbdd43bcc__FadeThenMainMenuCallback) == 0x10, "SkyrimScript___A0xbdd43bcc__FadeThenMainMenuCallback layout");
static_assert(offsetof(SkyrimScript___A0xbdd43bcc__FadeThenMainMenuCallback, _refCount) == 0x08, "SkyrimScript___A0xbdd43bcc__FadeThenMainMenuCallback layout");
