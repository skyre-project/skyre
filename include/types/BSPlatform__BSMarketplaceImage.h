// BSPlatform__BSMarketplaceImage -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSPlatform/BSPlatform__BSMarketplaceImage.cpp, src/engine/bscore/BSPlatform/BSPlatform__BSMarketplaceImage_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSPlatform__BSBNETImage at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSPlatform__BSBNETImage=0
#pragma once
#include <functional>
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSPlatform__BSBNETImage.h"


struct BSPlatform__BSMarketplaceImage : public BSPlatform__BSBNETImage {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPlatform__BSMarketplaceImage();   // slot 000 (no vtable struct)

    clib::BSString primaryUrl;                // 30  BSString  // src: GUESS (confidence: low) (first address of the image download request)
    clib::BSString secondaryUrl;              // 40  BSString  // src: GUESS (confidence: low) (second address of the image download request)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 MediaImageDownload(uint64_t payload /* src: GUESS (low) */, uint64_t payloadSize /* src: GUESS (low) */, void* doneCallback__p); // sub_1412ea910
    __declspec(noinline) void* sub_1412eac20(std::function<void()> callback); // sub_1412eac20
    SKD_METHOD BSPlatform__BSMarketplaceImage* Destruct_1412ebfa0(char freeFlag /* src: GUESS (medium) */); // sub_1412ebfa0
    SKD_METHOD char MatchesMarketplaceImage(char* obj /* src: GUESS (low) */); // sub_1412ebc50
    SKD_METHOD bool ResetPathToDefault();               // sub_1412ec090
    SKD_METHOD bool HasNonEmptyBSString();      // sub_1412ec2d0
    SKD_METHOD int64_t MediaImageDownload_1412eacb0(int requestWidth /* src: GUESS (medium) */, int requestHeight /* src: GUESS (medium) */, void* a4__p); // sub_1412eacb0
};

static_assert(sizeof(BSPlatform__BSMarketplaceImage) == 0x50, "BSPlatform__BSMarketplaceImage layout");
static_assert(offsetof(BSPlatform__BSMarketplaceImage, unk08) == 0x08, "BSPlatform__BSMarketplaceImage layout");
static_assert(offsetof(BSPlatform__BSMarketplaceImage, defaultWidth) == 0x10, "BSPlatform__BSMarketplaceImage layout");
static_assert(offsetof(BSPlatform__BSMarketplaceImage, defaultHeight) == 0x14, "BSPlatform__BSMarketplaceImage layout");
static_assert(offsetof(BSPlatform__BSMarketplaceImage, unk18) == 0x18, "BSPlatform__BSMarketplaceImage layout");
static_assert(offsetof(BSPlatform__BSMarketplaceImage, unk20) == 0x20, "BSPlatform__BSMarketplaceImage layout");
static_assert(offsetof(BSPlatform__BSMarketplaceImage, sharedOwner) == 0x28, "BSPlatform__BSMarketplaceImage layout");
static_assert(offsetof(BSPlatform__BSMarketplaceImage, primaryUrl) == 0x30, "BSPlatform__BSMarketplaceImage layout");
static_assert(offsetof(BSPlatform__BSMarketplaceImage, secondaryUrl) == 0x40, "BSPlatform__BSMarketplaceImage layout");
