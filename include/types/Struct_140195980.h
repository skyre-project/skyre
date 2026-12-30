// Struct_140195980 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 9 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 9 functions, 23 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140195980 {
    unsigned char _pad_0[0x10];
    uint8_t queuedRefMap[4];                  // 10  std::uint8_t [0x4]  // src: GUESS (confidence: medium) (table from reference handle to its queued load task)
    uint32_t queuedRefCapacity;               // 14  std::uint32_t  // src: GUESS (confidence: medium) (bucket count, minus one is the hash mask)
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
    unsigned char _pad_20[0x10];
    void* queuedRefEntries;                   // 30  // src: GUESS (confidence: medium) (entry storage of the queued reference table)
    unsigned char _pad_38[0x8];
    uint8_t deferredRefMap[4];                // 40  std::uint8_t [0x4]  // src: GUESS (confidence: medium) (table of references whose loading starts later)
    uint32_t deferredRefCapacity;             // 44  std::uint32_t  // src: GUESS (confidence: medium) (number of buckets walked in the deferred table)
    int32_t unk48;                            // 48  std::int32_t
    uint32_t unk4C;                           // 4C  std::uint32_t
    unsigned char _pad_50[0x10];
    void* deferredRefEntries;                 // 60  // src: GUESS (confidence: medium) (entry storage of the deferred table)
    unsigned char _pad_68[0x8];
    uint8_t unk70[4];                         // 70  std::uint8_t [0x4]
    uint32_t unk74;                           // 74  std::uint32_t
    int32_t unk78;                            // 78  std::int32_t
    unsigned char _pad_7C[0x4];
    void* collectionSentinel;                 // 80  // src: GUESS (confidence: medium) (end marker of the chains in the collection table)
    unsigned char _pad_88[0x8];
    void* collectionEntries;                  // 90  // src: GUESS (confidence: medium) (entry storage of the table searched by model key)
    uint8_t lockReferences[8];                // 98  std::uint8_t [0x8]  // src: FO4_PDB (confidence: medium) ModelLoader::LockReferences (old: unk98)
    uint8_t unkA0[8];                         // A0  std::uint8_t [0x8]
    void* taskQueue;                          // A8  // src: GUESS (confidence: medium) (synchronized queue whose pending tasks are processed)
    void* backgroundThread;                   // B0  // src: GUESS (confidence: medium) (background process thread, closed in the destructor)
};

static_assert(sizeof(Struct_140195980) == 0xB8, "Struct_140195980 layout");
static_assert(offsetof(Struct_140195980, queuedRefMap) == 0x10, "Struct_140195980 layout");
static_assert(offsetof(Struct_140195980, queuedRefCapacity) == 0x14, "Struct_140195980 layout");
static_assert(offsetof(Struct_140195980, unk18) == 0x18, "Struct_140195980 layout");
static_assert(offsetof(Struct_140195980, unk1C) == 0x1C, "Struct_140195980 layout");
static_assert(offsetof(Struct_140195980, queuedRefEntries) == 0x30, "Struct_140195980 layout");
static_assert(offsetof(Struct_140195980, deferredRefMap) == 0x40, "Struct_140195980 layout");
static_assert(offsetof(Struct_140195980, deferredRefCapacity) == 0x44, "Struct_140195980 layout");
static_assert(offsetof(Struct_140195980, unk48) == 0x48, "Struct_140195980 layout");
static_assert(offsetof(Struct_140195980, unk4C) == 0x4C, "Struct_140195980 layout");
static_assert(offsetof(Struct_140195980, deferredRefEntries) == 0x60, "Struct_140195980 layout");
static_assert(offsetof(Struct_140195980, unk70) == 0x70, "Struct_140195980 layout");
static_assert(offsetof(Struct_140195980, unk74) == 0x74, "Struct_140195980 layout");
static_assert(offsetof(Struct_140195980, unk78) == 0x78, "Struct_140195980 layout");
static_assert(offsetof(Struct_140195980, collectionSentinel) == 0x80, "Struct_140195980 layout");
static_assert(offsetof(Struct_140195980, collectionEntries) == 0x90, "Struct_140195980 layout");
static_assert(offsetof(Struct_140195980, lockReferences) == 0x98, "Struct_140195980 layout");
static_assert(offsetof(Struct_140195980, unkA0) == 0xA0, "Struct_140195980 layout");
static_assert(offsetof(Struct_140195980, taskQueue) == 0xA8, "Struct_140195980 layout");
static_assert(offsetof(Struct_140195980, backgroundThread) == 0xB0, "Struct_140195980 layout");
