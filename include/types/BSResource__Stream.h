// BSResource::Stream -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource/BSResource__Stream.cpp;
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

struct BSResource__Stream;

struct BSResource__Stream_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSResource__Stream* self, unsigned int flags);
    /* 001 */ void* DoOpen;
    /* 002 */ void (*DoClose)(BSResource__Stream* self);
    /* 003 */ uint64_t (*DoGetKey)(BSResource__Stream* self);
    /* 004 */ void* DoGetInfo;
    /* 005 */ void (*DoClone)(BSResource__Stream* self, void* out);
    /* 006 */ void* DoRead;
    /* 007 */ void* DoWrite;
    /* 008 */ void* DoSeek;
    /* 009 */ void* DoSetEndOfStream;
    /* 00A */ bool (*DoGetName)(BSResource__Stream* self, void* dst);
    /* 00B */ void* DoCreateAsync;
};
static_assert(sizeof(BSResource__Stream_vtbl) == 0x60, "BSResource__Stream vtable");

struct BSResource__Stream : public BSResource__StreamBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResource__Stream();               // slot 000
    virtual void DoClone(void* out);                    // slot 005
    virtual void DoRead();                              // slot 006  signature unknown
    virtual void DoWrite();                             // slot 007  signature unknown
    virtual void DoSeek();                              // slot 008  signature unknown
    virtual void DoSetEndOfStream();                    // slot 009  signature unknown
    virtual bool DoGetName(void* dst);                  // slot 00A
    virtual void DoCreateAsync();                       // slot 00B  signature unknown

    // flat union member was: const BSResource__Stream_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSResource__Stream* Destruct_140eca830(char flags /* src: GUESS (medium) */); // sub_140eca830
    SKD_METHOD char GetName(void* outName /* src: GUESS (high) */); // sub_140ecb9a0
};

static_assert(sizeof(BSResource__Stream) == 0x18, "BSResource__Stream layout");
static_assert(offsetof(BSResource__Stream, totalSize) == 0x08, "BSResource__Stream layout");
static_assert(offsetof(BSResource__Stream, unk0C) == 0x0C, "BSResource__Stream layout");
static_assert(offsetof(BSResource__Stream, flags) == 0x10, "BSResource__Stream layout");
