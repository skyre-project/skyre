// name: GlobalGameStateSingleton  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1402b8ed0
// GlobalGameStateSingleton -- a plain struct, found by its use: the same objects reach
// variables of 10 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 10 functions, 14 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct GlobalGameStateSingleton {
    unsigned char _pad_0[0xC8];
    uint8_t referencesMap[48];                // C8  std::uint8_t [0x30]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (embedded map passed to the save references map remove functions)
    uint8_t cellReferenceIDsMap[544];         // F8  std::uint8_t [0x220]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (int array map keyed by cell form ID from which reference form IDs are removed)
    void* loadedFormData;                     // 318  // src: GUESS (confidence: medium) (array that gets a copy of the load buffer header for each loaded form)
    unsigned char _pad_320[0x8];
    uint32_t unk328;                          // 328  std::uint32_t
    unsigned char _pad_32C[0x4];
    void* changesMap;                         // 330  // src: GUESS (confidence: high) (passed to the save changes map functions that get and remove form changes)
    unsigned char _pad_338[0x8];
    uint32_t unk340;                          // 340  std::uint32_t
    unsigned char _pad_344[0x4];
};

static_assert(sizeof(GlobalGameStateSingleton) == 0x348, "GlobalGameStateSingleton layout");
static_assert(offsetof(GlobalGameStateSingleton, referencesMap) == 0xC8, "GlobalGameStateSingleton layout");
static_assert(offsetof(GlobalGameStateSingleton, cellReferenceIDsMap) == 0xF8, "GlobalGameStateSingleton layout");
static_assert(offsetof(GlobalGameStateSingleton, loadedFormData) == 0x318, "GlobalGameStateSingleton layout");
static_assert(offsetof(GlobalGameStateSingleton, unk328) == 0x328, "GlobalGameStateSingleton layout");
static_assert(offsetof(GlobalGameStateSingleton, changesMap) == 0x330, "GlobalGameStateSingleton layout");
static_assert(offsetof(GlobalGameStateSingleton, unk340) == 0x340, "GlobalGameStateSingleton layout");
