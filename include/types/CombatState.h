// CombatState -- the class owns functions of the original (names from its link map / debug information); members as this codebase's functions use them (unk<offset>); the size adds up in the constructor 140855990.
// Declares the methods of src/game/ai/combat/CombatState.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct Actor;  // classhdr: method type
struct CombatController;
struct DetectionState;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct CombatState {
    float unk00;                              // 00  src: SHAPE (gap member)
    uint8_t unk04;                            // 04  src: SHAPE (gap member)
    uint8_t isTargetDetected;                 // 05  src: SHAPE (gap member)  // src: GUESS (confidence: medium) (set when the group's detection level is above zero)
    uint8_t unk06;                            // 06  src: SHAPE (gap member)
    uint8_t isTargetVisible;                  // 07  src: SHAPE (gap member)  // src: GUESS (confidence: low) (detection flag that must be set before line of sight counts)
    uint8_t targetLOS;                        // 08  src: SHAPE (gap member)  // src: FO4_PDB (confidence: high) CombatState::bTargetLOS (set from the line of sight flag of the detection state)
    uint8_t targetAllAroundLOS;               // 09  src: SHAPE (gap member)  // src: GUESS (confidence: medium) (copied from the detection record's all-round line of sight)
    uint8_t unk0A;                            // 0A  src: SHAPE (gap member)
    unsigned char _pad_B[0x1];
    uint32_t unk0C;                           // 0C  src: SHAPE (gap member)
    float targetLastSeenLocationX;            // 10  src: SHAPE (gap member)  // src: FO4_PDB (confidence: high) CombatState::TargetLastSeenLocation.x (12 byte location taken from the detection state and saved in SaveGame)
    float unk14;                              // 14  src: SHAPE (gap member)
    float targetLastSeenLocationZ;            // 18  src: SHAPE (gap member)  // src: FO4_PDB (confidence: high) CombatState::TargetLastSeenLocation.z (third part of the last seen location)
    float unk1C;                              // 1C  src: SHAPE (gap member)
    float targetLastDetectedTimeStamp;        // 20  src: SHAPE (gap member)  // src: FO4_PDB (confidence: high) CombatState::fTargetLastDetectedTimeStamp (second time stamp saved, filled from the group target detection data)
    float lastAttackTimeStamp;                // 24  src: SHAPE (gap member)  // src: FO4_PDB (confidence: medium) CombatState::fLastAttackTimeStamp (time stamp whose age drives a last attack bonus)
    float lastDamagedTimeStamp;               // 28  src: SHAPE (gap member)  // src: GUESS (confidence: medium) (its age is compared with the last damaged threshold)
    float attackDialogueTimerStart;           // 2C  src: SHAPE (gap member)  // src: GUESS (confidence: high) (timer for how long ago an attack, bash or block line was said)
    unsigned char _pad_30[0x4];
    float tauntDialogueTimerStart;            // 34  src: SHAPE (gap member)  // src: GUESS (confidence: high) (timer of the taunt line, restarted in Update with a random delay)
    float unk38;                              // 38  src: SHAPE (gap member)
    float bleedoutDialogueTimerStart;         // 3C  src: SHAPE (gap member)  // src: GUESS (confidence: high) (timer for how long ago the bleedout line was said)
    unsigned char _pad_40[0x4];
    float fleeDialogueTimerStart;             // 44  src: SHAPE (gap member)  // src: GUESS (confidence: high) (timer for how long ago the flee line was said)
    unsigned char _pad_48[0x4];
    float threatScore;                        // 4C  src: SHAPE (gap member)  // src: FO4_PDB (confidence: medium) CombatState::fThreatScore (result of the anticipated threat search in Update)
    clib::BSTArray<void*> anticipatedThreatArray; // 50  // src: FO4_PDB (confidence: high) CombatState::AnticipatedThreatArray (array filled by FindAnticipatedThreats and saved as form ids)
    float lastThreatListChangeTime;           // 68  src: SHAPE (gap member)  // src: GUESS (confidence: low) (the name its methods used for it)
    uint8_t startingConfidence;               // 6C  src: SHAPE (gap member)  // src: FO4_PDB (confidence: high) CombatState::cStartingConfidence (set together with the current confidence in DoInitialUpdate)
    uint8_t currentConfidence;                // 6D  // src: FO4_PDB (confidence: high) CombatState::cCurrentConfidence (confidence value tested in CheckShouldFlee in both games)
    unsigned char _pad_6E[0x2];
    float threatRatio;                        // 70  src: FO4_PDB +0x70
    float confidenceModifier;                 // 74  src: FO4_PDB +0x74
    float continuousDamageTaken;              // 78  src: FO4_PDB +0x78
    unsigned char _pad_7C[0x4];
    clib::BSTArray<void> unreachableLocations;// 80  // src: FO4_PDB (confidence: high) CombatState::UnreachableLocations (location and time stamp records read by IsLocationUnreachable)
    CombatController* combatController;       // 98  // src: FO4_PDB (confidence: high) CombatState::pCombatController (constructor argument used by the methods as the combat controller)
    uint8_t unkA0;                            // A0  src: SHAPE (gap member)
    unsigned char _pad_A1[0x3];
    float lastStrengthUpdateTime;             // A4  src: SHAPE (gap member)  // src: GUESS (confidence: low) (the name its methods used for it)
    float combatStrengthUpdateTime;           // A8  src: EXE (the setting it is loaded from)
    float lastThreatRatioUpdateTime;          // AC  src: SHAPE (gap member)  // src: GUESS (confidence: low) (the name its methods used for it)
    float combatThreatRatioUpdateTime;        // B0  src: EXE (the setting it is loaded from)
    clib::AITimer threatUpdateTimer;          // B4  AITimer  // src: FO4_PDB (confidence: high) CombatState::ThreatUpdateTimer (start time of the timer that uses the threat update interval in Update)
    unsigned char _pad_BC[0x4];

    SKD_METHOD char BoostConfidence();                  // sub_140856a80
    SKD_METHOD void* Construct_140855990(void* parent__p); // sub_140855990
    SKD_METHOD void Destruct_140855b10() noexcept;      // sub_140855b10
    SKD_METHOD __int64 DoInitialUpdate();               // sub_140855b90
    SKD_METHOD void Update();                           // sub_140855c70
    SKD_METHOD void TargetChanged();                    // sub_1408564d0
    SKD_METHOD char IsLocationUnreachable(void* pos__p, float radius /* src: GUESS (medium) */); // sub_140856970
    SKD_METHOD void UpdateThreatRatio();                // sub_140856b90
    SKD_METHOD unsigned int CheckShouldFlee();          // sub_140856ce0
    SKD_METHOD char UpdateDetection(Actor* target /* src: GUESS (medium) */, DetectionState* record /* src: GUESS (medium) */); // sub_140857030
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* saveBuf /* src: GUESS (medium) */);    // sub_140857130
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_140857470
    SKD_METHOD long long UpdateLow();                   // sub_140856070
    SKD_METHOD void RegisterTrackedReference(TESObjectREFR* ref /* src: GUESS (medium) */); // sub_140856190
    SKD_METHOD long long InitializeCachedFloatSlots();  // sub_1408562e0
    SKD_METHOD bool CheckTargetEngaged();                    // sub_140856750
    SKD_METHOD long long AppendRecord(void* srcRecord__p); // sub_1408568a0
    SKD_METHOD void UpdateCombatStrength();             // sub_140856ac0
    SKD_METHOD unsigned int CheckShouldHide();          // sub_140856df0
};

static_assert(sizeof(CombatState) == 0xC0, "CombatState layout");
static_assert(offsetof(CombatState, unk00) == 0x00, "CombatState layout");
static_assert(offsetof(CombatState, unk04) == 0x04, "CombatState layout");
static_assert(offsetof(CombatState, isTargetDetected) == 0x05, "CombatState layout");
static_assert(offsetof(CombatState, unk06) == 0x06, "CombatState layout");
static_assert(offsetof(CombatState, isTargetVisible) == 0x07, "CombatState layout");
static_assert(offsetof(CombatState, targetLOS) == 0x08, "CombatState layout");
static_assert(offsetof(CombatState, targetAllAroundLOS) == 0x09, "CombatState layout");
static_assert(offsetof(CombatState, unk0A) == 0x0A, "CombatState layout");
static_assert(offsetof(CombatState, unk0C) == 0x0C, "CombatState layout");
static_assert(offsetof(CombatState, targetLastSeenLocationX) == 0x10, "CombatState layout");
static_assert(offsetof(CombatState, unk14) == 0x14, "CombatState layout");
static_assert(offsetof(CombatState, targetLastSeenLocationZ) == 0x18, "CombatState layout");
static_assert(offsetof(CombatState, unk1C) == 0x1C, "CombatState layout");
static_assert(offsetof(CombatState, targetLastDetectedTimeStamp) == 0x20, "CombatState layout");
static_assert(offsetof(CombatState, lastAttackTimeStamp) == 0x24, "CombatState layout");
static_assert(offsetof(CombatState, lastDamagedTimeStamp) == 0x28, "CombatState layout");
static_assert(offsetof(CombatState, attackDialogueTimerStart) == 0x2C, "CombatState layout");
static_assert(offsetof(CombatState, tauntDialogueTimerStart) == 0x34, "CombatState layout");
static_assert(offsetof(CombatState, unk38) == 0x38, "CombatState layout");
static_assert(offsetof(CombatState, bleedoutDialogueTimerStart) == 0x3C, "CombatState layout");
static_assert(offsetof(CombatState, fleeDialogueTimerStart) == 0x44, "CombatState layout");
static_assert(offsetof(CombatState, threatScore) == 0x4C, "CombatState layout");
static_assert(offsetof(CombatState, anticipatedThreatArray) == 0x50, "CombatState layout");
static_assert(offsetof(CombatState, lastThreatListChangeTime) == 0x68, "CombatState layout");
static_assert(offsetof(CombatState, startingConfidence) == 0x6C, "CombatState layout");
static_assert(offsetof(CombatState, currentConfidence) == 0x6D, "CombatState layout");
static_assert(offsetof(CombatState, threatRatio) == 0x70, "CombatState layout");
static_assert(offsetof(CombatState, confidenceModifier) == 0x74, "CombatState layout");
static_assert(offsetof(CombatState, continuousDamageTaken) == 0x78, "CombatState layout");
static_assert(offsetof(CombatState, unreachableLocations) == 0x80, "CombatState layout");
static_assert(offsetof(CombatState, combatController) == 0x98, "CombatState layout");
static_assert(offsetof(CombatState, unkA0) == 0xA0, "CombatState layout");
static_assert(offsetof(CombatState, lastStrengthUpdateTime) == 0xA4, "CombatState layout");
static_assert(offsetof(CombatState, combatStrengthUpdateTime) == 0xA8, "CombatState layout");
static_assert(offsetof(CombatState, lastThreatRatioUpdateTime) == 0xAC, "CombatState layout");
static_assert(offsetof(CombatState, combatThreatRatioUpdateTime) == 0xB0, "CombatState layout");
static_assert(offsetof(CombatState, threatUpdateTimer) == 0xB4, "CombatState layout");
