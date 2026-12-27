// BSAnimationGraphChannel -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsanimation/BSAnimationGraphChannel.cpp;
// keep it in step with the class file.
// REAL BASES: BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIntrusiveRefCounted.h"

struct BSAnimationGraphChannel;

struct BSAnimationGraphChannel_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSAnimationGraphChannel* self, unsigned int flags);
    /* 001 */ void (*PollChannelUpdateImpl)(BSAnimationGraphChannel* self, bool arg1);
    /* 002 */ void (*ResetImpl)(BSAnimationGraphChannel* self);
};
static_assert(sizeof(BSAnimationGraphChannel_vtbl) == 0x18, "BSAnimationGraphChannel vtable");

struct BSAnimationGraphChannel : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSAnimationGraphChannel();          // slot 000
    virtual void PollChannelUpdateImpl(bool arg1);      // slot 001
    virtual void ResetImpl();                           // slot 002

    // flat union member was: const BSAnimationGraphChannel_vtbl* vtbl;     // classhdr: vtable access

    uint32_t pad0C;                           // 0C  std::uint32_t
    clib::BSFixedString channelName;          // 10  const BSFixedString
    uint32_t value;                           // 18  std::uint32_t
    uint32_t pad1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSAnimationGraphChannel* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14021f0c0
};

static_assert(sizeof(BSAnimationGraphChannel) == 0x20, "BSAnimationGraphChannel layout");
static_assert(offsetof(BSAnimationGraphChannel, _refCount) == 0x08, "BSAnimationGraphChannel layout");
static_assert(offsetof(BSAnimationGraphChannel, pad0C) == 0x0C, "BSAnimationGraphChannel layout");
static_assert(offsetof(BSAnimationGraphChannel, channelName) == 0x10, "BSAnimationGraphChannel layout");
static_assert(offsetof(BSAnimationGraphChannel, value) == 0x18, "BSAnimationGraphChannel layout");
static_assert(offsetof(BSAnimationGraphChannel, pad1C) == 0x1C, "BSAnimationGraphChannel layout");
