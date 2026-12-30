// Struct_140ec3aa0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 14 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 14 functions, 18 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSTaskletGroupData;

struct Struct_140ec3aa0 {
    BSTaskletGroupData* taskletGroupData;     // 00  (run time: BSTaskletGroupData)  // src: GUESS (confidence: medium) (group data destroyed by the tasklet manager when the group closes)
    uint32_t unk08;                           // 08  std::uint32_t
    uint32_t unk0C;                           // 0C  std::uint32_t
    void* unk10;                              // 10
    unsigned char _pad_18[0x8];
    uint32_t pendingCount;                    // 20  std::uint32_t  // src: GUESS (confidence: medium) (loop limit over pending entries, cleared after the flush)
    unsigned char _pad_24[0x4];
    int32_t pauseState;                       // 28  std::int32_t  // src: GUESS (confidence: medium) (zero running, one pause requested, two paused)
    int32_t unk2C;                            // 2C  std::int32_t
    uint8_t unk30[8];                         // 30  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
    uint32_t updateLock;                      // 40  std::uint32_t  // src: GUESS (confidence: medium) (recursive lock taken by update, pause and detach)
    uint32_t unk44;                           // 44  std::uint32_t
    int32_t unk48;                            // 48  std::int32_t
    unsigned char _pad_4C[0x4];
    void* unk50;                              // 50
    unsigned char _pad_58[0x818];
    void* unk870;                             // 870
    unsigned char _pad_878[0x818];
    uint8_t requestMapLock[8];                // 1090  std::uint8_t [0x8]  // src: GUESS (confidence: medium) (read write lock around the hash table of path requests)
    uint8_t unk1098[8];                       // 1098  std::uint8_t [0x8]
    uint8_t unk10A0[4];                       // 10A0  std::uint8_t [0x4]
    uint32_t requestMapCapacity;              // 10A4  std::uint32_t  // src: GUESS (confidence: medium) (minus one is the hash mask, minus free gives queued requests)
    uint32_t unk10A8;                         // 10A8  std::uint32_t
    unsigned char _pad_10AC[0x4];
    void* requestMapSentinel;                 // 10B0  // src: GUESS (confidence: medium) (chain walk ends at this entry)
    unsigned char _pad_10B8[0x8];
    void* requestMapEntries;                  // 10C0  // src: GUESS (confidence: medium) (slot array indexed by the key hash)
};

static_assert(sizeof(Struct_140ec3aa0) == 0x10C8, "Struct_140ec3aa0 layout");
static_assert(offsetof(Struct_140ec3aa0, taskletGroupData) == 0x00, "Struct_140ec3aa0 layout");
static_assert(offsetof(Struct_140ec3aa0, unk08) == 0x08, "Struct_140ec3aa0 layout");
static_assert(offsetof(Struct_140ec3aa0, unk0C) == 0x0C, "Struct_140ec3aa0 layout");
static_assert(offsetof(Struct_140ec3aa0, unk10) == 0x10, "Struct_140ec3aa0 layout");
static_assert(offsetof(Struct_140ec3aa0, pendingCount) == 0x20, "Struct_140ec3aa0 layout");
static_assert(offsetof(Struct_140ec3aa0, pauseState) == 0x28, "Struct_140ec3aa0 layout");
static_assert(offsetof(Struct_140ec3aa0, unk2C) == 0x2C, "Struct_140ec3aa0 layout");
static_assert(offsetof(Struct_140ec3aa0, unk30) == 0x30, "Struct_140ec3aa0 layout");
static_assert(offsetof(Struct_140ec3aa0, unk38) == 0x38, "Struct_140ec3aa0 layout");
static_assert(offsetof(Struct_140ec3aa0, updateLock) == 0x40, "Struct_140ec3aa0 layout");
static_assert(offsetof(Struct_140ec3aa0, unk44) == 0x44, "Struct_140ec3aa0 layout");
static_assert(offsetof(Struct_140ec3aa0, unk48) == 0x48, "Struct_140ec3aa0 layout");
static_assert(offsetof(Struct_140ec3aa0, unk50) == 0x50, "Struct_140ec3aa0 layout");
static_assert(offsetof(Struct_140ec3aa0, unk870) == 0x870, "Struct_140ec3aa0 layout");
static_assert(offsetof(Struct_140ec3aa0, requestMapLock) == 0x1090, "Struct_140ec3aa0 layout");
static_assert(offsetof(Struct_140ec3aa0, unk1098) == 0x1098, "Struct_140ec3aa0 layout");
static_assert(offsetof(Struct_140ec3aa0, unk10A0) == 0x10A0, "Struct_140ec3aa0 layout");
static_assert(offsetof(Struct_140ec3aa0, requestMapCapacity) == 0x10A4, "Struct_140ec3aa0 layout");
static_assert(offsetof(Struct_140ec3aa0, unk10A8) == 0x10A8, "Struct_140ec3aa0 layout");
static_assert(offsetof(Struct_140ec3aa0, requestMapSentinel) == 0x10B0, "Struct_140ec3aa0 layout");
static_assert(offsetof(Struct_140ec3aa0, requestMapEntries) == 0x10C0, "Struct_140ec3aa0 layout");
