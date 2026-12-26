// BSResource::?A0x30629cf1::AsyncArchiveStream -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource/BSResource___A0x30629cf1__AsyncArchiveStream.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSResource___A0x30629cf1__AsyncArchiveStream {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResource___A0x30629cf1__AsyncArchiveStream(); // slot 000 (no vtable struct)

    uint32_t totalSize;                       // 08  std::uint32_t
    uint32_t unk0C;                           // 0C  std::uint32_t
    uint32_t flags;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    void* sourceStream;                       // 20  // src: GUESS (confidence: high) (wrapped async stream that reads and waits are forwarded to)
    uint32_t startOffset;                     // 28  std::uint32_t  // src: GUESS (confidence: high) (added to every read offset before forwarding to the wrapped stream)
    unsigned char _pad_2C[0x4];
    void* pendingReadResult;                  // 30  // src: GUESS (confidence: medium) (read argument kept on success; DoWait takes startOffset off its value)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSResource___A0x30629cf1__AsyncArchiveStream* Destruct_140eca6c0(unsigned flags /* src: GUESS (high) */); // sub_140eca6c0
    __declspec(noinline) void* Clone(void* out /* src: GUESS (high) smart-pointer slot */); // sub_140ecb830
    SKD_METHOD unsigned ReadAsync(unsigned long long buf /* src: GUESS (medium) destination buffer */, size_t size /* src: GUESS (medium) bytes to read */, size_t offset /* src: GUESS (medium) read offset before rebasing */); // sub_140ecba30
    SKD_METHOD int Release();                           // sub_140ecbad0
};

static_assert(sizeof(BSResource___A0x30629cf1__AsyncArchiveStream) == 0x38, "BSResource___A0x30629cf1__AsyncArchiveStream layout");
static_assert(offsetof(BSResource___A0x30629cf1__AsyncArchiveStream, totalSize) == 0x08, "BSResource___A0x30629cf1__AsyncArchiveStream layout");
static_assert(offsetof(BSResource___A0x30629cf1__AsyncArchiveStream, unk0C) == 0x0C, "BSResource___A0x30629cf1__AsyncArchiveStream layout");
static_assert(offsetof(BSResource___A0x30629cf1__AsyncArchiveStream, flags) == 0x10, "BSResource___A0x30629cf1__AsyncArchiveStream layout");
static_assert(offsetof(BSResource___A0x30629cf1__AsyncArchiveStream, unk18) == 0x18, "BSResource___A0x30629cf1__AsyncArchiveStream layout");
static_assert(offsetof(BSResource___A0x30629cf1__AsyncArchiveStream, sourceStream) == 0x20, "BSResource___A0x30629cf1__AsyncArchiveStream layout");
static_assert(offsetof(BSResource___A0x30629cf1__AsyncArchiveStream, startOffset) == 0x28, "BSResource___A0x30629cf1__AsyncArchiveStream layout");
static_assert(offsetof(BSResource___A0x30629cf1__AsyncArchiveStream, pendingReadResult) == 0x30, "BSResource___A0x30629cf1__AsyncArchiveStream layout");
