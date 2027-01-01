// BGSPlayerMusicChanger -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/BGSPlayerMusicChanger.cpp, src/shared/tesforms/BGSPlayerMusicChanger_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSMusicType;
struct TESObjectREFR;
struct BGSPlayerMusicChanger;

struct BGSActorCellEvent;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSPlayerMusicChanger_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(BGSPlayerMusicChanger_vtbl) == 0x10, "BGSPlayerMusicChanger vtable");

struct BGSPlayerMusicChanger {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BGSPlayerMusicChanger();            // slot 000
    virtual void vf1();                                 // slot 001  signature unknown

    // flat union member was: const BGSPlayerMusicChanger_vtbl* vtbl;       // classhdr: vtable access

    void* __vftable_BSTEventSink;             // 08
    clib::BSTArray<void> musicEventSource;    // 10  BSTArray<void>  // src: GUESS (confidence: medium) (event source that sends music type add and remove notifications)
    unsigned char _pad_28[0x40];
    TESObjectREFR* player;                    // 68  (retail code: TESObjectREFR)  // src: FO4_PDB +0x68 (old: unk68)
    BGSMusicType* lastCellMusic;              // 70  (retail code: BGSMusicType)  // src: FO4_PDB +0x70 (old: unk70)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BGSPlayerMusicChanger* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);  // sub_1405eaf20
    SKD_METHOD BSEventNotifyControl ProcessEvent(BGSActorCellEvent* handle /* src: GUESS (high) */);      // sub_140737360
    SKD_METHOD BSEventNotifyControl ProcessEvent(unsigned* handle /* src: GUESS (medium) (handle passed to BSPointerHandle::get) */);          // sub_140737470
    static __declspec(noinline) long long* GetSingleton();        // sub_1405eb1e0
    SKD_METHOD __int64 SetPlayer(TESObjectREFR* apPlayer /* name src: FO4_PDB */); // sub_140737590
    SKD_METHOD void Revert();                            // sub_1407375e0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* idString /* src: GUESS (low) */);     // sub_140737650
};

static_assert(sizeof(BGSPlayerMusicChanger) == 0x78, "BGSPlayerMusicChanger layout");
static_assert(offsetof(BGSPlayerMusicChanger, __vftable_BSTEventSink) == 0x08, "BGSPlayerMusicChanger layout");
static_assert(offsetof(BGSPlayerMusicChanger, musicEventSource) == 0x10, "BGSPlayerMusicChanger layout");
static_assert(offsetof(BGSPlayerMusicChanger, player) == 0x68, "BGSPlayerMusicChanger layout");
static_assert(offsetof(BGSPlayerMusicChanger, lastCellMusic) == 0x70, "BGSPlayerMusicChanger layout");
