// BSPlatform__BSBNETFile__marketplaceDownload__marketplaceModStream__marketplaceStreamRequest -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSPlatform__BSBNETFile__marketplaceDownload__marketplaceModStream__marketplaceStreamRequest {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPlatform__BSBNETFile__marketplaceDownload__marketplaceModStream__marketplaceStreamRequest(); // slot 000 (no vtable struct)

    uint8_t operationProxy[16];               // 08  std::uint8_t [0x10]  // src: GUESS (confidence: high) (receiver of bnet_AsyncOperationProxy_Cancel)
    unsigned char _pad_18[0x30];
    uint8_t completionCallback[56];           // 48  std::uint8_t [0x38]  // src: GUESS (confidence: medium) (function object that cancel moves out and destroys around the async cancel)
    void* unk80;                              // 80
    void* unk88;                              // 88
    uint8_t isCancelled;                      // 90  std::uint8_t  // src: GUESS (confidence: medium) (set after the pending operation is cancelled; the completion callback checks it)
    unsigned char _pad_91[0x7];
};

static_assert(sizeof(BSPlatform__BSBNETFile__marketplaceDownload__marketplaceModStream__marketplaceStreamRequest) == 0x98, "BSPlatform__BSBNETFile__marketplaceDownload__marketplaceModStream__marketplaceStreamRequest layout");
static_assert(offsetof(BSPlatform__BSBNETFile__marketplaceDownload__marketplaceModStream__marketplaceStreamRequest, operationProxy) == 0x08, "BSPlatform__BSBNETFile__marketplaceDownload__marketplaceModStream__marketplaceStreamRequest layout");
static_assert(offsetof(BSPlatform__BSBNETFile__marketplaceDownload__marketplaceModStream__marketplaceStreamRequest, completionCallback) == 0x48, "BSPlatform__BSBNETFile__marketplaceDownload__marketplaceModStream__marketplaceStreamRequest layout");
static_assert(offsetof(BSPlatform__BSBNETFile__marketplaceDownload__marketplaceModStream__marketplaceStreamRequest, unk80) == 0x80, "BSPlatform__BSBNETFile__marketplaceDownload__marketplaceModStream__marketplaceStreamRequest layout");
static_assert(offsetof(BSPlatform__BSBNETFile__marketplaceDownload__marketplaceModStream__marketplaceStreamRequest, unk88) == 0x88, "BSPlatform__BSBNETFile__marketplaceDownload__marketplaceModStream__marketplaceStreamRequest layout");
static_assert(offsetof(BSPlatform__BSBNETFile__marketplaceDownload__marketplaceModStream__marketplaceStreamRequest, isCancelled) == 0x90, "BSPlatform__BSBNETFile__marketplaceDownload__marketplaceModStream__marketplaceStreamRequest layout");
