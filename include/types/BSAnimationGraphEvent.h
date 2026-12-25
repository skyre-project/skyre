// BSAnimationGraphEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BSAnimationGraphEvent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct TESObjectREFR;

struct BSAnimationGraphEvent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    clib::BSFixedString tag;                  // 00  const BSFixedString
    TESObjectREFR* holder;                    // 08
    clib::BSFixedString payload;              // 10  const BSFixedString

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct_1402f80f0();               // sub_1402f80f0
};

static_assert(sizeof(BSAnimationGraphEvent) == 0x18, "BSAnimationGraphEvent layout");
static_assert(offsetof(BSAnimationGraphEvent, tag) == 0x00, "BSAnimationGraphEvent layout");
static_assert(offsetof(BSAnimationGraphEvent, holder) == 0x08, "BSAnimationGraphEvent layout");
static_assert(offsetof(BSAnimationGraphEvent, payload) == 0x10, "BSAnimationGraphEvent layout");
