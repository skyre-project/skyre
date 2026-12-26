// BSResource::AsyncStream -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource/BSResource__AsyncStream.cpp;
// keep it in step with the class file.
// REAL BASES: BSResource__StreamBase at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSResource__StreamBase=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSResource__StreamBase.h"

struct BSResource__AsyncStream;

struct BSResource__AsyncStream_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSResource__AsyncStream* self, unsigned int flags);
    /* 001 */ void* DoOpen;
    /* 002 */ void (*DoClose)(BSResource__AsyncStream* self);
    /* 003 */ uint64_t (*DoGetKey)(BSResource__AsyncStream* self);
    /* 004 */ void* DoGetInfo;
    /* 005 */ void* DoClone;  // src: LE_MAP
    /* 006 */ void* DoStartRead;  // src: LE_MAP
    /* 007 */ void* DoStartPacketAlignedBufferedRead;  // src: LE_MAP
    /* 008 */ void* DoStartWrite;  // src: LE_MAP
    /* 009 */ void* DoTruncate;  // src: LE_MAP
    /* 00A */ void* DoWait;  // src: LE_MAP
};
static_assert(sizeof(BSResource__AsyncStream_vtbl) == 0x58, "BSResource__AsyncStream vtable");

struct BSResource__AsyncStream : public BSResource__StreamBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResource__AsyncStream();          // slot 000
    virtual void DoClone();                             // slot 005  signature unknown
    virtual void DoStartRead();                         // slot 006  signature unknown
    virtual void DoStartPacketAlignedBufferedRead();    // slot 007  signature unknown
    virtual void DoStartWrite();                        // slot 008  signature unknown
    virtual void DoTruncate();                          // slot 009  signature unknown
    virtual void DoWait();                              // slot 00A  signature unknown

    // flat union member was: const BSResource__AsyncStream_vtbl* vtbl;     // classhdr: vtable access

    uint32_t minPacketSize;                   // 18  std::uint32_t  // src: FO4_PDB (confidence: high) AsyncStream::uiMinPacketSize (used to round the audio buffer size in DoStartAsyncOpen in both games)
    unsigned char _pad_1C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* AsyncArchiveStream(void* pa__p, unsigned size, int off, void* src__p); // sub_140ec9b20
    SKD_METHOD BSResource__AsyncStream* Destruct_140eca740(unsigned flags /* src: GUESS (medium) */); // sub_140eca740
    SKD_METHOD long long Open();                        // sub_140cdc9a0
};

static_assert(sizeof(BSResource__AsyncStream) == 0x20, "BSResource__AsyncStream layout");
static_assert(offsetof(BSResource__AsyncStream, totalSize) == 0x08, "BSResource__AsyncStream layout");
static_assert(offsetof(BSResource__AsyncStream, unk0C) == 0x0C, "BSResource__AsyncStream layout");
static_assert(offsetof(BSResource__AsyncStream, flags) == 0x10, "BSResource__AsyncStream layout");
static_assert(offsetof(BSResource__AsyncStream, minPacketSize) == 0x18, "BSResource__AsyncStream layout");
