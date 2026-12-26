// bgs::saveload::SaveOperationRequest -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/bgs/bgs__saveload__SaveOperationRequest.cpp;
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

struct bgs__saveload__SaveOperationRequest;

struct bgs__saveload__SaveOperationRequest_vtbl {
    /* 000 */ void* (*__vecDelDtor)(bgs__saveload__SaveOperationRequest* self, unsigned int flags);
};
static_assert(sizeof(bgs__saveload__SaveOperationRequest_vtbl) == 0x8, "bgs__saveload__SaveOperationRequest vtable");

struct bgs__saveload__SaveOperationRequest : public bgs__saveload__Request {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~bgs__saveload__SaveOperationRequest(); // slot 000

    // flat union member was: const bgs__saveload__SaveOperationRequest_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_18[0x108];
    int64_t unk120;                           // 120  std::int64_t
    unsigned char _pad_128[0x28];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bgs__saveload__SaveOperationRequest* Destruct_14062e240(char deleteFlags /* src: GUESS (low) */); // sub_14062e240
};

static_assert(sizeof(bgs__saveload__SaveOperationRequest) == 0x150, "bgs__saveload__SaveOperationRequest layout");
static_assert(offsetof(bgs__saveload__SaveOperationRequest, _refCount) == 0x08, "bgs__saveload__SaveOperationRequest layout");
static_assert(offsetof(bgs__saveload__SaveOperationRequest, requestFlags) == 0x0C, "bgs__saveload__SaveOperationRequest layout");
static_assert(offsetof(bgs__saveload__SaveOperationRequest, requestID) == 0x10, "bgs__saveload__SaveOperationRequest layout");
static_assert(offsetof(bgs__saveload__SaveOperationRequest, pad14) == 0x14, "bgs__saveload__SaveOperationRequest layout");
static_assert(offsetof(bgs__saveload__SaveOperationRequest, unk120) == 0x120, "bgs__saveload__SaveOperationRequest layout");
