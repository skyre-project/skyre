// BSResource::CompressedArchiveStream -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource/BSResource__CompressedArchiveStream.cpp, src/engine/bsresource/BSResource/BSResource__CompressedArchiveStream_p2.cpp, src/engine/bsresource/BSResource/BSResource__CompressedArchiveStream_p3.cpp;
// keep it in step with the class file.
// REAL BASES: BSResource__ArchiveStream at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSResource__ArchiveStream=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSResource__ArchiveStream.h"

struct Lz4DecompressState;
struct BSResource__CompressedArchiveStream;

struct BSResource__CompressedArchiveStream_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSResource__CompressedArchiveStream* self, unsigned int flags);
    /* 001 */ void* DoOpen;
    /* 002 */ void (*DoClose)(BSResource__CompressedArchiveStream* self);
    /* 003 */ uint64_t (*DoGetKey)(BSResource__CompressedArchiveStream* self);
    /* 004 */ void* DoGetInfo;
    /* 005 */ void (*DoClone)(BSResource__CompressedArchiveStream* self, void* out);
    /* 006 */ void* DoRead;
    /* 007 */ void* DoWrite;
    /* 008 */ void* DoSeek;
    /* 009 */ void* DoSetEndOfStream;
    /* 00A */ bool (*DoGetName)(BSResource__CompressedArchiveStream* self, void* dst);
    /* 00B */ void* DoCreateAsync;
    /* 00C */ uint32_t (*DoGetSize)(BSResource__CompressedArchiveStream* self);
};
static_assert(sizeof(BSResource__CompressedArchiveStream_vtbl) == 0x68, "BSResource__CompressedArchiveStream vtable");

struct BSResource__CompressedArchiveStream : public BSResource__ArchiveStream {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResource__CompressedArchiveStream(); // slot 000
    virtual void DoOpen() override;                     // slot 001  retail: sub_140ec7940
    virtual void DoClose() override;                    // slot 002  retail: sub_140ec7ba0
    virtual void DoClone(void* out) override;           // slot 005  retail: sub_140ec7840
    virtual void DoRead() override;                     // slot 006  retail: sub_140ec7af0
    virtual void DoSeek() override;                     // slot 008  retail: sub_140ec7b20
    virtual void DoCreateAsync() override;              // slot 00B  retail: sub_140ec7ce0
    virtual uint32_t DoGetSize() override;              // slot 00C  retail: sub_140ec7140

    // flat union member was: const BSResource__CompressedArchiveStream_vtbl* vtbl; // classhdr: vtable access

    Lz4DecompressState* data;                 // 30  Data*  // type src: EXE (the code stores or reads this class here)
    uint32_t totalRead;                       // 38  std::uint32_t
    uint32_t unk3C;                           // 3C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSResource__CompressedArchiveStream* CompressedArchiveStream(void** blk /* src: GUESS (medium) */, unsigned start /* src: GUESS (medium) */, unsigned size /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */, void* name /* src: GUESS (medium) */); // sub_140ec7050
    SKD_METHOD BSResource__CompressedArchiveStream* CompressedArchiveStream_140ec7160(char* src /* src: GUESS (medium) source archive stream */); // sub_140ec7160
    SKD_METHOD unsigned Read(char* dst, size_t n, unsigned long long* got); // sub_140ec7380
    SKD_METHOD unsigned Seek(ptrdiff_t off /* src: GUESS (high) */, int mode /* src: GUESS (high) */, unsigned long long* outPos /* src: GUESS (medium) */); // sub_140ec7b20
    SKD_METHOD void Reset();                            // sub_140ec7ba0
    SKD_METHOD BSResource__CompressedArchiveStream* Destruct_140eca7c0(unsigned flags); // sub_140eca7c0
    SKD_METHOD void DoClone_c7840(void* out /* src: GUESS (medium) */); // sub_140ec7840
    SKD_METHOD unsigned int ReadBlockHeader();          // sub_140ec7940
    SKD_METHOD int AllocateDecompressBuffer(int baseOffset /* src: GUESS (medium) */, long long requestedSize /* src: GUESS (high) */, bool aligned /* src: GUESS (medium) */); // sub_140ec71d0
    SKD_METHOD unsigned GetRemainingSize();             // sub_140ec7140
    SKD_METHOD unsigned DoRead_140ec7af0(char* dst, size_t n, unsigned long long* outRead /* src: GUESS (medium) */); // sub_140ec7af0
};

static_assert(sizeof(BSResource__CompressedArchiveStream) == 0x40, "BSResource__CompressedArchiveStream layout");
static_assert(offsetof(BSResource__CompressedArchiveStream, totalSize) == 0x08, "BSResource__CompressedArchiveStream layout");
static_assert(offsetof(BSResource__CompressedArchiveStream, unk0C) == 0x0C, "BSResource__CompressedArchiveStream layout");
static_assert(offsetof(BSResource__CompressedArchiveStream, flags) == 0x10, "BSResource__CompressedArchiveStream layout");
static_assert(offsetof(BSResource__CompressedArchiveStream, source) == 0x18, "BSResource__CompressedArchiveStream layout");
static_assert(offsetof(BSResource__CompressedArchiveStream, startOffset) == 0x20, "BSResource__CompressedArchiveStream layout");
static_assert(offsetof(BSResource__CompressedArchiveStream, currentOffset) == 0x24, "BSResource__CompressedArchiveStream layout");
static_assert(offsetof(BSResource__CompressedArchiveStream, name) == 0x28, "BSResource__CompressedArchiveStream layout");
static_assert(offsetof(BSResource__CompressedArchiveStream, data) == 0x30, "BSResource__CompressedArchiveStream layout");
static_assert(offsetof(BSResource__CompressedArchiveStream, totalRead) == 0x38, "BSResource__CompressedArchiveStream layout");
static_assert(offsetof(BSResource__CompressedArchiveStream, unk3C) == 0x3C, "BSResource__CompressedArchiveStream layout");
