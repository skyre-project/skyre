// hkbEventSequencedDataSequencedEvent -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325fbc0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkbEvent.h"


struct hkbEventSequencedDataSequencedEvent {
    hkbEvent event;                           // 00
    float time;                               // 18
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(hkbEventSequencedDataSequencedEvent) == 0x20, "hkbEventSequencedDataSequencedEvent layout");
static_assert(offsetof(hkbEventSequencedDataSequencedEvent, event) == 0x00, "hkbEventSequencedDataSequencedEvent layout");
static_assert(offsetof(hkbEventSequencedDataSequencedEvent, time) == 0x18, "hkbEventSequencedDataSequencedEvent layout");
