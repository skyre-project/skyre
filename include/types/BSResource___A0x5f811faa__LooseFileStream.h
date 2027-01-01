// BSResource::?A0x5f811faa::LooseFileStream -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource/BSResource___A0x5f811faa__LooseFileStream.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSResource___A0x5f811faa__LooseFileStream {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResource___A0x5f811faa__LooseFileStream(); // slot 000 (no vtable struct)

    clib::BSFixedString pathPrefix;           // 08  BSFixedString  // src: GUESS (confidence: medium) (first of the three strings concatenated into the file path)
    clib::BSFixedString pathDirectory;        // 10  BSFixedString  // src: GUESS (confidence: medium) (middle of the three strings concatenated into the file path)
    clib::BSFixedString fileName;             // 18  BSFixedString  // src: GUESS (confidence: medium) (last of the three strings concatenated into the file path)
    uint32_t fileStatus;                      // 20  std::uint32_t  // src: GUESS (confidence: medium) (start of the system file object: result of the last file call below, mode bits in 0xA0000000)
    unsigned char _pad_24[0xC];
    void* __vftable_BSResource__Stream_;      // 30
    uint32_t totalSize;                       // 38  std::uint32_t
    uint32_t unk0C;                           // 3C  std::uint32_t
    uint32_t flags;                           // 40  std::uint32_t
    unsigned char _pad_44[0x4];
    void* location;                           // 48  // src: GUESS (confidence: medium) (asked for the buffer size hint, passed on when an async stream is made from this one)
    uint64_t position;                        // 50  std::uint64_t  // src: GUESS (confidence: high) (read/write position in the file)
    void* blockCache;                         // 58  // src: GUESS (confidence: medium) (buffer that takes over reads and writes when present)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSResource___A0x5f811faa__LooseFileStream* Destruct_140ed5840(unsigned flags /* src: GUESS (high) */) noexcept; // sub_140ed5840
    SKD_METHOD long long* Clone(void* out /* src: GUESS (medium) */); // sub_140ed5b40
    SKD_METHOD void Destruct_140ed5cd0();               // sub_140ed5cd0
    SKD_METHOD int OpenFileThunk(void* extra /* src: GUESS (low) */); // sub_140ed5d20
    SKD_METHOD bool GetFullPath(void* out /* src: GUESS (medium) */); // sub_140ed5d70
    SKD_METHOD unsigned Open();                         // sub_140ed5e60
    SKD_METHOD unsigned Read(void* buf /* src: GUESS (medium) */, size_t size /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */); // sub_140ed6010
    SKD_METHOD unsigned Seek(ptrdiff_t off, int whence, long long* out); // sub_140ed6180
    SKD_METHOD unsigned RefreshFileSize();              // sub_140ed62b0
    SKD_METHOD unsigned Write(long long buffer /* src: GUESS (low) */, long long byteCount /* src: GUESS (low) */, unsigned long long* bytes /* src: GUESS (medium) */); // sub_140ed6490
};

static_assert(sizeof(BSResource___A0x5f811faa__LooseFileStream) == 0x60, "BSResource___A0x5f811faa__LooseFileStream layout");
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileStream, pathPrefix) == 0x08, "BSResource___A0x5f811faa__LooseFileStream layout");
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileStream, pathDirectory) == 0x10, "BSResource___A0x5f811faa__LooseFileStream layout");
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileStream, fileName) == 0x18, "BSResource___A0x5f811faa__LooseFileStream layout");
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileStream, __vftable_BSResource__Stream_) == 0x30, "BSResource___A0x5f811faa__LooseFileStream layout");
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileStream, totalSize) == 0x38, "BSResource___A0x5f811faa__LooseFileStream layout");
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileStream, unk0C) == 0x3C, "BSResource___A0x5f811faa__LooseFileStream layout");
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileStream, flags) == 0x40, "BSResource___A0x5f811faa__LooseFileStream layout");
