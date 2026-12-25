// name: MoviePlaybackEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140964c80
// MoviePlaybackEntry -- a plain struct, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 5 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/interface/MoviePlaybackEntry.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct MoviePlaybackEntry {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    void* unk00;                              // 00
    uint64_t unk08;                           // 08  std::uint64_t
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t
    unsigned char _pad_18[0xC];
    int32_t handle;                           // 24  std::int32_t  // src: GUESS (confidence: medium) +0x24 (old: unk24)
    char unk28;                               // 28
    unsigned char _pad_29[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct_1411b3950();               // sub_1411b3950
    SKD_METHOD void Shutdown();                         // sub_1411b22e0
};

static_assert(sizeof(MoviePlaybackEntry) == 0x30, "MoviePlaybackEntry layout");
static_assert(offsetof(MoviePlaybackEntry, unk00) == 0x00, "MoviePlaybackEntry layout");
static_assert(offsetof(MoviePlaybackEntry, unk08) == 0x08, "MoviePlaybackEntry layout");
static_assert(offsetof(MoviePlaybackEntry, unk10) == 0x10, "MoviePlaybackEntry layout");
static_assert(offsetof(MoviePlaybackEntry, unk14) == 0x14, "MoviePlaybackEntry layout");
static_assert(offsetof(MoviePlaybackEntry, handle) == 0x24, "MoviePlaybackEntry layout");
static_assert(offsetof(MoviePlaybackEntry, unk28) == 0x28, "MoviePlaybackEntry layout");
