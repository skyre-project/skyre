// MarketplaceContentCollection -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsplatform/MarketplaceContentCollection/MarketplaceContentCollection.cpp, src/engine/bsplatform/MarketplaceContentCollection/MarketplaceContentCollection_p2.cpp;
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

struct MarketplaceContentCollection;

struct MarketplaceContentCollection_vtbl {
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
static_assert(sizeof(MarketplaceContentCollection_vtbl) == 0x78, "MarketplaceContentCollection vtable");

struct MarketplaceContentCollection : public MarketplaceContent {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MarketplaceContentCollection();     // slot 000
    virtual void vf2() override;                        // slot 002  retail: sub_140590480
    virtual void vf3() override;                        // slot 003  retail: sub_1405902a0
    virtual void vf8() override;                        // slot 008  retail: sub_140590930
    virtual void vf9() override;                        // slot 009  retail: sub_140590b90
    virtual void vfA() override;                        // slot 00A  retail: sub_140590a60
    virtual void vfB() override;                        // slot 00B  retail: sub_140590ba0
    virtual void vfC() override;                        // slot 00C  retail: sub_140590bb0
    virtual void vfE() override;                        // slot 00E  retail: sub_140590bc0

    // flat union member was: const MarketplaceContentCollection_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MarketplaceContentCollection* Construct(long long ctorArg /* src: GUESS (low) */);           // sub_140590080
    SKD_METHOD void Destruct();                         // sub_1405900b0
    SKD_METHOD long long GetString(char* dst__p /* src: GUESS (medium) */); // sub_1405902a0
    SKD_METHOD unsigned int CheckContentEntitlement();  // sub_140590480
    SKD_METHOD void DispatchContentEvent(char flag /* src: GUESS (medium) */); // sub_140590930
    SKD_METHOD MarketplaceContentCollection* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) noexcept;       // sub_140590c60
    SKD_METHOD void AddContentRecord(char flag /* src: GUESS (medium) */); // sub_140590a60
    SKD_METHOD bool TryActivateContent();               // sub_1415be1d0
    static SKD_METHOD void EnumerateContentNames();     // sub_1405947e0
    static SKD_METHOD void CheckFreeDiskSpace();        // sub_1405ab950
    SKD_METHOD void Destruct_1415bfad0() noexcept;      // sub_1415bfad0
};

static_assert(sizeof(MarketplaceContentCollection) == 0xF8, "MarketplaceContentCollection layout");
static_assert(offsetof(MarketplaceContentCollection, contentId) == 0x08, "MarketplaceContentCollection layout");
static_assert(offsetof(MarketplaceContentCollection, contentIdText) == 0x20, "MarketplaceContentCollection layout");
static_assert(offsetof(MarketplaceContentCollection, description) == 0x30, "MarketplaceContentCollection layout");
static_assert(offsetof(MarketplaceContentCollection, unk38) == 0x38, "MarketplaceContentCollection layout");
static_assert(offsetof(MarketplaceContentCollection, title) == 0x40, "MarketplaceContentCollection layout");
static_assert(offsetof(MarketplaceContentCollection, unk48) == 0x48, "MarketplaceContentCollection layout");
static_assert(offsetof(MarketplaceContentCollection, unk50) == 0x50, "MarketplaceContentCollection layout");
static_assert(offsetof(MarketplaceContentCollection, unk58) == 0x58, "MarketplaceContentCollection layout");
static_assert(offsetof(MarketplaceContentCollection, unk68) == 0x68, "MarketplaceContentCollection layout");
static_assert(offsetof(MarketplaceContentCollection, totalSize) == 0x70, "MarketplaceContentCollection layout");
static_assert(offsetof(MarketplaceContentCollection, unk78) == 0x78, "MarketplaceContentCollection layout");
static_assert(offsetof(MarketplaceContentCollection, unk80) == 0x80, "MarketplaceContentCollection layout");
static_assert(offsetof(MarketplaceContentCollection, unk82) == 0x82, "MarketplaceContentCollection layout");
static_assert(offsetof(MarketplaceContentCollection, unk88) == 0x88, "MarketplaceContentCollection layout");
static_assert(offsetof(MarketplaceContentCollection, unk89) == 0x89, "MarketplaceContentCollection layout");
static_assert(offsetof(MarketplaceContentCollection, unk8A) == 0x8A, "MarketplaceContentCollection layout");
static_assert(offsetof(MarketplaceContentCollection, isOwned) == 0x8B, "MarketplaceContentCollection layout");
static_assert(offsetof(MarketplaceContentCollection, isLoaded) == 0x8C, "MarketplaceContentCollection layout");
static_assert(offsetof(MarketplaceContentCollection, unk8D) == 0x8D, "MarketplaceContentCollection layout");
static_assert(offsetof(MarketplaceContentCollection, unk8E) == 0x8E, "MarketplaceContentCollection layout");
static_assert(offsetof(MarketplaceContentCollection, unk8F) == 0x8F, "MarketplaceContentCollection layout");
static_assert(offsetof(MarketplaceContentCollection, unk90) == 0x90, "MarketplaceContentCollection layout");
static_assert(offsetof(MarketplaceContentCollection, unk98) == 0x98, "MarketplaceContentCollection layout");
static_assert(offsetof(MarketplaceContentCollection, unkA0) == 0xA0, "MarketplaceContentCollection layout");
static_assert(offsetof(MarketplaceContentCollection, previewImage) == 0xA8, "MarketplaceContentCollection layout");
static_assert(offsetof(MarketplaceContentCollection, previewImageControl) == 0xB0, "MarketplaceContentCollection layout");
static_assert(offsetof(MarketplaceContentCollection, bannerImage) == 0xB8, "MarketplaceContentCollection layout");
static_assert(offsetof(MarketplaceContentCollection, bannerImageControl) == 0xC0, "MarketplaceContentCollection layout");
static_assert(offsetof(MarketplaceContentCollection, screenshots) == 0xC8, "MarketplaceContentCollection layout");
static_assert(offsetof(MarketplaceContentCollection, screenshotCount) == 0xD8, "MarketplaceContentCollection layout");
static_assert(offsetof(MarketplaceContentCollection, bundleEntries) == 0xE0, "MarketplaceContentCollection layout");
