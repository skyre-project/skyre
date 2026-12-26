// name: SaveGameLoadContext  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140619cd0
// SaveGameLoadContext -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct SaveGameLoadContext {
    unsigned char _pad_0[0x30];
    uint8_t worldspaceFormIDMap[152];         // 30  std::uint8_t [0x98]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (loaded from the save like the form ID map; BGSSaveLoadGame layout agrees)
    uint8_t references[192];                  // C8  std::uint8_t [0xC0]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (cleared with BGSSaveLoadReferencesMap_Clear at load start)
    uint8_t reconstructFormsMap[272];         // 188  std::uint8_t [0x110]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (forms with unrevertible changes are added as BGSConstructFormsInAllFilesMap)
    uint8_t formIDMap[104];                   // 298  std::uint8_t [0x68]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (swapped and loaded as the save's form ID map; BGSSaveLoadGame layout agrees)
    uint8_t history[24];                      // 300  std::uint8_t [0x18]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (passed to the BGSSaveLoadHistory load, add and log calls)
    void* loadFormData;                       // 318  // src: GUESS (confidence: high) (LoadGame appends each loaded BGSLoadFormData record to this array)
    unsigned char _pad_320[0x8];
    uint32_t loadFormDataCount;               // 328  std::uint32_t  // src: GUESS (confidence: high) (loop bound when walking the loaded form data array)
    unsigned char _pad_32C[0x4];
    void* changesMap;                         // 330  // src: GUESS (confidence: high) (LoadGame builds a BGSSaveLoadChangesMap here; BGSSaveLoadGame layout agrees)
    void* oldChangesMap;                      // 338  // src: GUESS (confidence: high) (holds the previous changes map while LoadGame creates a new one)
    uint32_t globalFlags;                     // 340  std::uint32_t  // src: GUESS (confidence: high) (bits set during LoadGame; same offset in the BGSSaveLoadGame layout)
    char currentMinorVersion;                 // 344  // src: GUESS (confidence: medium) (first byte read from the save file; BGSSaveLoadGame layout agrees)
    char hasPluginMismatch;                   // 345  // src: GUESS (confidence: medium) (set when the active plugins do not compare equal to the saved ones)
    unsigned char _pad_346[0x2];
};

static_assert(sizeof(SaveGameLoadContext) == 0x348, "SaveGameLoadContext layout");
static_assert(offsetof(SaveGameLoadContext, worldspaceFormIDMap) == 0x30, "SaveGameLoadContext layout");
static_assert(offsetof(SaveGameLoadContext, references) == 0xC8, "SaveGameLoadContext layout");
static_assert(offsetof(SaveGameLoadContext, reconstructFormsMap) == 0x188, "SaveGameLoadContext layout");
static_assert(offsetof(SaveGameLoadContext, formIDMap) == 0x298, "SaveGameLoadContext layout");
static_assert(offsetof(SaveGameLoadContext, history) == 0x300, "SaveGameLoadContext layout");
static_assert(offsetof(SaveGameLoadContext, loadFormData) == 0x318, "SaveGameLoadContext layout");
static_assert(offsetof(SaveGameLoadContext, loadFormDataCount) == 0x328, "SaveGameLoadContext layout");
static_assert(offsetof(SaveGameLoadContext, changesMap) == 0x330, "SaveGameLoadContext layout");
static_assert(offsetof(SaveGameLoadContext, oldChangesMap) == 0x338, "SaveGameLoadContext layout");
static_assert(offsetof(SaveGameLoadContext, globalFlags) == 0x340, "SaveGameLoadContext layout");
static_assert(offsetof(SaveGameLoadContext, currentMinorVersion) == 0x344, "SaveGameLoadContext layout");
static_assert(offsetof(SaveGameLoadContext, hasPluginMismatch) == 0x345, "SaveGameLoadContext layout");
