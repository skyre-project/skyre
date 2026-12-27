// bgs::saveload::BuildSaveListRequest -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/bgs/bgs__saveload__BuildSaveListRequest.cpp;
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

struct bgs__saveload__BuildSaveListRequest;

struct bgs__saveload__BuildSaveListRequest_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bgs__saveload__BuildSaveListRequest* self, unsigned int flags);
};
static_assert(sizeof(bgs__saveload__BuildSaveListRequest_vtbl) == 0x8, "bgs__saveload__BuildSaveListRequest vtable");

struct bgs__saveload__BuildSaveListRequest : public bgs__saveload__Request {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bgs__saveload__BuildSaveListRequest(); // slot 000

    // flat union member was: const bgs__saveload__BuildSaveListRequest_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_18[0x8];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bgs__saveload__BuildSaveListRequest* Destruct_140991560(unsigned int flags /* src: GUESS (medium) */); // sub_140991560
};

static_assert(sizeof(bgs__saveload__BuildSaveListRequest) == 0x20, "bgs__saveload__BuildSaveListRequest layout");
static_assert(offsetof(bgs__saveload__BuildSaveListRequest, _refCount) == 0x08, "bgs__saveload__BuildSaveListRequest layout");
static_assert(offsetof(bgs__saveload__BuildSaveListRequest, requestFlags) == 0x0C, "bgs__saveload__BuildSaveListRequest layout");
static_assert(offsetof(bgs__saveload__BuildSaveListRequest, requestID) == 0x10, "bgs__saveload__BuildSaveListRequest layout");
static_assert(offsetof(bgs__saveload__BuildSaveListRequest, pad14) == 0x14, "bgs__saveload__BuildSaveListRequest layout");
