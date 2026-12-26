// BGSCastMagicEvent -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSCastMagicEvent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct TESObjectREFR;  // classhdr: method type
struct BGSLocation;  // classhdr: method type
struct MagicItem;  // classhdr: method type
struct BGSCastMagicEvent {
    SKD_METHOD void* Construct_140530eb0(TESObjectREFR* refA /* src: GUESS (low) */, TESObjectREFR* refB /* src: GUESS (low) */, BGSLocation* ptrAt8 /* src: GUESS (low) */, MagicItem* ptrAt16 /* src: GUESS (low) */); // sub_140530eb0
    static SKD_METHOD long long CreateMembers(long long a1 /* src: GUESS (low) */, void* a2__p, char* a3 /* src: GUESS (low) */, unsigned char a4 /* src: GUESS (low) */); // sub_140531190

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint64_t unk00;                          // 00
    void* location;                          // 08  // src: FO4_PDB (confidence: medium) (BGSCastMagicEvent::pLocation)
    void* spellForm;                         // 10  // src: GUESS (confidence: high) (fourth story event member, registered as SpellForm in CreateMembers)
};
static_assert(offsetof(BGSCastMagicEvent, spellForm) == 0x10, "BGSCastMagicEvent layout");
