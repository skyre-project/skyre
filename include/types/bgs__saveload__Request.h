// bgs::saveload::Request -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/bgs/bgs__saveload__Request.cpp;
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

struct bgs__saveload__Request;

struct bgs__saveload__Request_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bgs__saveload__Request* self, unsigned int flags);
};
static_assert(sizeof(bgs__saveload__Request_vtbl) == 0x8, "bgs__saveload__Request vtable");

struct bgs__saveload__Request : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bgs__saveload__Request();           // slot 000

    // flat union member was: const bgs__saveload__Request_vtbl* vtbl;      // classhdr: vtable access

    uint32_t requestFlags;                    // 0C  std::uint32_t  // src: GUESS (confidence: medium) (ctor stores its flags argument; bit 30 and the sign bit are tested)
    uint32_t requestID;                       // 10  std::uint32_t  // src: GUESS (confidence: medium) (constructor stores its id argument here)
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bgs__saveload__Request* BGSSaveLoadRequest(int flags /* src: GUESS (medium) */, int id /* src: GUESS (medium) */); // sub_140632b30
    __declspec(noinline) void** SaveOperationRequest();           // sub_140632b80
    __declspec(noinline) bgs__saveload__Request* Destruct_140632bc0(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept; // sub_140632bc0
};

static_assert(sizeof(bgs__saveload__Request) == 0x18, "bgs__saveload__Request layout");
static_assert(offsetof(bgs__saveload__Request, _refCount) == 0x08, "bgs__saveload__Request layout");
static_assert(offsetof(bgs__saveload__Request, requestFlags) == 0x0C, "bgs__saveload__Request layout");
static_assert(offsetof(bgs__saveload__Request, requestID) == 0x10, "bgs__saveload__Request layout");
static_assert(offsetof(bgs__saveload__Request, pad14) == 0x14, "bgs__saveload__Request layout");
