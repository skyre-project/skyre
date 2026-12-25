// GFxInputEventsQueue__QueueEntry__KeyEntry -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxInputEventsQueue__QueueEntry__KeyEntry {
    uint32_t WcharCode;                       // 00
    int16_t Code;                             // 04
    uint8_t AsciiCode;                        // 06
    uint8_t SpecialKeysState;                 // 07
    uint8_t KeyboardIndex;                    // 08
    bool KeyIsDown;                           // 09
    unsigned char _pad_A[0x2];
};

static_assert(sizeof(GFxInputEventsQueue__QueueEntry__KeyEntry) == 0xC, "GFxInputEventsQueue__QueueEntry__KeyEntry layout");
static_assert(offsetof(GFxInputEventsQueue__QueueEntry__KeyEntry, WcharCode) == 0x00, "GFxInputEventsQueue__QueueEntry__KeyEntry layout");
static_assert(offsetof(GFxInputEventsQueue__QueueEntry__KeyEntry, Code) == 0x04, "GFxInputEventsQueue__QueueEntry__KeyEntry layout");
static_assert(offsetof(GFxInputEventsQueue__QueueEntry__KeyEntry, AsciiCode) == 0x06, "GFxInputEventsQueue__QueueEntry__KeyEntry layout");
static_assert(offsetof(GFxInputEventsQueue__QueueEntry__KeyEntry, SpecialKeysState) == 0x07, "GFxInputEventsQueue__QueueEntry__KeyEntry layout");
static_assert(offsetof(GFxInputEventsQueue__QueueEntry__KeyEntry, KeyboardIndex) == 0x08, "GFxInputEventsQueue__QueueEntry__KeyEntry layout");
static_assert(offsetof(GFxInputEventsQueue__QueueEntry__KeyEntry, KeyIsDown) == 0x09, "GFxInputEventsQueue__QueueEntry__KeyEntry layout");
