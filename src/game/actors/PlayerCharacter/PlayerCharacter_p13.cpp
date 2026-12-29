// PlayerCharacter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerCharacter.h
// Part 13: methods whose helper headers / declarations cannot share a translation unit with PlayerCharacter.cpp.
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
#include "types/Struct_14075d0a0.h"
#include <stdint.h>

namespace {
// Struct_PlayerCharacter_combatGroup: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_PlayerCharacter_combatGroup {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
};
}
extern "C" float DAT_14209eb28;
extern "C" float DAT_14324430c;
extern "C" bool DAT_1420b7648;
extern "C" float DAT_1420a86c0;
extern "C" bool DAT_143244a94;
extern "C" float DAT_1420b7164;
#pragma optimize("t", on)

// sub_140741350  name: PlayerCharacter::IsSleepingorResting  // src: FO4_PDB (order: between 14073f670 and 140741370; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 11, here 11)
bool PlayerCharacter::IsSleepingorResting() {
    SKD_FN(140741350);
    return this->sleepSeconds != 0;
}

// sub_1407559d0  name: PlayerCharacter::SetBusyActivatingTeleportDoor  // src: FO4_PDB (order: between 140754de0 and 1407568c0; same size, bytes alike, no other candidate close; FO4 size 25, here 25)
// Sets float field at +0x6E8 to the sum of two global floats.
void PlayerCharacter::SetBusyActivatingTeleportDoor() {
    SKD_FN(1407559d0);
    this->warnToLeaveTimeStamp.timeStamp = fWarningTimer + AITimer_fTimer;
}

// sub_1407573c0  name: PlayerCharacter::UpdateLowHealthIMod  // src: FO4_PDB (PlayerCharacter::UpdateLowHealthIMod, Diaphora partial match (Same rare KOKA hash, ratio 0.739), agrees with candidate rank 1)
// sub_1407573c0: updates cached threshold state and resets DAT_1420b7164 on rising edge
bool PlayerCharacter::UpdateLowHealthIMod(float healthRatio /* src: GUESS (medium) */) {
    SKD_FN(1407573c0);
    bool res = bLowHealthIModEnabled_Display && (healthRatio <= fPlayerHealthHeartbeatSlow);
    if (res != g_PlayerCharacter_flag_4) {
        g_PlayerCharacter_flag_4 = res;
        if (res) {
            fLowHealthIModTimer = -1.0f;
        }
    }
    return res;
}

// sub_14075d370  name: PlayerCharacter::GetChallengeTestInfo  // src: FO4_PDB (?GetChallengeTestInfo@PlayerCharacter@@QEBAPEAVTESTopicInfo@@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 4.7 above the next one)
// sub_14075d370: returns *(*(this + 0xBE0) + 0x20) if *(this + 0xBE0) is non-null, else nullptr.
void* PlayerCharacter::GetChallengeTestInfo() {
    SKD_FN(14075d370);
    Struct_14075d0a0* p = this->preTransformationData;
    if (p)
        return p->unk20;
    return nullptr;
}

// sub_14076acd0  name: PlayerCharacter::GetCombatGroup  // src: LE_MAP (by vtable slot, confidence: medium: slot 0xd4 of Actor; 1 of 1 other sourced functions in this slot have the name)
CombatGroup* PlayerCharacter::GetCombatGroup_14076acd0() {
    SKD_FN(14076acd0);
    return this->combatGroup;
}

// sub_14076b0b0  name: PlayerCharacter::Is3rdPersonVisible  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x71 of TESObjectREFR; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
bool PlayerCharacter::Is3rdPersonVisible() {
    SKD_FN(14076b0b0);
    return (this->playerFlags.attemptedYieldInCurrentCombat & 1) != 0;
}

// sub_14076b0c0  name: PlayerCharacter::IsInCombat  // src: LE_MAP (by vtable slot, confidence: medium: slot 0xe3 of Actor; 1 of 1 other sourced functions in this slot have the name)
bool PlayerCharacter::IsInCombat() {
    SKD_FN(14076b0c0);
    return ((this->playerFlags.attemptedYieldInCurrentCombat >> 5) & 1) != 0;
}

// sub_140772b10  name: PlayerCharacter::SetCombatGroup  // src: LE_MAP (by vtable slot, confidence: medium: slot 0xd5 of Actor; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
void PlayerCharacter::SetCombatGroup_140772b10(unsigned long long b) {
    SKD_FN(140772b10);
    *(unsigned long long*)&this->combatGroup = b;
}

// sub_140776fa0  name: PlayerCharacter::GetNumberActorsInCombat  // src: FO4_PDB (?GetNumberActorsInCombat@PlayerCharacter@@QEAAHXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 8.5 above the next one)
// sub_140776fa0: returns the dword at +0x18 of *(this + 0x9E0), or 0 if null.
uint32_t PlayerCharacter::GetNumberActorsInCombat() {
    SKD_FN(140776fa0);  // src: GUESS (confidence: low) (read off the code: this -> PlayerCharacter)
    const char* p = (const char*)this->combatGroup;
    if (p)
        return ((Struct_PlayerCharacter_combatGroup*)p)->unk18;
    return 0;
}
