// name: PngReadContext  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_141197450
// PngReadContext -- a plain struct, found by its use: the same objects reach
// variables of 10 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 10 functions, 15 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct PngReadContext {
    unsigned char _pad_0[0x100];
    void* errorHandler;                       // 100  // src: GUESS (confidence: high) (optional callback png_error invokes with the message before the default handler)
    void* warningHandler;                     // 108  // src: GUESS (confidence: high) (png_warning calls it with the context and the message when set)
    unsigned char _pad_110[0x10];
    void* unk120;                             // 120
    void* unk128;                             // 128
    unsigned char _pad_130[0x1C];
    uint32_t unk14C;                          // 14C  std::uint32_t
    uint32_t flags;                           // 150  std::uint32_t  // src: GUESS (confidence: high) (bit 0x100000 set around malloc in png_zalloc; bits 0xC0000 control warning prefixes)
    unsigned char _pad_154[0x4];
    void* unk158;                             // 158  // src: SHAPE (gap member: 4 accesses in 2 functions, width from our code; no class evidence)
    uint32_t unk160;                          // 160  std::uint32_t
    unsigned char _pad_164[0x4];
    void* zstreamNextOut;                     // 168  // src: GUESS (confidence: high) (inside the deflate stream; reset to the start of the output buffer)
    uint32_t zstreamAvailOut;                 // 170  std::uint32_t  // src: GUESS (confidence: high) (inside the deflate stream; a chunk is stored when it reaches 0, then it is refilled)
    unsigned char _pad_174[0x4];
    void* unk178;                             // 178
    unsigned char _pad_180[0x8];
    void* unk188;                             // 188
    void* unk190;                             // 190
    PngReadContext* unk198;                   // 198
    unsigned char _pad_1A0[0x10];
    void* zbuf;                               // 1B0  // src: GUESS (confidence: high) (buffer allocated for zlib output and copied out into compressed chunks)
    uint32_t zbufSize;                        // 1B8  std::uint32_t  // src: GUESS (confidence: high) (set to 0x2000 and used to allocate the zlib output buffer)
    unsigned char _pad_1BC[0x8];
    uint32_t unk1C4;                          // 1C4  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_1C8[0xC];
    uint32_t unk1D4;                          // 1D4  std::uint32_t
    uint32_t unk1D8;                          // 1D8  std::uint32_t
    unsigned char _pad_1DC[0x5C];
    uint32_t unk238;                          // 238  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_23C[0x1B];
    uint8_t unk257;                           // 257  std::uint8_t
    unsigned char _pad_258[0x2];
    uint8_t unk25A;                           // 25A  std::uint8_t
    unsigned char _pad_25B[0x1CD];
    void* unk428;                             // 428
    unsigned char _pad_430[0x28];
    uint8_t unk458;                           // 458  std::uint8_t
    unsigned char _pad_459[0x3];
    uint32_t unk45C;                          // 45C  std::uint32_t
    uint32_t unk460;                          // 460  std::uint32_t
    unsigned char _pad_464[0x4];
};

static_assert(sizeof(PngReadContext) == 0x468, "PngReadContext layout");
static_assert(offsetof(PngReadContext, errorHandler) == 0x100, "PngReadContext layout");
static_assert(offsetof(PngReadContext, warningHandler) == 0x108, "PngReadContext layout");
static_assert(offsetof(PngReadContext, unk120) == 0x120, "PngReadContext layout");
static_assert(offsetof(PngReadContext, unk128) == 0x128, "PngReadContext layout");
static_assert(offsetof(PngReadContext, unk14C) == 0x14C, "PngReadContext layout");
static_assert(offsetof(PngReadContext, flags) == 0x150, "PngReadContext layout");
static_assert(offsetof(PngReadContext, unk158) == 0x158, "PngReadContext layout");
static_assert(offsetof(PngReadContext, unk160) == 0x160, "PngReadContext layout");
static_assert(offsetof(PngReadContext, zstreamNextOut) == 0x168, "PngReadContext layout");
static_assert(offsetof(PngReadContext, zstreamAvailOut) == 0x170, "PngReadContext layout");
static_assert(offsetof(PngReadContext, unk178) == 0x178, "PngReadContext layout");
static_assert(offsetof(PngReadContext, unk188) == 0x188, "PngReadContext layout");
static_assert(offsetof(PngReadContext, unk190) == 0x190, "PngReadContext layout");
static_assert(offsetof(PngReadContext, unk198) == 0x198, "PngReadContext layout");
static_assert(offsetof(PngReadContext, zbuf) == 0x1B0, "PngReadContext layout");
static_assert(offsetof(PngReadContext, zbufSize) == 0x1B8, "PngReadContext layout");
static_assert(offsetof(PngReadContext, unk1C4) == 0x1C4, "PngReadContext layout");
static_assert(offsetof(PngReadContext, unk1D4) == 0x1D4, "PngReadContext layout");
static_assert(offsetof(PngReadContext, unk1D8) == 0x1D8, "PngReadContext layout");
static_assert(offsetof(PngReadContext, unk238) == 0x238, "PngReadContext layout");
static_assert(offsetof(PngReadContext, unk257) == 0x257, "PngReadContext layout");
static_assert(offsetof(PngReadContext, unk25A) == 0x25A, "PngReadContext layout");
static_assert(offsetof(PngReadContext, unk428) == 0x428, "PngReadContext layout");
static_assert(offsetof(PngReadContext, unk458) == 0x458, "PngReadContext layout");
static_assert(offsetof(PngReadContext, unk45C) == 0x45C, "PngReadContext layout");
static_assert(offsetof(PngReadContext, unk460) == 0x460, "PngReadContext layout");
