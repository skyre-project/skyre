// TESActorLocationChangeEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BGSLocation;


struct TESActorLocationChangeEvent {
    void* __vftable;                          // 00
    BGSLocation* oldLoc;                      // 08  src: COMMONLIB
    BGSLocation* newLoc;                      // 10  src: COMMONLIB
};

static_assert(sizeof(TESActorLocationChangeEvent) == 0x18, "TESActorLocationChangeEvent layout");
static_assert(offsetof(TESActorLocationChangeEvent, __vftable) == 0x00, "TESActorLocationChangeEvent layout");
static_assert(offsetof(TESActorLocationChangeEvent, oldLoc) == 0x08, "TESActorLocationChangeEvent layout");
static_assert(offsetof(TESActorLocationChangeEvent, newLoc) == 0x10, "TESActorLocationChangeEvent layout");
