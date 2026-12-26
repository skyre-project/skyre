// name: SaveLoadManagerState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140184b00
// SaveLoadManagerState -- a plain struct, found by its use: the same objects reach
// variables of 26 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 26 functions, 31 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESObjectREFR/SaveLoadManagerState.cpp, src/shared/tesforms/SaveLoadManagerState.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct Struct_1406170c0;

struct TESObjectREFR;  // classhdr: method type
struct BSSaveDataSystemUtilityFile;  // classhdr: method type
struct SaveLoadManagerState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char _pad_0[0x10];
    void* unk10;                              // 10  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_18[0x10];
    void* unk28;                              // 28  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    void* unk30;                              // 30  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_38[0x74];
    uint32_t unkAC;                           // AC  std::uint32_t
    void* unkB0;                              // B0
    unsigned char _pad_B8[0x8];
    uint64_t unkC0;                           // C0  std::uint64_t
    uint8_t referencesMap[8];                 // C8  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 5 sites in 4 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (passed to the BGSSaveLoadReferencesMap init, add, remove and clear calls)
    uint8_t unkD0[40];                        // D0  std::uint8_t [0x28]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* unkF8;                              // F8  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)
    unsigned char _pad_100[0x64];
    uint32_t unk164;                          // 164  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_168[0x4];
    uint32_t unk16C;                          // 16C  std::uint32_t
    void* remappedFormIDMapSentinel;          // 170  // src: GUESS (confidence: medium) (chain end marker of the old to new form id hash table)
    unsigned char _pad_178[0x8];
    uint64_t unk180;                          // 180  std::uint64_t
    uint8_t reconstructFormsMap[128];         // 188  std::uint8_t [0x80]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (built by the BGSReconstructFormsInAllFilesMap constructor)
    uint8_t queuedSubBuffers[144];            // 208  std::uint8_t [0x90]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (built as a QueuedSubBufferMap and flushed by LoadAllQueuedSubBuffers)
    uint8_t formIDMap[104];                   // 298  std::uint8_t [0x68]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (built by BGSSaveLoadFormIDMap_ctor, then saved and loaded with the game)
    void* saveLoadHistory;                    // 300  // src: GUESS (confidence: high) (built by BGSSaveLoadHistory_ctor; save and load messages are formatted into it)
    unsigned char _pad_308[0x8];
    uint32_t saveLoadHistoryCount;            // 310  std::uint32_t  // src: GUESS (confidence: high) (number of history strings that OutputStats lists)
    unsigned char _pad_314[0x4];
    void* loadFormData;                       // 318  // src: GUESS (confidence: medium) (array of copied load records that InitForms processes)
    unsigned char _pad_320[0x8];
    uint32_t loadFormDataCount;               // 328  std::uint32_t  // src: GUESS (confidence: medium) (element count of the load record array at 0x318)
    unsigned char _pad_32C[0x4];
    Struct_1406170c0* changeQueue;            // 330  (retail code: Struct_1406170c0)  // src: GUESS (confidence: medium) +0x330 (old: unk330)
    void* previousChangeMap;                  // 338  // src: GUESS (confidence: medium) (holds the old change map while load builds a new one; removals apply to it too)
    uint32_t queuedCount;                     // 340  std::uint32_t  // src: GUESS (confidence: medium) +0x340 (old: unk340)
    uint16_t loadingFileVersion;              // 344  std::uint16_t  // src: GUESS (confidence: medium) (one byte read from the save being loaded, set back to 0xff afterwards)
    unsigned char _pad_346[0x2];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void LoadGameFormData(BSSaveDataSystemUtilityFile* stream /* src: GUESS (medium) */, char* form /* src: GUESS (medium) */); // sub_140616990
    SKD_METHOD char TryQueueChange(int* form /* src: GUESS (low) */, unsigned flags /* src: GUESS (medium) */, char force /* src: GUESS (medium) */); // sub_140616ce0
    SKD_METHOD bool ContainsFormID(unsigned int id /* src: GUESS (medium) */); // sub_140618150
};

static_assert(sizeof(SaveLoadManagerState) == 0x348, "SaveLoadManagerState layout");
static_assert(offsetof(SaveLoadManagerState, unk10) == 0x10, "SaveLoadManagerState layout");
static_assert(offsetof(SaveLoadManagerState, unk28) == 0x28, "SaveLoadManagerState layout");
static_assert(offsetof(SaveLoadManagerState, unk30) == 0x30, "SaveLoadManagerState layout");
static_assert(offsetof(SaveLoadManagerState, unkAC) == 0xAC, "SaveLoadManagerState layout");
static_assert(offsetof(SaveLoadManagerState, unkB0) == 0xB0, "SaveLoadManagerState layout");
static_assert(offsetof(SaveLoadManagerState, unkC0) == 0xC0, "SaveLoadManagerState layout");
static_assert(offsetof(SaveLoadManagerState, referencesMap) == 0xC8, "SaveLoadManagerState layout");
static_assert(offsetof(SaveLoadManagerState, unkD0) == 0xD0, "SaveLoadManagerState layout");
static_assert(offsetof(SaveLoadManagerState, unkF8) == 0xF8, "SaveLoadManagerState layout");
static_assert(offsetof(SaveLoadManagerState, unk164) == 0x164, "SaveLoadManagerState layout");
static_assert(offsetof(SaveLoadManagerState, unk16C) == 0x16C, "SaveLoadManagerState layout");
static_assert(offsetof(SaveLoadManagerState, remappedFormIDMapSentinel) == 0x170, "SaveLoadManagerState layout");
static_assert(offsetof(SaveLoadManagerState, unk180) == 0x180, "SaveLoadManagerState layout");
static_assert(offsetof(SaveLoadManagerState, reconstructFormsMap) == 0x188, "SaveLoadManagerState layout");
static_assert(offsetof(SaveLoadManagerState, queuedSubBuffers) == 0x208, "SaveLoadManagerState layout");
static_assert(offsetof(SaveLoadManagerState, formIDMap) == 0x298, "SaveLoadManagerState layout");
static_assert(offsetof(SaveLoadManagerState, saveLoadHistory) == 0x300, "SaveLoadManagerState layout");
static_assert(offsetof(SaveLoadManagerState, saveLoadHistoryCount) == 0x310, "SaveLoadManagerState layout");
static_assert(offsetof(SaveLoadManagerState, loadFormData) == 0x318, "SaveLoadManagerState layout");
static_assert(offsetof(SaveLoadManagerState, loadFormDataCount) == 0x328, "SaveLoadManagerState layout");
static_assert(offsetof(SaveLoadManagerState, changeQueue) == 0x330, "SaveLoadManagerState layout");
static_assert(offsetof(SaveLoadManagerState, previousChangeMap) == 0x338, "SaveLoadManagerState layout");
static_assert(offsetof(SaveLoadManagerState, queuedCount) == 0x340, "SaveLoadManagerState layout");
static_assert(offsetof(SaveLoadManagerState, loadingFileVersion) == 0x344, "SaveLoadManagerState layout");
