// BSPlatform__BSUploadWithProgressRequest -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSPlatform/BSPlatform__BSUploadWithProgressRequest.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSPlatform__BSUploadWithProgressRequest {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPlatform__BSUploadWithProgressRequest(); // slot 000 (no vtable struct)

    uint8_t operationProxy[16];               // 08  std::uint8_t [0x10]  // src: GUESS (confidence: high) (receiver of bnet_AsyncOperationProxy_Cancel)
    unsigned char _pad_18[0x70];
    unsigned long long totalBytes;            // 88  src: GUESS (medium)
    unsigned long long currentBytes;          // 90  src: GUESS (medium)
    uint8_t unk98;                            // 98  std::uint8_t
    unsigned char _pad_99[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPlatform__BSUploadWithProgressRequest* Destruct_1412b3a80(unsigned int flags /* src: GUESS (medium) */); // sub_1412b3a80
    SKD_METHOD void sub_1412b3ac0();                    // sub_1412b3ac0
    SKD_METHOD float GetProgress();                     // sub_1412b3ae0
};

static_assert(sizeof(BSPlatform__BSUploadWithProgressRequest) == 0xA0, "BSPlatform__BSUploadWithProgressRequest layout");
static_assert(offsetof(BSPlatform__BSUploadWithProgressRequest, operationProxy) == 0x08, "BSPlatform__BSUploadWithProgressRequest layout");
static_assert(offsetof(BSPlatform__BSUploadWithProgressRequest, unk98) == 0x98, "BSPlatform__BSUploadWithProgressRequest layout");
