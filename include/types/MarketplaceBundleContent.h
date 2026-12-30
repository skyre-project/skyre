// MarketplaceBundleContent -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/MarketplaceBundleContent.cpp;
// keep it in step with the class file.
// REAL BASES: MarketplaceContent at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MarketplaceContent=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MarketplaceContent.h"

struct MarketplaceBundleContent;

struct MarketplaceBundleContent_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ void* vf9;
    /* 00A */ void* vfA;
    /* 00B */ void* vfB;
    /* 00C */ void* vfC;
    /* 00D */ void* vfD;
    /* 00E */ void* vfE;
};
static_assert(sizeof(MarketplaceBundleContent_vtbl) == 0x78, "MarketplaceBundleContent vtable");

struct MarketplaceBundleContent : public MarketplaceContent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MarketplaceBundleContent();         // slot 000
    virtual uint8_t vf5() override;                     // slot 005  retail: sub_14058f240

    // flat union member was: const MarketplaceBundleContent_vtbl* vtbl;    // classhdr: vtable access

    uint32_t unkF8;                           // F8  std::uint32_t
    unsigned char _pad_FC[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MarketplaceBundleContent* Construct_14058d1c0(void* srcRecord /* src: GUESS (medium) */); // sub_14058d1c0
    SKD_METHOD MarketplaceBundleContent* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14058f060
};

static_assert(sizeof(MarketplaceBundleContent) == 0x100, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, contentId) == 0x08, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, contentIdText) == 0x20, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, description) == 0x30, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, unk38) == 0x38, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, title) == 0x40, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, unk48) == 0x48, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, unk50) == 0x50, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, unk58) == 0x58, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, unk68) == 0x68, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, totalSize) == 0x70, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, unk78) == 0x78, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, unk80) == 0x80, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, unk82) == 0x82, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, unk88) == 0x88, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, unk89) == 0x89, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, unk8A) == 0x8A, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, isOwned) == 0x8B, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, isLoaded) == 0x8C, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, unk8D) == 0x8D, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, unk8E) == 0x8E, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, unk8F) == 0x8F, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, unk90) == 0x90, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, unk98) == 0x98, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, unkA0) == 0xA0, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, previewImage) == 0xA8, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, previewImageControl) == 0xB0, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, bannerImage) == 0xB8, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, bannerImageControl) == 0xC0, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, screenshots) == 0xC8, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, screenshotCount) == 0xD8, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, bundleEntries) == 0xE0, "MarketplaceBundleContent layout");
static_assert(offsetof(MarketplaceBundleContent, unkF8) == 0xF8, "MarketplaceBundleContent layout");
