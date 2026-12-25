// UIMessage -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct IUIMessageData;

struct UIMessage {
    clib::BSFixedString menu;                 // 00  BSFixedString
    uint32_t type;                            // 08  REX::TEnumSet<UI_MESSAGE_TYPE, std::uint32_t>
    uint32_t pad0C;                           // 0C  std::uint32_t
    IUIMessageData* data;                     // 10
    bool isPooled;                            // 18
    uint8_t pad19;                            // 19  std::uint8_t
    uint16_t pad1A;                           // 1A  std::uint16_t
    uint32_t pad1C;                           // 1C  std::uint32_t
};

static_assert(sizeof(UIMessage) == 0x20, "UIMessage layout");
static_assert(offsetof(UIMessage, menu) == 0x00, "UIMessage layout");
static_assert(offsetof(UIMessage, type) == 0x08, "UIMessage layout");
static_assert(offsetof(UIMessage, pad0C) == 0x0C, "UIMessage layout");
static_assert(offsetof(UIMessage, data) == 0x10, "UIMessage layout");
static_assert(offsetof(UIMessage, isPooled) == 0x18, "UIMessage layout");
static_assert(offsetof(UIMessage, pad19) == 0x19, "UIMessage layout");
static_assert(offsetof(UIMessage, pad1A) == 0x1A, "UIMessage layout");
static_assert(offsetof(UIMessage, pad1C) == 0x1C, "UIMessage layout");
