// BSPlatform__BSBNETImage -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSPlatform/BSPlatform__BSBNETImage.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct BSPlatform__BSBNETImage {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPlatform__BSBNETImage();          // slot 000 (no vtable struct)

    uint64_t unk08;                           // 08  std::uint64_t
    int32_t defaultWidth;                     // 10  std::int32_t  // src: GUESS (confidence: high) (used as the request width when the caller passes 0)
    int32_t defaultHeight;                    // 14  std::int32_t  // src: GUESS (confidence: high) (used as the request height when the caller passes 0)
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    void* sharedOwner;                        // 28  // src: GUESS (confidence: low) (counted reference with strong and weak counts, released on reset)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPlatform__BSBNETImage* Ctor();         // sub_1412ea7f0
    SKD_METHOD __int64 Destruct_1412ea830();            // sub_1412ea830
    SKD_METHOD __int64 Reset();                         // sub_1412ea8a0
    SKD_METHOD BSPlatform__BSBNETImage* Destruct_1412ebf10(char freeFlag /* src: GUESS (medium) */); // sub_1412ebf10
};

static_assert(sizeof(BSPlatform__BSBNETImage) == 0x30, "BSPlatform__BSBNETImage layout");
static_assert(offsetof(BSPlatform__BSBNETImage, unk08) == 0x08, "BSPlatform__BSBNETImage layout");
static_assert(offsetof(BSPlatform__BSBNETImage, defaultWidth) == 0x10, "BSPlatform__BSBNETImage layout");
static_assert(offsetof(BSPlatform__BSBNETImage, defaultHeight) == 0x14, "BSPlatform__BSBNETImage layout");
static_assert(offsetof(BSPlatform__BSBNETImage, unk18) == 0x18, "BSPlatform__BSBNETImage layout");
static_assert(offsetof(BSPlatform__BSBNETImage, unk20) == 0x20, "BSPlatform__BSBNETImage layout");
static_assert(offsetof(BSPlatform__BSBNETImage, sharedOwner) == 0x28, "BSPlatform__BSBNETImage layout");
