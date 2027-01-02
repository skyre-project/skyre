// SkyrimScript::SoundCallbackMgr -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimScript/SkyrimScript__SoundCallbackMgr.cpp;
// keep it in step with the class file.
// REAL BASES: BSTSingletonSDM (the family header of BSTSingletonSDM<SkyrimScript::SoundCallbackMgr,BSTSingletonSDMOpStaticBuffer>) at 08 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSTSingletonSDM=8
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSTSingletonSDM.h"

struct SkyrimScript__SoundCallbackMgr;

struct SkyrimScript__SoundCallbackMgr_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(SkyrimScript__SoundCallbackMgr_vtbl) == 0x8, "SkyrimScript__SoundCallbackMgr vtable");

struct BSScript__Internal__VirtualMachine;  // classhdr: method type
struct BSMemStorage;  // classhdr: method type
struct Stream;  // classhdr: method type
struct SkyrimScript__SoundCallbackMgr : public BSTSingletonSDM {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimScript__SoundCallbackMgr();   // slot 000

    // flat union member was: const SkyrimScript__SoundCallbackMgr_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_8[0x4];
    unsigned char lock[0xC];                  // 0C  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char lookupMap[0x8];             // 18  src: GUESS (confidence: low) (the name its methods used for it)

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) SkyrimScript__SoundCallbackMgr* Destruct_1409ce300(unsigned int flags /* src: GUESS (medium) (bit 0 selects the free path) */) noexcept; // sub_1409ce300
    SKD_METHOD bool WaitForSoundFinished(unsigned key /* src: GUESS (medium) */, int tag /* src: GUESS (low) */, BSScript__Internal__VirtualMachine* owner /* src: GUESS (low) */); // sub_1409cd360
    SKD_METHOD long long LoadGame(BSMemStorage* stream /* src: GUESS (medium) */); // sub_1409cd720
    SKD_METHOD SkyrimScript__SoundCallbackMgr* SoundCallbackMgr(); // sub_1409cd2c0
    SKD_METHOD bool SaveGame(Stream* stream);           // sub_1409cd610
};

static_assert(sizeof(SkyrimScript__SoundCallbackMgr) == 0x20, "SkyrimScript__SoundCallbackMgr layout");
static_assert(offsetof(SkyrimScript__SoundCallbackMgr, lock) == 0x0C, "SkyrimScript__SoundCallbackMgr layout");
