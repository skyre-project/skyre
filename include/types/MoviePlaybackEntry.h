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

    void* binkHandle;                         // 00  // src: GUESS (confidence: high) (handle passed to BinkWait, BinkDoFrame, BinkPause and BinkClose)
    uint64_t videoTextures;                   // 08  std::uint64_t  // src: GUESS (confidence: medium) (texture tile block allocated in Play and filled with each decoded frame)
    uint32_t decodedFrameCount;               // 10  std::uint32_t  // src: GUESS (confidence: high) (incremented at each BinkNextFrame and compared with the movie's frame total)
    uint32_t copiedFrameCount;                // 14  std::uint32_t  // src: GUESS (confidence: medium) (incremented when the decoded frame was copied successfully)
    unsigned char _pad_18[0xC];
    int32_t handle;                           // 24  std::int32_t  // src: GUESS (confidence: medium) +0x24 (old: unk24)
    char isLoading;                           // 28  // src: GUESS (confidence: medium) (set while the movie is opened or loaded and cleared right after)
    unsigned char _pad_29[0x7];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void Destruct_1411b3950() noexcept;               // sub_1411b3950
    SKD_METHOD void Shutdown();                         // sub_1411b22e0
};

static_assert(sizeof(MoviePlaybackEntry) == 0x30, "MoviePlaybackEntry layout");
static_assert(offsetof(MoviePlaybackEntry, binkHandle) == 0x00, "MoviePlaybackEntry layout");
static_assert(offsetof(MoviePlaybackEntry, videoTextures) == 0x08, "MoviePlaybackEntry layout");
static_assert(offsetof(MoviePlaybackEntry, decodedFrameCount) == 0x10, "MoviePlaybackEntry layout");
static_assert(offsetof(MoviePlaybackEntry, copiedFrameCount) == 0x14, "MoviePlaybackEntry layout");
static_assert(offsetof(MoviePlaybackEntry, handle) == 0x24, "MoviePlaybackEntry layout");
static_assert(offsetof(MoviePlaybackEntry, isLoading) == 0x28, "MoviePlaybackEntry layout");
