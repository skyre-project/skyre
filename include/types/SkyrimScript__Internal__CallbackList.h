// SkyrimScript::Internal::CallbackList -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript__Internal__CallbackList.cpp, src/game/script/SkyrimScript/SkyrimScript__Internal__CallbackList_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSIntrusiveRefCounted at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSIntrusiveRefCounted=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSIntrusiveRefCounted.h"

struct SkyrimScript__HandlePolicy;
struct SkyrimScript__Internal__CallbackList;

struct SkyrimScript__Internal__CallbackList_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(SkyrimScript__Internal__CallbackList_vtbl) == 0x8, "SkyrimScript__Internal__CallbackList vtable");

struct SkyrimScript__Internal__CallbackList : public BSIntrusiveRefCounted {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript__Internal__CallbackList(); // slot 000

    // flat union member was: const SkyrimScript__Internal__CallbackList_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_C[0x4];
    SkyrimScript__HandlePolicy* handlePolicy; // 10  (run time: SkyrimScript::HandlePolicy)  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    clib::BSFixedString unk20;                // 20  BSFixedString
    clib::BSTArray<void> unk28;               // 28  BSTArray<void>
    clib::BSTScatterTable unk40;              // 40  BSTScatterTable

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned Flush();                        // sub_1409adbb0
    SKD_METHOD bool sub_1409adfc0(char* predicate /* src: GUESS (low) */, char* ctx /* src: GUESS (low) */); // sub_1409adfc0
    SKD_METHOD unsigned char LoadStreamedEntryTables(void* reader /* src: GUESS (medium) */, char* stream /* src: GUESS (medium) */); // sub_1409ae1c0
    SKD_METHOD SkyrimScript__Internal__CallbackList* Destruct_1409b1150(unsigned flags /* src: GUESS (high) */); // sub_1409b1150
    SKD_METHOD long long FindAndAcquire(long long key /* src: GUESS (medium) */); // sub_1409b1300
    SKD_METHOD unsigned int UnregisterKey(unsigned long long key /* src: GUESS (medium) */); // sub_1409b2430
    SKD_METHOD void FlushPendingEvents();               // sub_1409add90
};

static_assert(sizeof(SkyrimScript__Internal__CallbackList) == 0x70, "SkyrimScript__Internal__CallbackList layout");
static_assert(offsetof(SkyrimScript__Internal__CallbackList, _refCount) == 0x08, "SkyrimScript__Internal__CallbackList layout");
static_assert(offsetof(SkyrimScript__Internal__CallbackList, handlePolicy) == 0x10, "SkyrimScript__Internal__CallbackList layout");
static_assert(offsetof(SkyrimScript__Internal__CallbackList, unk18) == 0x18, "SkyrimScript__Internal__CallbackList layout");
static_assert(offsetof(SkyrimScript__Internal__CallbackList, unk20) == 0x20, "SkyrimScript__Internal__CallbackList layout");
static_assert(offsetof(SkyrimScript__Internal__CallbackList, unk28) == 0x28, "SkyrimScript__Internal__CallbackList layout");
static_assert(offsetof(SkyrimScript__Internal__CallbackList, unk40) == 0x40, "SkyrimScript__Internal__CallbackList layout");
