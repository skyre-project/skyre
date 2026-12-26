// AppResourceCaching::?A0xae50f340::Manager -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/AppResourceCaching___A0xae50f340__Manager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct Struct_14063d780;  // classhdr: method type
struct AppResourceCaching___A0xae50f340__Manager {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AppResourceCaching___A0xae50f340__Manager(); // slot 000 (no vtable struct)

    void* __vftable_BSTEventSink;             // 08
    void* __vftable_BSTEventSink_10;          // 10
    unsigned char _pad_18[0x10];
    uint8_t unk28[4];                         // 28  std::uint8_t [0x4]
    uint32_t directoryMapCapacity;            // 2C  std::uint32_t  // src: GUESS (confidence: medium) (masks the hash to a bucket of the table searched in ProcessEvent)
    unsigned char _pad_30[0x8];
    void* directoryMapSentinel;               // 38  // src: GUESS (confidence: medium) (ends the collision chain walk of the table searched in ProcessEvent)
    unsigned char _pad_40[0x8];
    void* directoryMapEntries;                // 48  // src: GUESS (confidence: medium) (bucket array of the hash table searched in ProcessEvent)
    unsigned char _pad_50[0x8];
    uint8_t unk58[48];                        // 58  std::uint8_t [0x30]
    uint8_t unk88[40];                        // 88  std::uint8_t [0x28]
    uint8_t unkB0[96];                        // B0  std::uint8_t [0x60]
    void* task;                               // 110  // src: FO4_PDB (confidence: medium) Manager::spTask (reference counted task pointer, same position in a run of agreeing members)
    unsigned char _pad_118[0x4];
    uint32_t lastDir;                         // 11C  std::uint32_t  // src: FO4_PDB (confidence: medium) Manager::uiLastDir (last looked up directory, compared to reuse the result; same position)
    uint32_t lastDirPriority;                 // 120  std::uint32_t  // src: FO4_PDB (confidence: medium) Manager::uiLastDirPriority (value kept from the found directory entry; same position in the run)
    unsigned char _pad_124[0x8];
    uint8_t isElement;                        // 12C  std::uint8_t  // src: FO4_PDB (confidence: medium) Manager::bIsElement (cached yes or no of the last directory lookup; same position in the run)
    uint8_t enabled;                          // 12D  std::uint8_t  // src: FO4_PDB (confidence: medium) Manager::bEnabled (flag that guards sink unregistration on destruction; same position)
    unsigned char _pad_12E[0x2];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD AppResourceCaching___A0xae50f340__Manager* Destruct_14063cd20(char releaseMemory /* src: GUESS (medium) (bit 0 gates the final delete) */); // sub_14063cd20
    SKD_METHOD BSEventNotifyControl sub_14063d780(Struct_14063d780* pathInfo /* src: GUESS (low) */); // sub_14063d780
};

static_assert(sizeof(AppResourceCaching___A0xae50f340__Manager) == 0x130, "AppResourceCaching___A0xae50f340__Manager layout");
static_assert(offsetof(AppResourceCaching___A0xae50f340__Manager, __vftable_BSTEventSink) == 0x08, "AppResourceCaching___A0xae50f340__Manager layout");
static_assert(offsetof(AppResourceCaching___A0xae50f340__Manager, __vftable_BSTEventSink_10) == 0x10, "AppResourceCaching___A0xae50f340__Manager layout");
static_assert(offsetof(AppResourceCaching___A0xae50f340__Manager, unk28) == 0x28, "AppResourceCaching___A0xae50f340__Manager layout");
static_assert(offsetof(AppResourceCaching___A0xae50f340__Manager, directoryMapCapacity) == 0x2C, "AppResourceCaching___A0xae50f340__Manager layout");
static_assert(offsetof(AppResourceCaching___A0xae50f340__Manager, directoryMapSentinel) == 0x38, "AppResourceCaching___A0xae50f340__Manager layout");
static_assert(offsetof(AppResourceCaching___A0xae50f340__Manager, directoryMapEntries) == 0x48, "AppResourceCaching___A0xae50f340__Manager layout");
static_assert(offsetof(AppResourceCaching___A0xae50f340__Manager, unk58) == 0x58, "AppResourceCaching___A0xae50f340__Manager layout");
static_assert(offsetof(AppResourceCaching___A0xae50f340__Manager, unk88) == 0x88, "AppResourceCaching___A0xae50f340__Manager layout");
static_assert(offsetof(AppResourceCaching___A0xae50f340__Manager, unkB0) == 0xB0, "AppResourceCaching___A0xae50f340__Manager layout");
static_assert(offsetof(AppResourceCaching___A0xae50f340__Manager, task) == 0x110, "AppResourceCaching___A0xae50f340__Manager layout");
static_assert(offsetof(AppResourceCaching___A0xae50f340__Manager, lastDir) == 0x11C, "AppResourceCaching___A0xae50f340__Manager layout");
static_assert(offsetof(AppResourceCaching___A0xae50f340__Manager, lastDirPriority) == 0x120, "AppResourceCaching___A0xae50f340__Manager layout");
static_assert(offsetof(AppResourceCaching___A0xae50f340__Manager, isElement) == 0x12C, "AppResourceCaching___A0xae50f340__Manager layout");
static_assert(offsetof(AppResourceCaching___A0xae50f340__Manager, enabled) == 0x12D, "AppResourceCaching___A0xae50f340__Manager layout");
