// BSMusicEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSIMusicType;

struct BSMusicEvent {
    BSIMusicType* musicType;                  // 00
    int32_t msgType;                          // 08  REX::TEnumSet<MUSIC_MESSAGE_TYPE, std::int32_t>
    uint32_t pad0C;                           // 0C  std::uint32_t
};

static_assert(sizeof(BSMusicEvent) == 0x10, "BSMusicEvent layout");
static_assert(offsetof(BSMusicEvent, musicType) == 0x00, "BSMusicEvent layout");
static_assert(offsetof(BSMusicEvent, msgType) == 0x08, "BSMusicEvent layout");
static_assert(offsetof(BSMusicEvent, pad0C) == 0x0C, "BSMusicEvent layout");
