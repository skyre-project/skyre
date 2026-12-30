// ControlMap -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/ControlMap.cpp, src/game/actors/ControlMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct ControlMap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ControlMap();                       // slot 000 (no vtable struct)

    clib::BSTArray<void*> sinks;              // 08  BSTArray<Sink*>
    clib::BSTArray<void*> pendingRegisters;   // 20  BSTArray<Sink*>
    clib::BSTArray<void*> pendingUnregisters; // 38  BSTArray<Sink*>
    clib::BSSpinLock lock;                    // 50  mutable BSSpinLock
    bool notifying;                           // 58
    uint8_t pad51;                            // 59  std::uint8_t
    uint16_t pad52;                           // 5A  std::uint16_t
    uint32_t pad54;                           // 5C  std::uint32_t
    void* controlMap[17];                     // 60  InputContext* [InputContextID::kTotal]
    clib::BSTArray<void> linkedMappings;      // E8  BSTArray<LinkedMapping>
    clib::BSTArray<void> contextPriorityStack; // 100  BSTArray<InputContextID>
    uint32_t contextStackSize;                // 118  // src: GUESS (confidence: high) (Push and pop use it as the element count of the input context array, limit 10) (old: enabledControls)
    unsigned char _pad_11C[0x4];
    int8_t enabledControls;                   // 120  first byte of a 32-bit mask  // src: GUESS (confidence: high) (SetUserEventEnabled sets and clears mask bits in this 32-bit word; starts as all ones) (old: textEntryCount)
    bool unk121;                              // 121
    bool unk122;                              // 122
    uint8_t pad123;                           // 123  std::uint8_t
    uint32_t storedControls;                  // 124  // src: GUESS (confidence: high) (Takes the same mask bits as 0x120 unless it is 0x80000000, its empty value) (old: gamePadMapType)
    uint8_t byTextEntryCount;                 // 128  std::uint8_t  // src: FO4_PDB (confidence: high) ControlMap::byTextEntryCount (SetTextEntryMode counts it up and down, never below zero, in both games)
    unsigned char _pad_129[0x1];
    char unk12A;                        // 12A
    unsigned char _pad_12B[0x1];
    unsigned int gamePadType;           // 12C  // src: GUESS (confidence: medium) (stored by the function that sets the game pad type)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void PushInputContext(int aeNewActiveContext /* name src: FO4_PDB */); // sub_140cef8a0
    SKD_METHOD unsigned int PopInputContext(int aeContext /* name src: FO4_PDB */); // sub_140cef980
    SKD_METHOD void SetUserEventEnabled(unsigned mask /* src: GUESS (high) */, bool set /* src: GUESS (high) */, bool mirror /* src: GUESS (medium) */); // sub_140cefaa0
    SKD_METHOD char* Construct_140ceeaa0();             // sub_140ceeaa0
    SKD_METHOD void Destruct_140ceec30();               // sub_140ceec30
    SKD_METHOD void SaveRemappings();                   // sub_140ceef40
    SKD_METHOD void LoadRemappingsFromFile();           // sub_140cef0f0
    SKD_METHOD unsigned int IsEventDefined(long long* key /* src: GUESS (medium) */); // sub_140cefbe0
    SKD_METHOD uint8_t SetTextEntryMode(bool inc);      // sub_140cefd60
    SKD_METHOD void* ClearControlMap();                 // sub_140cf03e0
    SKD_METHOD void AddToLinkedMappings(void* order__p, void* keyStr__p, int recA /* src: GUESS (low) */, int recB /* src: GUESS (low) */, const char* text /* src: GUESS (high) */); // sub_140cf0a60
    SKD_METHOD char GetMappingFromEventName(unsigned long long* key /* src: GUESS (medium) */, int bucketIndex /* src: GUESS (medium) */, int recordIndex /* src: GUESS (medium) */, void* out__p); // sub_140cf1150
    SKD_METHOD unsigned short GetMappings(int index /* src: GUESS (medium) */, unsigned char* out /* src: GUESS (medium) */, unsigned int capacity /* src: GUESS (medium) */); // sub_140cf1200
    SKD_METHOD void SetMappings(int deviceIndex /* src: GUESS (medium) */, const uint8_t* record /* src: GUESS (high) */, uint32_t recordEnd /* src: GUESS (medium) */); // sub_140cf12f0
    SKD_METHOD bool DoRemapButton(const clib::BSFixedString* eventID /* src: GUESS (high) */, int device /* src: GUESS (high) */, int newKey /* src: GUESS (high) */, clib::BSFixedString* otherEventID /* src: GUESS (high) */, int* oldKey /* src: GUESS (high) */); // sub_140cf1470
    SKD_METHOD void DoLoadControlMapFile(const char* path /* src: GUESS (medium) */, int mode /* src: GUESS (medium) */); // sub_140cf17d0
    SKD_METHOD void SetGamePadType_eed20(int keyBase /* src: GUESS (medium) */); // sub_140ceed20
};

static_assert(sizeof(ControlMap) == 0x130, "ControlMap layout");
static_assert(offsetof(ControlMap, sinks) == 0x08, "ControlMap layout");
static_assert(offsetof(ControlMap, pendingRegisters) == 0x20, "ControlMap layout");
static_assert(offsetof(ControlMap, pendingUnregisters) == 0x38, "ControlMap layout");
static_assert(offsetof(ControlMap, lock) == 0x50, "ControlMap layout");
static_assert(offsetof(ControlMap, notifying) == 0x58, "ControlMap layout");
static_assert(offsetof(ControlMap, pad51) == 0x59, "ControlMap layout");
static_assert(offsetof(ControlMap, pad52) == 0x5A, "ControlMap layout");
static_assert(offsetof(ControlMap, pad54) == 0x5C, "ControlMap layout");
static_assert(offsetof(ControlMap, controlMap) == 0x60, "ControlMap layout");
static_assert(offsetof(ControlMap, linkedMappings) == 0xE8, "ControlMap layout");
static_assert(offsetof(ControlMap, contextPriorityStack) == 0x100, "ControlMap layout");
static_assert(offsetof(ControlMap, contextStackSize) == 0x118, "ControlMap layout");
static_assert(offsetof(ControlMap, enabledControls) == 0x120, "ControlMap layout");
static_assert(offsetof(ControlMap, unk121) == 0x121, "ControlMap layout");
static_assert(offsetof(ControlMap, unk122) == 0x122, "ControlMap layout");
static_assert(offsetof(ControlMap, pad123) == 0x123, "ControlMap layout");
static_assert(offsetof(ControlMap, storedControls) == 0x124, "ControlMap layout");
static_assert(offsetof(ControlMap, byTextEntryCount) == 0x128, "ControlMap layout");
