// BSResource::Location -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResource/BSResource__Location.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSResource__Location;

struct BSResource__Location_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSResource__Location* self, unsigned int flags);
    /* 001 */ void* DoMount;
    /* 002 */ void (*DoUnmount)(BSResource__Location* self);
    /* 003 */ void* DoCreateStream;
    /* 004 */ void* DoCreateAsyncStream;
    /* 005 */ void* DoTraversePrefix;
    /* 006 */ void* DoGetInfo1;
    /* 007 */ void* DoGetInfo2;
    /* 008 */ void* DoDelete;
    /* 009 */ const char* (*DoGetName)(BSResource__Location* self);
    /* 00A */ uint32_t (*DoQBufferHint)(BSResource__Location* self);
    /* 00B */ uint32_t (*DoGetMinimumAsyncPacketSize)(BSResource__Location* self);
};
static_assert(sizeof(BSResource__Location_vtbl) == 0x60, "BSResource__Location vtable");

struct BSResource__Location {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResource__Location();             // slot 000
    virtual void DoMount();                             // slot 001  signature unknown
    virtual void DoUnmount();                           // slot 002
    virtual void DoCreateStream();                      // slot 003  signature unknown
    virtual void DoCreateAsyncStream();                 // slot 004  signature unknown
    virtual void DoTraversePrefix();                    // slot 005  signature unknown
    virtual void DoGetInfo1();                          // slot 006  signature unknown
    virtual void DoGetInfo2();                          // slot 007  signature unknown
    virtual void DoDelete();                            // slot 008  signature unknown
    virtual const char* DoGetName();                    // slot 009
    virtual uint32_t DoQBufferHint();                   // slot 00A
    virtual uint32_t DoGetMinimumAsyncPacketSize();     // slot 00B

    // flat union member was: const BSResource__Location_vtbl* vtbl;        // classhdr: vtable access

    bool mounted;                             // 08
    uint8_t pad09;                            // 09  std::uint8_t
    uint16_t pad0A;                           // 0A  std::uint16_t
    uint32_t pad0C;                           // 0C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void** Location();                       // sub_14020b1b0
    __declspec(noinline) BSResource__Location* Destruct_14020b300(unsigned flags /* src: GUESS (high) */) noexcept; // sub_14020b300
    __declspec(noinline) void Destruct_140ed07b0() noexcept;               // sub_140ed07b0
};

static_assert(sizeof(BSResource__Location) == 0x10, "BSResource__Location layout");
static_assert(offsetof(BSResource__Location, mounted) == 0x08, "BSResource__Location layout");
static_assert(offsetof(BSResource__Location, pad09) == 0x09, "BSResource__Location layout");
static_assert(offsetof(BSResource__Location, pad0A) == 0x0A, "BSResource__Location layout");
static_assert(offsetof(BSResource__Location, pad0C) == 0x0C, "BSResource__Location layout");
