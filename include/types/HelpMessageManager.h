// HelpMessageManager -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/HelpMessageManager.cpp, src/shared/tesforms/HelpMessageManager.cpp;
// keep it in step with the class file.
// REAL BASES: BSTSingletonSDM (the family header of BSTSingletonSDM<HelpMessageManager,BSTSingletonSDMOpStaticBuffer>) at 08, BSTEventSink (the family header of BSTEventSink<InputEvent *>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTSingletonSDM=8, BSTEventSink=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTSingletonSDM.h"
#include "types/BSTEventSink.h"

struct HelpMessageManager;

struct BGSLoadGameBuffer;  // classhdr: method type
struct HelpMessageManager_vtbl {
    /* 000 */ void* (*__vecDelDtor)(HelpMessageManager* self, unsigned int flags);
    /* 001 */ void* ProcessEvent;
};
static_assert(sizeof(HelpMessageManager_vtbl) == 0x10, "HelpMessageManager vtable");

struct BGSSaveGameBuffer;  // classhdr: method type
struct HelpMessageManager : public BSTSingletonSDM, public BSTEventSink {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~HelpMessageManager();               // slot 000
    virtual int32_t ProcessEvent(const void* event, void* eventSource) override; // slot 001  retail: sub_140931e80

    // flat union member was: const HelpMessageManager_vtbl* vtbl;          // classhdr: vtable access

    unsigned char _pad_8[0x8];
    clib::BSTArray<void> activeArray;         // 10  BSTArray<void>  // src: FO4_PDB (confidence: high) HelpMessageManager::ActiveArray (message array indexed by the current index in EndCurrentShowing in both games)
    clib::BSTArray<void> completedEvents;     // 28  BSTArray<void>  // src: GUESS (confidence: high) (names of finished help events, matching messages are dropped)
    uint32_t currentMessageIndex;             // 40  std::uint32_t  // src: FO4_PDB (confidence: high) HelpMessageManager::uiCurrentMessageIndex (compared with the message count and set to -1 in EndCurrentShowing in both games)
    unsigned char _pad_44[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void sub_140931d60();                    // sub_140931d60
    SKD_METHOD BSEventNotifyControl ProcessEvent(void** objRef /* src: GUESS (low) */);             // sub_140931e80
    SKD_METHOD HelpMessageManager* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14093c160
    SKD_METHOD void LoadItemAndStringArrays(BGSLoadGameBuffer* buf /* src: GUESS (high) */); // sub_140931ab0
    SKD_METHOD void AddHelpMessage(void* const* key1 /* src: GUESS (medium) */, void* const* key2 /* src: GUESS (medium) */, float scale /* src: GUESS (low) */, float weight /* src: GUESS (low) */, int prio /* src: GUESS (low) */); // sub_1409311c0
    SKD_METHOD void EndCurrentShowing();                // sub_140931e30
    SKD_METHOD void Serialize(BGSSaveGameBuffer* buf, void* extra3__p, void* extra4__p); // sub_140931940
    SKD_METHOD void ReleaseSlot(unsigned int index /* src: GUESS (medium) */); // sub_140931f70
    SKD_METHOD void UpdateTimedEntries();               // sub_140931500
};

static_assert(sizeof(HelpMessageManager) == 0x48, "HelpMessageManager layout");
static_assert(offsetof(HelpMessageManager, activeArray) == 0x10, "HelpMessageManager layout");
static_assert(offsetof(HelpMessageManager, completedEvents) == 0x28, "HelpMessageManager layout");
static_assert(offsetof(HelpMessageManager, currentMessageIndex) == 0x40, "HelpMessageManager layout");
