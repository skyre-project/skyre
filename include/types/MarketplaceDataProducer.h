// MarketplaceDataProducer -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/MarketplaceDataProducer/MarketplaceDataProducer.cpp, src/game/misc/MarketplaceDataProducer/MarketplaceDataProducer_p2.cpp, src/game/misc/MarketplaceDataProducer/MarketplaceDataProducer_p3.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct MarketplaceDataProducer;

struct MarketplaceDataProducer_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(MarketplaceDataProducer_vtbl) == 0x8, "MarketplaceDataProducer vtable");

struct MarketplaceDataProducer {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MarketplaceDataProducer();          // slot 000

    // flat union member was: const MarketplaceDataProducer_vtbl* vtbl;     // classhdr: vtable access

    uint64_t marketplaceMenu;                 // 08  std::uint64_t  // src: GUESS (confidence: medium) (passed as the menu to show errors and init downloads)
    void* unk10;                              // 10
    clib::BSTArray<void> updatedContents;     // 18  BSTArray<void>  // src: GUESS (confidence: low) (collects user content whose version is newer, then reported)
    uint32_t pendingRequestCount;             // 30  std::uint32_t  // src: GUESS (confidence: medium) (lowered per result, at zero the collected content is reported)
    unsigned char _pad_34[0x4];
    clib::BSTArray<void> unk38;               // 38  BSTArray<void>
    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
    clib::BSTArray<void> unk58;               // 58  BSTArray<void>
    unsigned char _pad_70[0x8];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct(__int64 dataSource /* src: GUESS (low) */);           // sub_140590de0
    SKD_METHOD void Destruct_140590ea0();               // sub_140590ea0
    SKD_METHOD MarketplaceDataProducer* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_1405965a0
    SKD_METHOD void SetDataRef(unsigned long long* newRef /* src: GUESS (medium) */); // sub_140590f40
    SKD_METHOD void Destruct_140590ff0();               // sub_140590ff0
    SKD_METHOD char sub_140591c70();                    // sub_140591c70
    SKD_METHOD bool sub_140593a00(void* refs__p);       // sub_140593a00
    SKD_METHOD __int64 sub_140594480(unsigned int flags /* src: GUESS (low) */, void* pair__p, char flag /* src: GUESS (low) */); // sub_140594480
    static SKD_METHOD void Shutdown();                  // sub_14059b760
    SKD_METHOD long long SetGlobalValueAndFlush();      // sub_140586960
};

static_assert(sizeof(MarketplaceDataProducer) == 0x78, "MarketplaceDataProducer layout");
static_assert(offsetof(MarketplaceDataProducer, marketplaceMenu) == 0x08, "MarketplaceDataProducer layout");
static_assert(offsetof(MarketplaceDataProducer, unk10) == 0x10, "MarketplaceDataProducer layout");
static_assert(offsetof(MarketplaceDataProducer, updatedContents) == 0x18, "MarketplaceDataProducer layout");
static_assert(offsetof(MarketplaceDataProducer, pendingRequestCount) == 0x30, "MarketplaceDataProducer layout");
static_assert(offsetof(MarketplaceDataProducer, unk38) == 0x38, "MarketplaceDataProducer layout");
static_assert(offsetof(MarketplaceDataProducer, unk50) == 0x50, "MarketplaceDataProducer layout");
static_assert(offsetof(MarketplaceDataProducer, unk58) == 0x58, "MarketplaceDataProducer layout");
