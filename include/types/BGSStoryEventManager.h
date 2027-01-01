// BGSStoryEventManager -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSStoryEventManager/BGSStoryEventManager.cpp, src/shared/tesforms/BGSStoryEventManager/BGSStoryEventManager_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct Opaque_1405330a0_str;  // classhdr: method type
struct Opaque_1405330a0_ptr;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSStoryEventManager {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    clib::BSTArray<clib::BGSRegisteredStoryEvent> registeredEvents; // 00  BSTArray<BGSRegisteredStoryEvent>
    clib::BSTScatterTable registeredEventIDs; // 18  BSTHashMap<std::uint32_t, std::uint32_t>
    clib::BSTArray<clib::BGSStoryEvent> events; // 48  BSTArray<BGSStoryEvent>
    clib::BSSpinLock eventArrayLock;          // 60  mutable BSSpinLock

    // ---- class methods (classhdr.py) ----
    static __declspec(noinline) void* func();                     // sub_14036dc90
    SKD_METHOD unsigned AddEvent_Impl(unsigned eventType /* src: GUESS (low) */, void* eventData /* src: GUESS (low) */); // sub_1405339b0
    SKD_METHOD BGSStoryEventManager* Construct();           // sub_140532f90
    SKD_METHOD unsigned RegisterEvent(Opaque_1405330a0_str* str /* src: GUESS (medium) */, void* code4__p, Opaque_1405330a0_ptr* ptr /* src: GUESS (medium) */, unsigned char flagIn /* src: GUESS (medium) */); // sub_1405330a0
    SKD_METHOD unsigned FindEntryIndex(unsigned idx /* src: GUESS (medium) */, int key /* src: GUESS (medium) */); // sub_140533280
    SKD_METHOD int ProcessEvents();                     // sub_1405336e0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_1405337e0
    __declspec(noinline) long long Destruct();                    // sub_140533020
    SKD_METHOD unsigned GetEventIndex(unsigned long long key /* src: GUESS (medium) */); // sub_140533200
    SKD_METHOD void BuildDisplayStringForEvent(char* out /* src: GUESS (medium) */, unsigned int outSize /* src: GUESS (medium) */, long long tableArg /* src: GUESS (low) */); // sub_140533630
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* buffer /* src: GUESS (medium) */);       // sub_140533880
    SKD_METHOD bool CheckEventDataValue(unsigned int index /* src: GUESS (medium) */, int value /* src: GUESS (medium) */); // sub_140532e80
};

static_assert(sizeof(BGSStoryEventManager) == 0x68, "BGSStoryEventManager layout");
static_assert(offsetof(BGSStoryEventManager, registeredEvents) == 0x00, "BGSStoryEventManager layout");
static_assert(offsetof(BGSStoryEventManager, registeredEventIDs) == 0x18, "BGSStoryEventManager layout");
static_assert(offsetof(BGSStoryEventManager, events) == 0x48, "BGSStoryEventManager layout");
static_assert(offsetof(BGSStoryEventManager, eventArrayLock) == 0x60, "BGSStoryEventManager layout");
