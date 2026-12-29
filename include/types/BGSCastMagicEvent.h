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
    static SKD_METHOD long long CreateMembers(long long eventResult /* src: GUESS (low) */, void* a2__p, char* eventTag /* src: GUESS (low) */, unsigned char eventFlag /* src: GUESS (low) */); // sub_140531190

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t castingActorHandle;             // 00  // src: FO4_PDB (confidence: high) BGSCastMagicEvent::hCastingActor (first handle written by the constructor in both games)
    uint32_t spellTargetHandle;              // 04  // src: FO4_PDB (confidence: high) BGSCastMagicEvent::hSpellTarget (second handle written by the constructor)
    void* location;                          // 08  // src: FO4_PDB (confidence: medium) (BGSCastMagicEvent::pLocation)
    void* spell;                             // 10  // src: FO4_PDB (confidence: high) BGSCastMagicEvent::pSpell (spell argument stored by the constructor beside the location)
};
static_assert(offsetof(BGSCastMagicEvent, spell) == 0x10, "BGSCastMagicEvent layout");
