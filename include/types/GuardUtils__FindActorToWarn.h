// GuardUtils__FindActorToWarn -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/actors/GuardUtils__FindActorToWarn.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"
#include "types/_nested.h"

struct Actor;  // classhdr: method type
struct TESQuest;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct GuardUtils__FindActorToWarn {
    SKD_METHOD long long* FindActorToWarn(Actor* valueA /* src: GUESS (low) */, TESQuest* valueB /* src: GUESS (low) */, Actor* form /* src: GUESS (medium) */, long long valueD /* src: GUESS (low) */, float radius /* src: GUESS (medium) */, float* pos /* src: GUESS (medium) */, long long refObj /* src: GUESS (medium) */); // sub_1404473d0
    SKD_METHOD bool CheckSuspicions(TESObjectREFR* candidate /* src: GUESS (medium) */); // sub_140447660

    // members: what the code uses; offsets from the original's code, the end of the class is not known
    uint64_t guardedRef;                      // 00  std::uint64_t  // src: FO4_PDB (confidence: high) GuardUtils::FindActorToWarn::pGuardedRef (old: unk00)
    uint64_t actor;                           // 08  std::uint64_t  // src: FO4_PDB (confidence: medium) GuardUtils::FindActorToWarn::rActor (old: unk08)
    uint64_t quest;                           // 10  std::uint64_t  // src: FO4_PDB (confidence: medium) GuardUtils::FindActorToWarn::pQuest (old: unk10)
    uint64_t unk18;                           // 18  std::uint64_t
    Actor* currentGuard;                      // 20  // src: GUESS (confidence: low) (reference a candidate has to be closer than to be taken)  // type src: FO4_PDB
    uint64_t suspiciousOf;                    // 28  std::uint64_t  // src: FO4_PDB (confidence: high) GuardUtils::FindActorToWarn::pSuspiciousOf (old: unk28)
    uint8_t unk30;                            // 30  std::uint8_t
    unsigned char _pad_31[0x7];
    void* unk38;                              // 38
    float unk40;                              // 40
    float unk44;                              // 44
    float unk48;                              // 48
    unsigned char _pad_4C[0x4];
};
static_assert(offsetof(GuardUtils__FindActorToWarn, guardedRef) == 0x00, "GuardUtils__FindActorToWarn layout");
static_assert(offsetof(GuardUtils__FindActorToWarn, actor) == 0x08, "GuardUtils__FindActorToWarn layout");
static_assert(offsetof(GuardUtils__FindActorToWarn, quest) == 0x10, "GuardUtils__FindActorToWarn layout");
static_assert(offsetof(GuardUtils__FindActorToWarn, unk18) == 0x18, "GuardUtils__FindActorToWarn layout");
static_assert(offsetof(GuardUtils__FindActorToWarn, currentGuard) == 0x20, "GuardUtils__FindActorToWarn layout");
static_assert(offsetof(GuardUtils__FindActorToWarn, suspiciousOf) == 0x28, "GuardUtils__FindActorToWarn layout");
static_assert(offsetof(GuardUtils__FindActorToWarn, unk30) == 0x30, "GuardUtils__FindActorToWarn layout");
static_assert(offsetof(GuardUtils__FindActorToWarn, unk38) == 0x38, "GuardUtils__FindActorToWarn layout");
static_assert(offsetof(GuardUtils__FindActorToWarn, unk40) == 0x40, "GuardUtils__FindActorToWarn layout");
static_assert(offsetof(GuardUtils__FindActorToWarn, unk44) == 0x44, "GuardUtils__FindActorToWarn layout");
static_assert(offsetof(GuardUtils__FindActorToWarn, unk48) == 0x48, "GuardUtils__FindActorToWarn layout");
