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


struct BSResource__CacheDrive__Task;
struct BSResource__NameFoundEvent;  // classhdr: method type
struct AppResourceCaching___A0xae50f340__Manager {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AppResourceCaching___A0xae50f340__Manager(); // slot 000 (no vtable struct)

    void* __vftable_BSTEventSink;             // 08
    void* __vftable_BSTEventSink_10;          // 10
    uint64_t unk18;                           // 18
    clib::BSTScatterTable directoryMap;       // 20  src: GUESS (high) (the priority of a whole directory, by the CRC of its name; ProcessEvent looks the directory of a file up)
    clib::BSTScatterTable fileMap;            // 50  src: GUESS (medium) (the priority by the ID of a file)
    clib::BSTScatterTable unk80;              // 80
    uint8_t unkB0[0x50];                      // B0  a small array of four records that start with a string
    uint32_t unk100[3];                       // 100  src: GUESS (medium) (a BSResource::ID)
    BSResource__CacheDrive__Task* task;       // 110  src: FO4_PDB (confidence: medium) Manager::spTask (reference counted task pointer, same position in a run of agreeing members)
    uint32_t unk118;                          // 118
    uint32_t lastDir;                         // 11C  src: FO4_PDB (confidence: medium) Manager::uiLastDir (last looked up directory, compared to reuse the result; same position)
    uint32_t lastDirPriority;                 // 120  src: FO4_PDB (confidence: medium) Manager::uiLastDirPriority (value kept from the found directory entry; same position in the run)
    uint32_t nextPriority;                    // 124  src: GUESS (medium) (the priority of the next registered name; one more for each)
    uint32_t unk128;                          // 128
    bool isElement;                           // 12C  src: FO4_PDB (confidence: medium) Manager::bIsElement (cached yes or no of the last directory lookup; same position in the run)
    bool enabled;                             // 12D  src: FO4_PDB (confidence: medium) Manager::bEnabled (flag that guards sink unregistration on destruction; same position)
    bool unk12E;                              // 12E

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) AppResourceCaching___A0xae50f340__Manager* Destruct_14063cd20(unsigned int releaseMemory /* src: GUESS (medium) (bit 0 gates the final delete) */); // sub_14063cd20
    __declspec(noinline) BSEventNotifyControl ProcessEvent(BSResource__NameFoundEvent* event /* src: GUESS (high) */); // sub_14063d780
};

static_assert(sizeof(AppResourceCaching___A0xae50f340__Manager) == 0x130, "AppResourceCaching___A0xae50f340__Manager layout");
static_assert(offsetof(AppResourceCaching___A0xae50f340__Manager, directoryMap) == 0x20, "AppResourceCaching___A0xae50f340__Manager layout");
static_assert(offsetof(AppResourceCaching___A0xae50f340__Manager, unkB0) == 0xB0, "AppResourceCaching___A0xae50f340__Manager layout");
static_assert(offsetof(AppResourceCaching___A0xae50f340__Manager, task) == 0x110, "AppResourceCaching___A0xae50f340__Manager layout");
static_assert(offsetof(AppResourceCaching___A0xae50f340__Manager, nextPriority) == 0x124, "AppResourceCaching___A0xae50f340__Manager layout");
static_assert(offsetof(AppResourceCaching___A0xae50f340__Manager, enabled) == 0x12D, "AppResourceCaching___A0xae50f340__Manager layout");
