// BSResource::CacheDrive -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource/BSResource__CacheDrive.cpp, src/engine/bsresource/BSResource__CacheDrive.cpp;
// keep it in step with the class file.
// REAL BASES: BSResource__Location at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSResource__Location=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSResource__Location.h"

struct BSResource__CacheDrive__Impl;
struct BSResource__CacheDrive;

struct BSResource__CacheDrive_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSResource__CacheDrive* self, unsigned int flags);
    /* 001 */ void* DoMount;
    /* 002 */ void (*DoUnmount)(BSResource__CacheDrive* self);
    /* 003 */ void* DoCreateStream;
    /* 004 */ void* DoCreateAsyncStream;
    /* 005 */ void* DoTraversePrefix;
    /* 006 */ void* DoGetInfo1;
    /* 007 */ void* DoGetInfo2;
    /* 008 */ void* DoDelete;
    /* 009 */ const char* (*DoGetName)(BSResource__CacheDrive* self);
    /* 00A */ uint32_t (*DoQBufferHint)(BSResource__CacheDrive* self);
    /* 00B */ uint32_t (*DoGetMinimumAsyncPacketSize)(BSResource__CacheDrive* self);
};
static_assert(sizeof(BSResource__CacheDrive_vtbl) == 0x60, "BSResource__CacheDrive vtable");

struct BSResource__CacheDrive : public BSResource__Location {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResource__CacheDrive();           // slot 000
    virtual void DoCreateStream() override;             // slot 003  retail: sub_140ed9be0
    virtual void DoCreateAsyncStream() override;        // slot 004  retail: sub_140ed9c70
    virtual void DoTraversePrefix() override;           // slot 005  retail: sub_140ed9d00
    virtual void DoGetInfo1() override;                 // slot 006  retail: sub_140ed9de0
    virtual void DoGetInfo2() override;                 // slot 007  retail: sub_140ed9d70
    virtual void DoDelete() override;                   // slot 008  retail: sub_140ed9e60
    virtual SKD_METHOD unsigned int DoGetMinimumAsyncPacketSize() override; // slot 00B  sub_140ed9ec0

    // flat union member was: const BSResource__CacheDrive_vtbl* vtbl;      // classhdr: vtable access

    BSResource__CacheDrive__Impl* impl;       // 10  // src: FO4_PDB +0x10 (old: unk10)  // type src: FO4_PDB
    int32_t minimumAsyncPacketSize;           // 18  std::int32_t  // src: FO4_PDB +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
    void* partitions;                         // 20  // src: FO4_PDB +0x20 (old: unk20)
    uint32_t numPartitions;                   // 28  std::uint32_t  // src: FO4_PDB +0x28 (old: unk28)
    int8_t asyncSupported;                    // 2C  std::int8_t  // src: FO4_PDB +0x2C (old: unk2C)
    int8_t available;                         // 2D  std::int8_t  // src: FO4_PDB +0x2D (old: unk2D)
    unsigned char _pad_2E[0x2];

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) BSResource__CacheDrive* CacheDrive(unsigned char arg /* src: GUESS (low) */); // sub_140ed7e60
    __declspec(noinline) void Destruct_140ed7f20();               // sub_140ed7f20
    SKD_METHOD int ProcessEntries(void* ctx /* src: GUESS (low) */, void* firstExtra /* src: GUESS (low) */, void* secondExtra /* src: GUESS (low) */, char flag /* src: GUESS (low) */); // sub_140ed9be0
    SKD_METHOD int VisitEntries(void* ctx /* src: GUESS (low) */, void* firstExtra /* src: GUESS (low) */, void* secondExtra /* src: GUESS (low) */, char flag /* src: GUESS (low) */); // sub_140ed9c70
    SKD_METHOD int NotifyEntries(void* apPrefix /* name src: FO4_PDB */, void* arTraverser /* name src: FO4_PDB */); // sub_140ed9d00
    SKD_METHOD int ApplyToAllEntries(void* ctx /* src: GUESS (low) */, void* extra /* src: GUESS (low) */); // sub_140ed9d70
    SKD_METHOD int FindMatchingEntry(void* apPath /* name src: FO4_PDB */, void* arResult /* name src: FO4_PDB */, char** arpLocation /* name src: FO4_PDB */); // sub_140ed9de0
    SKD_METHOD int AllEntriesReturnTrue(void* apPath /* name src: FO4_PDB */); // sub_140ed9e60
    SKD_METHOD int ReleaseHeldEntry(char wait /* src: GUESS (medium) */); // sub_140ed8180
    SKD_METHOD void ReleaseOrForwardRequest();          // sub_140ed8250
    SKD_METHOD unsigned long long RegisterTask(void* source__p, int mode /* src: GUESS (low) */); // sub_140ed7f90
    SKD_METHOD void Exit();                             // sub_140ed82a0
    SKD_METHOD long long CreateStreamInternal(void* filter__p, long long ctx /* src: GUESS (low) */, void* outEntry__p); // sub_140ed9ed0
    static SKD_METHOD void VMessage(const char* fmt, ...); // sub_140ed7e40
};

static_assert(sizeof(BSResource__CacheDrive) == 0x30, "BSResource__CacheDrive layout");
static_assert(offsetof(BSResource__CacheDrive, mounted) == 0x08, "BSResource__CacheDrive layout");
static_assert(offsetof(BSResource__CacheDrive, pad09) == 0x09, "BSResource__CacheDrive layout");
static_assert(offsetof(BSResource__CacheDrive, pad0A) == 0x0A, "BSResource__CacheDrive layout");
static_assert(offsetof(BSResource__CacheDrive, pad0C) == 0x0C, "BSResource__CacheDrive layout");
static_assert(offsetof(BSResource__CacheDrive, impl) == 0x10, "BSResource__CacheDrive layout");
static_assert(offsetof(BSResource__CacheDrive, minimumAsyncPacketSize) == 0x18, "BSResource__CacheDrive layout");
static_assert(offsetof(BSResource__CacheDrive, partitions) == 0x20, "BSResource__CacheDrive layout");
static_assert(offsetof(BSResource__CacheDrive, numPartitions) == 0x28, "BSResource__CacheDrive layout");
static_assert(offsetof(BSResource__CacheDrive, asyncSupported) == 0x2C, "BSResource__CacheDrive layout");
static_assert(offsetof(BSResource__CacheDrive, available) == 0x2D, "BSResource__CacheDrive layout");
