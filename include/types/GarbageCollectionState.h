// name: GarbageCollectionState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14064e070
// GarbageCollectionState -- a plain struct, found by its use: the same objects reach
// variables of 9 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 9 functions, 13 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct GarbageCollectionState {
    uint32_t lockWord;                        // 00  std::uint32_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    int32_t lockCount;                        // 04  std::int32_t  // src: GUESS (confidence: high) (recursion count of the owner-thread lock: the last unlock at 1 clears the owner)
    void* unk08;                              // 08
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint32_t deferredReleaseCount;            // 18  std::uint32_t  // src: GUESS (confidence: medium) (size of the array to which QueueRelease appends objects)
    unsigned char _pad_1C[0x4];
    void* queuedForms;                        // 20  // src: GUESS (confidence: high) (Add appends the form to be released here)
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    uint32_t queuedFormCount;                 // 30  std::uint32_t  // src: GUESS (confidence: high) (size of the array Add appends forms to)
    unsigned char _pad_34[0x4];
    void* queuedRefHandles;                   // 38  // src: GUESS (confidence: high) (handle array RemoveEntry searches and compacts)
    unsigned char _pad_40[0x8];
    uint32_t handleCount;                     // 48  std::uint32_t  // src: GUESS (confidence: medium) (loop bound over the handle array at 0x38; RemoveEntry searches and shrinks it)
    unsigned char _pad_4C[0x4];
    void* queuedNodes;                        // 50  // src: GUESS (confidence: high) (Add appends the NiAVObject here and takes a reference)
    uint32_t unk58;                           // 58  std::uint32_t
    unsigned char _pad_5C[0x4];
    uint32_t queuedNodeCount;                 // 60  std::uint32_t  // src: GUESS (confidence: high) (size of the array the node is appended to)
    unsigned char _pad_64[0x4];
    void* unk68;                              // 68
    unsigned char _pad_70[0x8];
    uint32_t unk78;                           // 78  std::uint32_t
    unsigned char _pad_7C[0x4];
    void* queuedUniqueObjects;                // 80  // src: GUESS (confidence: medium) (objects added once only, with a reference; FlushGarbage drops them)
    unsigned char _pad_88[0x8];
    uint32_t queuedUniqueObjectCount;         // 90  std::uint32_t  // src: GUESS (confidence: medium) (loop count in FlushGarbage, zeroed after the release)
    unsigned char _pad_94[0x4];
    void* unk98;                              // 98
    unsigned char _pad_A0[0x8];
    uint32_t unkA8;                           // A8  std::uint32_t
    unsigned char _pad_AC[0x4];
    void* unkB0;                              // B0
    unsigned char _pad_B8[0x8];
    uint32_t unkC0;                           // C0  std::uint32_t
    unsigned char _pad_C4[0x4];
    void* unkC8;                              // C8
    unsigned char _pad_D0[0x8];
    uint32_t queuedNavMeshCount;              // D8  std::uint32_t  // src: GUESS (confidence: medium) (count of held navmeshes CleanupNavMeshes releases one by one)
    unsigned char _pad_DC[0x4];
};

static_assert(sizeof(GarbageCollectionState) == 0xE0, "GarbageCollectionState layout");
static_assert(offsetof(GarbageCollectionState, lockWord) == 0x00, "GarbageCollectionState layout");
static_assert(offsetof(GarbageCollectionState, lockCount) == 0x04, "GarbageCollectionState layout");
static_assert(offsetof(GarbageCollectionState, unk08) == 0x08, "GarbageCollectionState layout");
static_assert(offsetof(GarbageCollectionState, unk10) == 0x10, "GarbageCollectionState layout");
static_assert(offsetof(GarbageCollectionState, deferredReleaseCount) == 0x18, "GarbageCollectionState layout");
static_assert(offsetof(GarbageCollectionState, queuedForms) == 0x20, "GarbageCollectionState layout");
static_assert(offsetof(GarbageCollectionState, unk28) == 0x28, "GarbageCollectionState layout");
static_assert(offsetof(GarbageCollectionState, queuedFormCount) == 0x30, "GarbageCollectionState layout");
static_assert(offsetof(GarbageCollectionState, queuedRefHandles) == 0x38, "GarbageCollectionState layout");
static_assert(offsetof(GarbageCollectionState, handleCount) == 0x48, "GarbageCollectionState layout");
static_assert(offsetof(GarbageCollectionState, queuedNodes) == 0x50, "GarbageCollectionState layout");
static_assert(offsetof(GarbageCollectionState, unk58) == 0x58, "GarbageCollectionState layout");
static_assert(offsetof(GarbageCollectionState, queuedNodeCount) == 0x60, "GarbageCollectionState layout");
static_assert(offsetof(GarbageCollectionState, unk68) == 0x68, "GarbageCollectionState layout");
static_assert(offsetof(GarbageCollectionState, unk78) == 0x78, "GarbageCollectionState layout");
static_assert(offsetof(GarbageCollectionState, queuedUniqueObjects) == 0x80, "GarbageCollectionState layout");
static_assert(offsetof(GarbageCollectionState, queuedUniqueObjectCount) == 0x90, "GarbageCollectionState layout");
static_assert(offsetof(GarbageCollectionState, unk98) == 0x98, "GarbageCollectionState layout");
static_assert(offsetof(GarbageCollectionState, unkA8) == 0xA8, "GarbageCollectionState layout");
static_assert(offsetof(GarbageCollectionState, unkB0) == 0xB0, "GarbageCollectionState layout");
static_assert(offsetof(GarbageCollectionState, unkC0) == 0xC0, "GarbageCollectionState layout");
static_assert(offsetof(GarbageCollectionState, unkC8) == 0xC8, "GarbageCollectionState layout");
static_assert(offsetof(GarbageCollectionState, queuedNavMeshCount) == 0xD8, "GarbageCollectionState layout");
