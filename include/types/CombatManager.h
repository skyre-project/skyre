// CombatManager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Actor;  // classhdr: method type
struct NiTPrimitiveArray;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct Struct_140818d00;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatManager {
    SKD_METHOD void AddSpectatorForCombatGroup(Actor* actor /* src: GUESS (medium) */, Actor* target /* src: GUESS (medium) */); // sub_1408524d0
    SKD_METHOD NiTPrimitiveArray* Construct_140851200(); // sub_140851200
    SKD_METHOD void Update(bool skipCallbacks /* src: GUESS (low) */); // sub_140851910
    SKD_METHOD void UpdateMainThread(char skipExtra /* src: GUESS (low) */); // sub_140851a00
    SKD_METHOD void UpdateLowMovement();                // sub_140851c70
    SKD_METHOD void* AddCombatant(Actor* actor /* src: GUESS (high) */, Actor* checkParam /* src: GUESS (low) */); // sub_140852060
    SKD_METHOD long long* AddGroupMember(Actor* self /* src: GUESS (high) */, void* key /* src: GUESS (medium) */); // sub_1408521a0
    SKD_METHOD void StopCombatWithActor(TESObjectREFR* apActor /* name src: FO4_PDB */); // sub_1408522a0
    SKD_METHOD bool GetWanttoHelpGroup(Actor* a2, Actor* a3); // sub_140852560
    SKD_METHOD bool GetWantToHelpTarget(Actor* filter /* src: GUESS (low) */, Actor* actor /* src: GUESS (medium) */); // sub_140852730
    SKD_METHOD bool GetHostileToActorsTargets(Actor* obj, Actor* owner /* src: GUESS (medium) */); // sub_140852840
    SKD_METHOD void NotifyCombatGroupAddedMember(Struct_140818d00* a, Actor* b); // sub_140852b90
    SKD_METHOD void UpdateCombatMusic();                // sub_140852ca0
    SKD_METHOD bool ShouldPlayCombatMusic();            // sub_140852df0
    SKD_METHOD void RemoveLocalActor(TESObjectREFR* refr /* src: GUESS (medium) */); // sub_140853270
    SKD_METHOD int FindLocalActorsInRadius(void* place__p, float radius, float lookAhead, void* asking__p, int* selfCount, int* sameGroupCount, int* alliedCount, int* otherCount); // sub_1408535d0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (medium) */); // sub_140853c70
    SKD_METHOD void FinishLoadGame(BGSLoadGameBuffer* arg /* src: GUESS (low) */); // sub_1408540a0
    SKD_METHOD long long Revert();                      // sub_140854120
    SKD_METHOD void AddLocalActor(TESObjectREFR* obj /* src: GUESS (medium) */); // sub_140853180
    SKD_METHOD int* CreateCombatGroup();                // sub_140854230
    SKD_METHOD char* SplitPlayerCombatGroup(Actor* dest /* src: GUESS (medium) */); // sub_140854300
    static SKD_METHOD void Init();                      // sub_140851710
    SKD_METHOD float GetStealthPoints(Actor* apTarget /* name src: FO4_PDB */); // sub_140852450
    SKD_METHOD long long SaveGame(BGSSaveGameBuffer* saveBuf /* src: GUESS (medium) */); // sub_140853970

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    char* combatGroupsBase;                  // 08  // src: FO4_PDB (confidence: high) CombatManager::CombatGroups.m_pBase (group array walked and emptied in UpdateMainThread in both games)
    uint32_t unk10;                          // 10
    uint16_t combatGroupsESize;              // 14  // src: FO4_PDB (confidence: high) CombatManager::CombatGroups.m_usESize (lowered for each removed group in UpdateMainThread)
    unsigned char _pad_16[0x2];
    unsigned char localActorLock[0x8];       // 18  // src: FO4_PDB (confidence: medium) (CombatManager::LocalActorLock)
    char* localActorTargetingMap;            // 20  // src: FO4_PDB (confidence: medium) (CombatManager::pLocalActorTargetingMap)
    char* threatMap;                         // 28  // src: GUESS (confidence: high) (loaded with CombatThreatMap_LoadGame)
    unsigned char _pad_30[0x18];
    float combatMusicStartedTimeStamp;       // 48  // src: FO4_PDB (confidence: medium) (CombatManager::fCombatMusicStartedTimeStamp)
    float combatMusicStopTimer;              // 4C  // src: FO4_PDB (confidence: medium) (CombatManager::CombatMusicStopTimer)
    float combatMusicStopTimerTargetTime;    // 50  // src: FO4_PDB (confidence: high) CombatManager::CombatMusicStopTimer.fTargetTime (set to the music stop time and compared with elapsed time in both games)
    float combatMusicUpdateTimer;            // 54  // src: FO4_PDB (confidence: medium) (CombatManager::CombatMusicUpdateTimer)
    float combatMusicUpdateTimerTargetTime;  // 58  // src: FO4_PDB (confidence: high) CombatManager::CombatMusicUpdateTimer.fTargetTime (set to the music update time and compared with elapsed time in both games)
    int32_t combatantCount;                  // 5C  // src: FO4_PDB (confidence: medium) (CombatManager::uiCombatantCount)
    int32_t nextGroupID;                     // 60  // src: FO4_PDB (confidence: medium) (CombatManager::uiNextGroupID)
};
static_assert(offsetof(CombatManager, nextGroupID) == 0x60, "CombatManager layout");
