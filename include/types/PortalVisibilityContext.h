// name: PortalVisibilityContext  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140ff8130
// PortalVisibilityContext -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct PortalVisibilityContext {
    void* unk00;                              // 00
    unsigned char _pad_8[0x10];
    void* unk18;                              // 18
    unsigned char _pad_20[0x9C];
    uint32_t unkBC;                           // BC  std::uint32_t
};

static_assert(sizeof(PortalVisibilityContext) == 0xC0, "PortalVisibilityContext layout");
static_assert(offsetof(PortalVisibilityContext, unk00) == 0x00, "PortalVisibilityContext layout");
static_assert(offsetof(PortalVisibilityContext, unk18) == 0x18, "PortalVisibilityContext layout");
static_assert(offsetof(PortalVisibilityContext, unkBC) == 0xBC, "PortalVisibilityContext layout");
