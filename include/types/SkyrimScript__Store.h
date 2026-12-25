// SkyrimScript::Store -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript__Store.cpp;
// keep it in step with the class file.
// REAL BASES: BSScript__IStore at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSScript__IStore=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSScript__IStore.h"

struct BSResource__ArchiveStream;
struct SkyrimScript__Store;

struct SkyrimScript__Store_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SkyrimScript__Store* self, unsigned int flags);
    /* 001 */ uint64_t (*GetSize)(SkyrimScript__Store* self);
    /* 002 */ uint64_t (*GetPosition)(SkyrimScript__Store* self);
    /* 003 */ void* Seek;
    /* 004 */ void* Read;
    /* 005 */ void* Write;
    /* 006 */ bool (*Open)(SkyrimScript__Store* self, const char* fileName);
    /* 007 */ void (*Close)(SkyrimScript__Store* self);
    /* 008 */ void* (*StoreName)(SkyrimScript__Store* self);
    /* 009 */ bool (*GetIsOpen)(SkyrimScript__Store* self);
    /* 00A */ bool (*GetIsGood)(SkyrimScript__Store* self);
    /* 00B */ void* GetIsEOS;  // src: LE_MAP
};
static_assert(sizeof(SkyrimScript__Store_vtbl) == 0x60, "SkyrimScript__Store vtable");

struct SkyrimScript__Store : public BSScript__IStore {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript__Store();              // slot 000
    virtual SKD_METHOD uint64_t GetSize() override;     // slot 001  sub_1409cee30
    virtual uint64_t GetPosition() override;            // slot 002  retail: sub_1409cee70
    virtual SKD_METHOD uint32_t Seek(int off /* src: GUESS (medium) */, int whence /* src: GUESS (medium) */) override; // slot 003  sub_1409ceeb0
    virtual SKD_METHOD uint32_t Read(unsigned n /* src: GUESS (high) */, void* dst /* src: GUESS (high) */) override; // slot 004  sub_1409cef50
    virtual bool Open(const char* fileName) override;   // slot 006  retail: sub_1409ceac0
    virtual SKD_METHOD void Close() override;           // slot 007  sub_1409ceca0
    virtual void* StoreName() override;                // slot 008  retail: sub_1409cf1f0
    virtual bool GetIsOpen() override;                  // slot 009  retail: sub_1409cf0f0
    virtual bool GetIsGood() override;                  // slot 00A  retail: sub_1409cf0e0
    virtual void GetIsEOS() override;                   // slot 00B  retail: sub_1409cede0

    // flat union member was: const SkyrimScript__Store_vtbl* vtbl;         // classhdr: vtable access

    uint64_t filePosition;                    // 20  std::uint64_t  // src: GUESS (confidence: high) (seek writes it, reads add to it, end is when it equals the total size)
    BSResource__ArchiveStream* stream;        // 28  BSResource::Stream*  (run time: BSResource::ArchiveStream)
    clib::BSFixedString relPath;              // 30  BSFixedString
    bool hasOpenFile;                         // 38
    bool fileIsGood;                          // 39
    uint16_t pad3A;                           // 3A  std::uint16_t
    uint32_t pad3C;                           // 3C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct_1409ce8f0();               // sub_1409ce8f0
    SKD_METHOD unsigned int Open_1409ceac0(const char* name); // sub_1409ceac0
    SKD_METHOD bool IsAtEnd();                          // sub_1409cede0
    SKD_METHOD unsigned Tell();                         // sub_1409cee70
    SKD_METHOD SkyrimScript__Store* Destruct_1409cf0a0(unsigned flags); // sub_1409cf0a0
    SKD_METHOD unsigned int GetIsGood_1409cf0e0();      // sub_1409cf0e0
    SKD_METHOD unsigned int GetIsOpen_1409cf0f0();      // sub_1409cf0f0
};

static_assert(sizeof(SkyrimScript__Store) == 0x40, "SkyrimScript__Store layout");
static_assert(offsetof(SkyrimScript__Store, _refCount) == 0x08, "SkyrimScript__Store layout");
static_assert(offsetof(SkyrimScript__Store, swapBytes) == 0x0C, "SkyrimScript__Store layout");
static_assert(offsetof(SkyrimScript__Store, unk0D) == 0x0D, "SkyrimScript__Store layout");
static_assert(offsetof(SkyrimScript__Store, unk0E) == 0x0E, "SkyrimScript__Store layout");
static_assert(offsetof(SkyrimScript__Store, streamBuffer) == 0x10, "SkyrimScript__Store layout");
static_assert(offsetof(SkyrimScript__Store, useStreamBuffer) == 0x18, "SkyrimScript__Store layout");
static_assert(offsetof(SkyrimScript__Store, filePosition) == 0x20, "SkyrimScript__Store layout");
static_assert(offsetof(SkyrimScript__Store, stream) == 0x28, "SkyrimScript__Store layout");
static_assert(offsetof(SkyrimScript__Store, relPath) == 0x30, "SkyrimScript__Store layout");
static_assert(offsetof(SkyrimScript__Store, hasOpenFile) == 0x38, "SkyrimScript__Store layout");
static_assert(offsetof(SkyrimScript__Store, fileIsGood) == 0x39, "SkyrimScript__Store layout");
static_assert(offsetof(SkyrimScript__Store, pad3A) == 0x3A, "SkyrimScript__Store layout");
static_assert(offsetof(SkyrimScript__Store, pad3C) == 0x3C, "SkyrimScript__Store layout");
