// BSResource::?A0x5f811faa::LooseFileAsyncStream -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource/BSResource___A0x5f811faa__LooseFileAsyncStream.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSResource___A0x5f811faa__LooseFileAsyncStream {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResource___A0x5f811faa__LooseFileAsyncStream(); // slot 000 (no vtable struct)

    clib::BSFixedString pathPrefix;           // 08  BSFixedString  // src: GUESS (confidence: medium) (first of the three strings concatenated into the file path)
    clib::BSFixedString pathDirectory;        // 10  BSFixedString  // src: GUESS (confidence: medium) (middle of the three strings concatenated into the file path)
    clib::BSFixedString fileName;             // 18  BSFixedString  // src: GUESS (confidence: medium) (last of the three strings concatenated into the file path)
    uint32_t fileStatus;                      // 20  std::uint32_t  // src: GUESS (confidence: medium) (start of the system file object: result of the last file call below, mode bits in 0xA0000000)
    unsigned char _pad_24[0xC];
    void* __vftable_BSResource__AsyncStream_; // 30
    uint32_t totalSize;                       // 38  std::uint32_t
    uint32_t unk0C;                           // 3C  std::uint32_t
    uint32_t flags;                           // 40  std::uint32_t
    unsigned char _pad_44[0x4];
    uint32_t unk18_48;                        // 48  std::uint32_t
    unsigned char _pad_4C[0x4];
    uint64_t functor;                         // 50  std::uint64_t  // src: GUESS (confidence: high) +0x50 (old: unk50)
    unsigned char _pad_58[0x38];
    volatile long openCount;                  // 90  // src: GUESS (confidence: medium) (counted up on open, down on close; the first and the last caller do the work)
    unsigned char _pad_94[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSResource___A0x5f811faa__LooseFileAsyncStream* Destruct_140ed57d0(char flags /* src: GUESS (medium) bit 0 = free the object */); // sub_140ed57d0
    SKD_METHOD long long* CreateAsyncChild(void* out /* src: GUESS (medium) out-slot for the new child */); // sub_140ed5a00
    __declspec(noinline) void ReleaseSecondary();                 // sub_140ed5c80
    SKD_METHOD unsigned BeginOpen();                    // sub_140ed5df0
    SKD_METHOD long long DoStartPacketAlignedBufferedRead(size_t offset /* src: GUESS (low) */, size_t size /* src: GUESS (low) */, unsigned long long buffer /* src: GUESS (low) */); // sub_140ed6330
    SKD_METHOD int Read(void* buffer /* src: GUESS (medium) */, unsigned len /* src: GUESS (medium) */, long long out /* src: GUESS (medium) */); // sub_140ed6360
    SKD_METHOD int Write(const void* buffer /* src: GUESS (medium) */, unsigned size /* src: GUESS (medium) */, ptrdiff_t offset /* src: GUESS (low) */); // sub_140ed63c0
    SKD_METHOD int ProcessRequest(long long request /* src: GUESS (low) */); // sub_140ed6420
};

static_assert(sizeof(BSResource___A0x5f811faa__LooseFileAsyncStream) == 0x98, "BSResource___A0x5f811faa__LooseFileAsyncStream layout");
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileAsyncStream, pathPrefix) == 0x08, "BSResource___A0x5f811faa__LooseFileAsyncStream layout");
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileAsyncStream, pathDirectory) == 0x10, "BSResource___A0x5f811faa__LooseFileAsyncStream layout");
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileAsyncStream, fileName) == 0x18, "BSResource___A0x5f811faa__LooseFileAsyncStream layout");
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileAsyncStream, __vftable_BSResource__AsyncStream_) == 0x30, "BSResource___A0x5f811faa__LooseFileAsyncStream layout");
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileAsyncStream, totalSize) == 0x38, "BSResource___A0x5f811faa__LooseFileAsyncStream layout");
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileAsyncStream, unk0C) == 0x3C, "BSResource___A0x5f811faa__LooseFileAsyncStream layout");
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileAsyncStream, flags) == 0x40, "BSResource___A0x5f811faa__LooseFileAsyncStream layout");
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileAsyncStream, unk18_48) == 0x48, "BSResource___A0x5f811faa__LooseFileAsyncStream layout");
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileAsyncStream, functor) == 0x50, "BSResource___A0x5f811faa__LooseFileAsyncStream layout");
