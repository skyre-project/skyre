// TESAudio::ScriptedMusicState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/TESAudio__ScriptedMusicState.cpp, src/game/interface/menus/TESAudio__ScriptedMusicState.cpp, src/game/interface/menus/TESAudio__ScriptedMusicState_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct TESAudio__ScriptedMusicState;

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSMusicType;  // classhdr: method type
struct TESAudio__ScriptedMusicState_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(TESAudio__ScriptedMusicState_vtbl) == 0x8, "TESAudio__ScriptedMusicState vtable");

struct BGSLoadGameBuffer;  // classhdr: method type
struct TESAudio__ScriptedMusicState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TESAudio__ScriptedMusicState();     // slot 000

    // flat union member was: const TESAudio__ScriptedMusicState_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_8[0x8];
    uint32_t musicTypeCapacity;               // 10  std::uint32_t  // src: GUESS (confidence: medium) (array header word: low 31 bits capacity, high bit marks inline storage)
    unsigned char _pad_14[0x4];
    uint64_t musicTypes;                      // 18  std::uint64_t  // src: GUESS (confidence: medium) (inline or heap storage of the array of BGSMusicType that Add fills)
    unsigned char _pad_20[0x8];
    uint32_t currentTypesSize;                // 28  std::uint32_t  // src: FO4_PDB (confidence: high) ScriptedMusicState::CurrentTypesA.iSize (element count saved first and searched in Remove)
    unsigned char _pad_2C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD TESAudio__ScriptedMusicState* sub_1405eaf70(unsigned int flags); // sub_1405eaf70
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */, __int64 aw3 /* src: GUESS (low) */, __int64 aw4 /* src: GUESS (low) */); // sub_1405ea0c0
    SKD_METHOD __int64 sub_1405e9f70(BGSMusicType* item /* src: GUESS (low) */); // sub_1405e9f70
    SKD_METHOD long long sub_1405ea010(BGSMusicType* entry /* src: GUESS (medium) */); // sub_1405ea010
    SKD_METHOD unsigned LoadGame(BGSLoadGameBuffer* source /* src: GUESS (low) */); // sub_1405ea150
};

static_assert(sizeof(TESAudio__ScriptedMusicState) == 0x30, "TESAudio__ScriptedMusicState layout");
static_assert(offsetof(TESAudio__ScriptedMusicState, musicTypeCapacity) == 0x10, "TESAudio__ScriptedMusicState layout");
static_assert(offsetof(TESAudio__ScriptedMusicState, musicTypes) == 0x18, "TESAudio__ScriptedMusicState layout");
static_assert(offsetof(TESAudio__ScriptedMusicState, currentTypesSize) == 0x28, "TESAudio__ScriptedMusicState layout");
