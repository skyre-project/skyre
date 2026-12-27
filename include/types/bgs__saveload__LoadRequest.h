// bgs::saveload::LoadRequest -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/bgs/bgs__saveload__LoadRequest.cpp;
// keep it in step with the class file.
// REAL BASES: bgs__saveload__Request at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bgs__saveload__Request=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/bgs__saveload__Request.h"

struct bgs__saveload__LoadRequest;

struct bgs__saveload__LoadRequest_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bgs__saveload__LoadRequest* self, unsigned int flags);
};
static_assert(sizeof(bgs__saveload__LoadRequest_vtbl) == 0x8, "bgs__saveload__LoadRequest vtable");

struct bgs__saveload__LoadRequest : public bgs__saveload__Request {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bgs__saveload__LoadRequest();       // slot 000

    // flat union member was: const bgs__saveload__LoadRequest_vtbl* vtbl;  // classhdr: vtable access

    uint64_t saveFile;                        // 18  std::uint64_t  // src: GUESS (confidence: medium) (constructor takes over the opened save BSFile from the caller)
    int32_t unk20;                            // 20  std::int32_t
    uint8_t skipMissingContentCheck;          // 24  std::uint8_t  // src: GUESS (confidence: medium) (true when the missing content dialogue is off or was already answered)
    uint8_t skipLoadOrderCheck;               // 25  std::uint8_t  // src: GUESS (confidence: medium) (set true only when the different load order dialogue reissues the load)
    unsigned char _pad_26[0x2];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bgs__saveload__LoadRequest* BGSObjectTaker(void** srcPtr /* src: GUESS (medium) */, int value /* src: GUESS (low) */, bool flag24 /* src: GUESS (low) */, bool flag25 /* src: GUESS (low) */); // sub_14062b950
    SKD_METHOD bgs__saveload__LoadRequest* Destruct_14062e200(unsigned int freeMemory /* src: GUESS (medium) */); // sub_14062e200
};

static_assert(sizeof(bgs__saveload__LoadRequest) == 0x28, "bgs__saveload__LoadRequest layout");
static_assert(offsetof(bgs__saveload__LoadRequest, _refCount) == 0x08, "bgs__saveload__LoadRequest layout");
static_assert(offsetof(bgs__saveload__LoadRequest, requestFlags) == 0x0C, "bgs__saveload__LoadRequest layout");
static_assert(offsetof(bgs__saveload__LoadRequest, requestID) == 0x10, "bgs__saveload__LoadRequest layout");
static_assert(offsetof(bgs__saveload__LoadRequest, pad14) == 0x14, "bgs__saveload__LoadRequest layout");
static_assert(offsetof(bgs__saveload__LoadRequest, saveFile) == 0x18, "bgs__saveload__LoadRequest layout");
static_assert(offsetof(bgs__saveload__LoadRequest, unk20) == 0x20, "bgs__saveload__LoadRequest layout");
static_assert(offsetof(bgs__saveload__LoadRequest, skipMissingContentCheck) == 0x24, "bgs__saveload__LoadRequest layout");
static_assert(offsetof(bgs__saveload__LoadRequest, skipLoadOrderCheck) == 0x25, "bgs__saveload__LoadRequest layout");
