// BSResource::?A0x5f811faa::LooseFileAsyncChild -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource/BSResource___A0x5f811faa__LooseFileAsyncChild.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSResource___A0x5f811faa__LooseFileAsyncChild {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResource___A0x5f811faa__LooseFileAsyncChild(); // slot 000 (no vtable struct)

    uint32_t totalSize;                       // 08  std::uint32_t
    uint32_t unk0C;                           // 0C  std::uint32_t
    uint32_t flags;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint32_t alignment;                       // 18  std::uint32_t  // src: GUESS (confidence: medium) (passed as the alignment argument of the cache block read)
    unsigned char _pad_1C[0x4];
    uint64_t functor;                         // 20  std::uint64_t  // src: GUESS (confidence: high) +0x20 (old: unk20)
    unsigned char _pad_28[0x38];
    void* parentStream;                       // 60  // src: GUESS (confidence: medium) (ref-counted shared parent: holds the file the child reads, writes and truncates)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Clone(void** outSlot /* src: GUESS (medium) */); // sub_140ed5190
    SKD_METHOD int Read(void* buffer /* src: GUESS (low) */, unsigned count /* src: GUESS (low) */, ptrdiff_t offset /* src: GUESS (low) */); // sub_140ed52d0
    SKD_METHOD long long Read_140ed5340(char* block /* src: GUESS (medium) */, size_t len /* src: GUESS (medium) */, size_t pos /* src: GUESS (medium) */); // sub_140ed5340
    SKD_METHOD int Write(const void* data /* src: GUESS (low) */, unsigned length /* src: GUESS (low) */, ptrdiff_t pos /* src: GUESS (low) */); // sub_140ed5370
    SKD_METHOD int ProcessAsyncResult(long long request /* src: GUESS (low) */); // sub_140ed53e0
    SKD_METHOD BSResource___A0x5f811faa__LooseFileAsyncChild* Destruct_140ed5730(unsigned char flags /* src: GUESS (medium) */); // sub_140ed5730
};

static_assert(sizeof(BSResource___A0x5f811faa__LooseFileAsyncChild) == 0x68, "BSResource___A0x5f811faa__LooseFileAsyncChild layout");
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileAsyncChild, totalSize) == 0x08, "BSResource___A0x5f811faa__LooseFileAsyncChild layout");
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileAsyncChild, unk0C) == 0x0C, "BSResource___A0x5f811faa__LooseFileAsyncChild layout");
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileAsyncChild, flags) == 0x10, "BSResource___A0x5f811faa__LooseFileAsyncChild layout");
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileAsyncChild, alignment) == 0x18, "BSResource___A0x5f811faa__LooseFileAsyncChild layout");
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileAsyncChild, functor) == 0x20, "BSResource___A0x5f811faa__LooseFileAsyncChild layout");
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileAsyncChild, parentStream) == 0x60, "BSResource___A0x5f811faa__LooseFileAsyncChild layout");
