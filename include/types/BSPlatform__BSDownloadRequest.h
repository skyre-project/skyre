// BSPlatform__BSDownloadRequest -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSPlatform/BSPlatform__BSDownloadRequest.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSPlatform__BSDownloadRequest;

struct BSPlatform__BSDownloadRequest_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
};
static_assert(sizeof(BSPlatform__BSDownloadRequest_vtbl) == 0x18, "BSPlatform__BSDownloadRequest vtable");

struct BSPlatform__BSDownloadRequest {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPlatform__BSDownloadRequest();    // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown

    // flat union member was: const BSPlatform__BSDownloadRequest_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_8[0x80];
    void* unk88;                              // 88
    unsigned char _pad_90[0x10];
    void* unkA0;                              // A0
    uint8_t unkA8[16];                        // A8  std::uint8_t [0x10]
    unsigned char unkB8[0x10];                // B8  src: SHAPE (as its methods read it)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 Destruct_1412b27b0();            // sub_1412b27b0
    SKD_METHOD BSPlatform__BSDownloadRequest* Destruct_1412b38c0(unsigned int flags /* src: GUESS (medium) */) noexcept; // sub_1412b38c0
};

static_assert(sizeof(BSPlatform__BSDownloadRequest) == 0xC8, "BSPlatform__BSDownloadRequest layout");  // size: what the code frees
static_assert(offsetof(BSPlatform__BSDownloadRequest, unk88) == 0x88, "BSPlatform__BSDownloadRequest layout");
static_assert(offsetof(BSPlatform__BSDownloadRequest, unkA0) == 0xA0, "BSPlatform__BSDownloadRequest layout");
static_assert(offsetof(BSPlatform__BSDownloadRequest, unkA8) == 0xA8, "BSPlatform__BSDownloadRequest layout");
