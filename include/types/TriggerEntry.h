// TriggerEntry -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/TriggerEntry.cpp, src/shared/tesforms/TriggerEntry.cpp;
// keep it in step with the class file.
// REAL BASES: bhkTTNode (the family header of bhkTTNode<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<20,6> > >) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at bhkTTNode=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"
#include "types/bhkTTNode.h"

struct TriggerEntry;

struct TriggerEntry_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(TriggerEntry_vtbl) == 0x8, "TriggerEntry vtable");

struct hkpCollidable;  // classhdr: method type
struct TriggerEntry : public bhkTTNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TriggerEntry();                     // slot 000

    // flat union member was: const TriggerEntry_vtbl* vtbl;                // classhdr: vtable access

    int unk08;                          // 08
    int32_t capacity;                         // 0C  src: GUESS (confidence: low) (the name its methods used for it)
    void* unk10;                        // 10
    void* collidable;                         // 18  // src: GUESS (confidence: high) (treated as an hkpCollidable to get the trigger's phantom)
    uint32_t triggerHandle;                   // 20  std::uint32_t  // src: GUESS (confidence: high) (resolved to the trigger reference at the start of Update)
    unsigned char _pad_24[0x4];
    uint8_t visitors[16];                     // 28  std::uint8_t [0x10]  // src: GUESS (confidence: high) (set of forms inside, tested on entry and swept for those who left)
    unsigned char _pad_38[0x20];
    int64_t lastNewVisitorTime;               // 58  std::int64_t  // src: GUESS (confidence: medium) (set when an update finds newcomers, compared with the event delay)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TriggerEntry* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140408a30
    SKD_METHOD void Update(long long a2, char* outResult /* src: GUESS (medium) */, char allowMore /* src: GUESS (low) */); // sub_1404066c0
    SKD_METHOD char HandleCollidableInTrigger(hkpCollidable* refA /* src: GUESS (low) */, void* ctx__p); // sub_140406d80
    __declspec(noinline) void* ClearCurrentRefs();                // sub_140406fb0
};

static_assert(sizeof(TriggerEntry) == 0x60, "TriggerEntry layout");
static_assert(offsetof(TriggerEntry, collidable) == 0x18, "TriggerEntry layout");
static_assert(offsetof(TriggerEntry, triggerHandle) == 0x20, "TriggerEntry layout");
static_assert(offsetof(TriggerEntry, visitors) == 0x28, "TriggerEntry layout");
static_assert(offsetof(TriggerEntry, lastNewVisitorTime) == 0x58, "TriggerEntry layout");
