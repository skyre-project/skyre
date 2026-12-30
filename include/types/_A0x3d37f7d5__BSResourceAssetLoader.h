// ?A0x3d37f7d5::BSResourceAssetLoader -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkbAssetLoader at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbAssetLoader=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkbAssetLoader.h"

struct _A0x3d37f7d5__BSResourceAssetLoader;

struct _A0x3d37f7d5__BSResourceAssetLoader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x3d37f7d5__BSResourceAssetLoader* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(_A0x3d37f7d5__BSResourceAssetLoader* self);
    /* 002 */ void (*calcContentStatistics)(_A0x3d37f7d5__BSResourceAssetLoader* self, void* collector, void* class_);
    /* 003 */ void* loadAsset;
    /* 004 */ void* unloadAsset;
};
static_assert(sizeof(_A0x3d37f7d5__BSResourceAssetLoader_vtbl) == 0x28, "_A0x3d37f7d5__BSResourceAssetLoader vtable");

struct _A0x3d37f7d5__BSResourceAssetLoader : public hkbAssetLoader {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x3d37f7d5__BSResourceAssetLoader(); // slot 000
    virtual void loadAsset() override;                  // slot 003  retail: sub_140be1770
    virtual void unloadAsset() override;                // slot 004  retail: sub_140be1bf0

    // flat union member was: const _A0x3d37f7d5__BSResourceAssetLoader_vtbl* vtbl; // classhdr: vtable access

    void* unk10;                              // 10  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)
    uint32_t unk18;                           // 18  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)
    uint32_t unk1C;                           // 1C  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)
    uint8_t scrapAllocator[16];               // 20  std::uint8_t [0x10]  // src: GUESS (confidence: low) (embedded part that starts with the thread scrap heap)
    void* unk30;                              // 30
    void* unk38;                              // 38
    void* unk40;                              // 40
    uint64_t unk48;                           // 48  std::uint64_t
    uint64_t unk50;                           // 50  std::uint64_t
    uint32_t unk58;                           // 58  std::uint32_t
    unsigned char _pad_5C[0x4];
    uint64_t entryBuffer;                     // 60  std::uint64_t  // src: GUESS (confidence: medium) (four kilobyte buffer of entries, cleared at the start)
    void* lastLoadedAsset;                    // 68  // src: GUESS (confidence: medium) (its handle is copied by ReplicateLastLoadedHandle)
    uint8_t unk70[16];                        // 70  std::uint8_t [0x10]
    uint8_t unk80;                            // 80  std::uint8_t
    bool unk81;                               // 81
    unsigned char _pad_82[0x6];
};

static_assert(sizeof(_A0x3d37f7d5__BSResourceAssetLoader) == 0x88, "_A0x3d37f7d5__BSResourceAssetLoader layout");
static_assert(offsetof(_A0x3d37f7d5__BSResourceAssetLoader, memSizeAndFlags) == 0x08, "_A0x3d37f7d5__BSResourceAssetLoader layout");
static_assert(offsetof(_A0x3d37f7d5__BSResourceAssetLoader, referenceCount) == 0x0A, "_A0x3d37f7d5__BSResourceAssetLoader layout");
static_assert(offsetof(_A0x3d37f7d5__BSResourceAssetLoader, unk10) == 0x10, "_A0x3d37f7d5__BSResourceAssetLoader layout");
static_assert(offsetof(_A0x3d37f7d5__BSResourceAssetLoader, unk18) == 0x18, "_A0x3d37f7d5__BSResourceAssetLoader layout");
static_assert(offsetof(_A0x3d37f7d5__BSResourceAssetLoader, unk1C) == 0x1C, "_A0x3d37f7d5__BSResourceAssetLoader layout");
static_assert(offsetof(_A0x3d37f7d5__BSResourceAssetLoader, scrapAllocator) == 0x20, "_A0x3d37f7d5__BSResourceAssetLoader layout");
static_assert(offsetof(_A0x3d37f7d5__BSResourceAssetLoader, unk30) == 0x30, "_A0x3d37f7d5__BSResourceAssetLoader layout");
static_assert(offsetof(_A0x3d37f7d5__BSResourceAssetLoader, unk38) == 0x38, "_A0x3d37f7d5__BSResourceAssetLoader layout");
static_assert(offsetof(_A0x3d37f7d5__BSResourceAssetLoader, unk40) == 0x40, "_A0x3d37f7d5__BSResourceAssetLoader layout");
static_assert(offsetof(_A0x3d37f7d5__BSResourceAssetLoader, unk48) == 0x48, "_A0x3d37f7d5__BSResourceAssetLoader layout");
static_assert(offsetof(_A0x3d37f7d5__BSResourceAssetLoader, unk50) == 0x50, "_A0x3d37f7d5__BSResourceAssetLoader layout");
static_assert(offsetof(_A0x3d37f7d5__BSResourceAssetLoader, unk58) == 0x58, "_A0x3d37f7d5__BSResourceAssetLoader layout");
static_assert(offsetof(_A0x3d37f7d5__BSResourceAssetLoader, entryBuffer) == 0x60, "_A0x3d37f7d5__BSResourceAssetLoader layout");
static_assert(offsetof(_A0x3d37f7d5__BSResourceAssetLoader, lastLoadedAsset) == 0x68, "_A0x3d37f7d5__BSResourceAssetLoader layout");
static_assert(offsetof(_A0x3d37f7d5__BSResourceAssetLoader, unk70) == 0x70, "_A0x3d37f7d5__BSResourceAssetLoader layout");
static_assert(offsetof(_A0x3d37f7d5__BSResourceAssetLoader, unk80) == 0x80, "_A0x3d37f7d5__BSResourceAssetLoader layout");
static_assert(offsetof(_A0x3d37f7d5__BSResourceAssetLoader, unk81) == 0x81, "_A0x3d37f7d5__BSResourceAssetLoader layout");
