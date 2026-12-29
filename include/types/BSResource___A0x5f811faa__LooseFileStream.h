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

    clib::BSFixedString unk08;                // 08  BSFixedString
    clib::BSFixedString unk10;                // 10  BSFixedString
    clib::BSFixedString unk18;                // 18  BSFixedString
    unsigned char _pad_20[0x10];
    void* __vftable_BSResource__Stream_;      // 30
    uint32_t totalSize;                       // 38  std::uint32_t
    uint32_t unk0C;                           // 3C  std::uint32_t
    uint32_t flags;                           // 40  std::uint32_t
    unsigned char _pad_44[0x4];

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

static_assert(sizeof(BSResource___A0x5f811faa__LooseFileStream) == 0x48, "BSResource___A0x5f811faa__LooseFileStream layout");
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileStream, unk08) == 0x08, "BSResource___A0x5f811faa__LooseFileStream layout");
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileStream, unk10) == 0x10, "BSResource___A0x5f811faa__LooseFileStream layout");
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileStream, unk18) == 0x18, "BSResource___A0x5f811faa__LooseFileStream layout");
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileStream, __vftable_BSResource__Stream_) == 0x30, "BSResource___A0x5f811faa__LooseFileStream layout");
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileStream, totalSize) == 0x38, "BSResource___A0x5f811faa__LooseFileStream layout");
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileStream, unk0C) == 0x3C, "BSResource___A0x5f811faa__LooseFileStream layout");
static_assert(offsetof(BSResource___A0x5f811faa__LooseFileStream, flags) == 0x40, "BSResource___A0x5f811faa__LooseFileStream layout");
