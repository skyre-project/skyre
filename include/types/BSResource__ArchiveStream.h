// BSResource::ArchiveStream -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource/BSResource__ArchiveStream.cpp, src/engine/bsresource/BSResource/BSResource__ArchiveStream_p2.cpp, src/engine/bsresource/BSResource/BSResource__ArchiveStream_p3.cpp, src/engine/bsresource/BSResource/BSResource__ArchiveStream_p4.cpp;
// keep it in step with the class file.
// REAL BASES: BSResource__Stream at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSResource__Stream=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSResource__Stream.h"

struct BSResource__ArchiveStream;

struct BSResource__ArchiveStream_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSResource__ArchiveStream* self, unsigned int flags);
    /* 001 */ void* DoOpen;
    /* 002 */ void (*DoClose)(BSResource__ArchiveStream* self);
    /* 003 */ uint64_t (*DoGetKey)(BSResource__ArchiveStream* self);
    /* 004 */ void* DoGetInfo;
    /* 005 */ void (*DoClone)(BSResource__ArchiveStream* self, void* out);
    /* 006 */ void* DoRead;
    /* 007 */ void* DoWrite;
    /* 008 */ void* DoSeek;
    /* 009 */ void* DoSetEndOfStream;
    /* 00A */ bool (*DoGetName)(BSResource__ArchiveStream* self, void* dst);
    /* 00B */ void* DoCreateAsync;
    /* 00C */ uint32_t (*DoGetSize)(BSResource__ArchiveStream* self);
};
static_assert(sizeof(BSResource__ArchiveStream_vtbl) == 0x68, "BSResource__ArchiveStream vtable");

struct BSResource__CompressedArchiveStream;  // classhdr: method type
struct BSResourceArchiveEntry;  // classhdr: method type
struct BSResource__ArchiveStream : public BSResource__Stream {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResource__ArchiveStream();        // slot 000
    virtual void DoOpen() override;                     // slot 001  retail: sub_140ec6c60
    virtual void DoClose() override;                    // slot 002  retail: sub_140ec6e50
    virtual uint64_t DoGetKey() override;               // slot 003  retail: sub_140ec6ff0
    virtual void DoClone(void* out) override;           // slot 005  retail: sub_140ec6be0
    virtual void DoRead() override;                     // slot 006  retail: sub_140ec6cf0
    virtual void DoWrite() override;                    // slot 007  retail: sub_140ecbb10
    virtual void DoSeek() override;                     // slot 008  retail: sub_140ec6db0
    virtual bool DoGetName(void* dst) override;         // slot 00A  retail: sub_140ec6e70
    virtual void DoCreateAsync() override;              // slot 00B  retail: sub_140ec6ea0
    virtual uint32_t DoGetSize() throw(...);                       // slot 00C

    // flat union member was: const BSResource__ArchiveStream_vtbl* vtbl;   // classhdr: vtable access

    void* source;                             // 18
    uint32_t startOffset;                     // 20  std::uint32_t
    uint32_t currentOffset;                   // 24  std::uint32_t
    clib::BSFixedString name;                 // 28  BSFixedString

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DestroyBody();                     // sub_140ec6700
    SKD_METHOD void CompareExchange(int** out /* src: GUESS (medium) */); // sub_140ec6830
    __declspec(noinline) unsigned int ReadLengthPrefixedString(long long* stream /* src: GUESS (medium) */) throw(...); // sub_140ec6a10
    __declspec(noinline) unsigned ReadName();                     // sub_140ec6c60
    SKD_METHOD unsigned Read(void* dst /* src: GUESS (medium) */, size_t n /* src: GUESS (medium) */, unsigned* outRead /* src: GUESS (medium) */); // sub_140ec6cf0
    SKD_METHOD int Seek(ptrdiff_t offset /* src: GUESS (high) */, int origin /* src: GUESS (high) */, long long* newPos /* src: GUESS (high) */); // sub_140ec6db0
    SKD_METHOD char TakeName(void* out /* src: GUESS (medium) */); // sub_140ec6e70
    SKD_METHOD unsigned long long GetNameHash();        // sub_140ec6ff0
    SKD_METHOD void* Destruct_140ec70f0();              // sub_140ec70f0
    SKD_METHOD BSResource__ArchiveStream* Destruct_140eca650(unsigned flags /* src: GUESS (medium) */); // sub_140eca650
    SKD_METHOD BSResource__ArchiveStream* ArchiveStream(int** sharedHandle /* src: GUESS (medium) */, unsigned tagA /* src: GUESS (low) */, unsigned size /* src: GUESS (low) */, void* subInit /* src: GUESS (low) */); // sub_140ec6690
    SKD_METHOD unsigned CreateBlockStream(void* out /* src: GUESS (medium) smart-pointer slot */); // sub_140ec6ea0
    SKD_METHOD long long Close();                       // sub_14020f530
    SKD_METHOD void DoClone_140ec6be0(void* out__p);    // sub_140ec6be0
    SKD_METHOD BSResource__CompressedArchiveStream* ArchiveStream_140ec6990(BSResourceArchiveEntry* src); // sub_140ec6990
    SKD_METHOD char* Destruct_140eca520(unsigned flags); // sub_140eca520
};

static_assert(sizeof(BSResource__ArchiveStream) == 0x30, "BSResource__ArchiveStream layout");
static_assert(offsetof(BSResource__ArchiveStream, totalSize) == 0x08, "BSResource__ArchiveStream layout");
static_assert(offsetof(BSResource__ArchiveStream, unk0C) == 0x0C, "BSResource__ArchiveStream layout");
static_assert(offsetof(BSResource__ArchiveStream, flags) == 0x10, "BSResource__ArchiveStream layout");
static_assert(offsetof(BSResource__ArchiveStream, source) == 0x18, "BSResource__ArchiveStream layout");
static_assert(offsetof(BSResource__ArchiveStream, startOffset) == 0x20, "BSResource__ArchiveStream layout");
static_assert(offsetof(BSResource__ArchiveStream, currentOffset) == 0x24, "BSResource__ArchiveStream layout");
static_assert(offsetof(BSResource__ArchiveStream, name) == 0x28, "BSResource__ArchiveStream layout");
