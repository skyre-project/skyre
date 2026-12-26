// BSPlatform__BSUploadRequest -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSPlatform/BSPlatform__BSUploadRequest.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSPlatform__BSUploadRequest;

struct BSPlatform__BSUploadRequest_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
};
static_assert(sizeof(BSPlatform__BSUploadRequest_vtbl) == 0x18, "BSPlatform__BSUploadRequest vtable");

struct BSPlatform__BSUploadRequest {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPlatform__BSUploadRequest();      // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown

    // flat union member was: const BSPlatform__BSUploadRequest_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_8[0x80];
    void* upSource;                           // 88  // src: FO4_PDB (confidence: high) BSUploadRequest::upSource (owned object deleted through its virtual destructor in both destructors)
    unsigned char _pad_90[0x8];
    void* upChunkBuffer;                      // 98  // src: FO4_PDB (confidence: high) BSUploadRequest::upChunkBuffer (buffer returned to the memory manager in both destructors)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Destruct_1412b22e0();          // sub_1412b22e0
    SKD_METHOD BSPlatform__BSUploadRequest* Destruct_1412b39b0(char flags /* src: GUESS (medium) */); // sub_1412b39b0
};

static_assert(sizeof(BSPlatform__BSUploadRequest) == 0xA0, "BSPlatform__BSUploadRequest layout");
static_assert(offsetof(BSPlatform__BSUploadRequest, upSource) == 0x88, "BSPlatform__BSUploadRequest layout");
static_assert(offsetof(BSPlatform__BSUploadRequest, upChunkBuffer) == 0x98, "BSPlatform__BSUploadRequest layout");
