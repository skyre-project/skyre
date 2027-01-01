// CombatBehaviorTreeNodeObjectBase -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeNodeObjectBase/CombatBehaviorTreeNodeObjectBase.cpp, src/game/ai/combat/CombatBehaviorTreeNodeObjectBase/CombatBehaviorTreeNodeObjectBase_p2.cpp, src/game/ai/combat/CombatBehaviorTreeNodeObjectBase/CombatBehaviorTreeNodeObjectBase_p3.cpp;
// keep it in step with the class file.
// REAL BASES: CombatBehaviorTreeNode at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatBehaviorTreeNode=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatBehaviorTreeNode.h"

struct CombatBehaviorTreeNode;
struct CombatBehaviorTreeNodeObjectBase;

struct CombatBehaviorThread;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct Opaque_140871a70_candidate;  // classhdr: method type
struct CombatBehaviorTreeNodeObjectBase_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatBehaviorTreeNodeObjectBase* self, unsigned int flags);
    /* 001 */ void* (*GetName)(CombatBehaviorTreeNodeObjectBase* self);
    /* 002 */ void (*Enter)(CombatBehaviorTreeNodeObjectBase* self, void* thread);
    /* 003 */ void (*Exit)(CombatBehaviorTreeNodeObjectBase* self, void* thread);
    /* 004 */ void (*Update)(CombatBehaviorTreeNodeObjectBase* self, void* thread);
    /* 005 */ void (*Abort)(CombatBehaviorTreeNodeObjectBase* self, void* thread);
    /* 006 */ void (*SaveGame)(CombatBehaviorTreeNodeObjectBase* self, void* thread, void* saveGameBuffer);
    /* 007 */ void (*LoadGame)(CombatBehaviorTreeNodeObjectBase* self, void* thread, void* loadGameBuffer);
    /* 008 */ bool (*Validate)(CombatBehaviorTreeNodeObjectBase* self, CombatBehaviorTreeNode* node);
    /* 009 */ void* (*GetType)(CombatBehaviorTreeNodeObjectBase* self);
};
static_assert(sizeof(CombatBehaviorTreeNodeObjectBase_vtbl) == 0x50, "CombatBehaviorTreeNodeObjectBase vtable");

struct CombatBehaviorNode;  // classhdr: method type
struct CombatBehaviorTreeNodeObjectBase : public CombatBehaviorTreeNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeNodeObjectBase(); // slot 000
    virtual __declspec(noinline) void* GetType() override;        // slot 009  sub_1408b10b0

    // flat union member was: const CombatBehaviorTreeNodeObjectBase_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_NextChildSelector(unsigned int flags /* src: GUESS (medium) */); // sub_14055ef50
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorIdle(unsigned int flags); // sub_14055ef90
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorRangedAttack(unsigned int flags /* src: GUESS (medium) */); // sub_14055efd0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorRepeat(unsigned int flag); // sub_14055f010
    SKD_METHOD char Exit_CombatBehaviorRangedAttack(CombatBehaviorThread* thread /* src: GUESS (low) */); // sub_14055f590
    SKD_METHOD void LoadGame_NextChildSelector(void** slot /* src: GUESS (medium) */, BGSLoadGameBuffer* src /* src: GUESS (medium) */); // sub_14055fb00
    SKD_METHOD long long LoadGame_CombatBehaviorIdle(CombatBehaviorTreeNodeObjectBase* self /* src: GUESS (medium) */, BGSLoadGameBuffer* extra /* src: GUESS (low) */); // sub_14055fb60
    SKD_METHOD void* LoadGame_CombatBehaviorRangedAttack(CombatBehaviorThread* self__p /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_14055fbc0
    SKD_METHOD void* LoadGame_CombatBehaviorRepeat(void** apThread /* name src: FO4_PDB */ /* src: GUESS (low) */, BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */ /* src: GUESS (low) */); // sub_14055fc30
    SKD_METHOD long long SaveGame_NextChildSelector(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_14055fd20
    SKD_METHOD long long SaveGame_CombatBehaviorRangedAttack(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_14055fd80
    SKD_METHOD void Update_NextChildSelector(CombatBehaviorThread* target /* src: GUESS (medium) */); // sub_14055fde0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorParallel(unsigned int flags); // sub_140874eb0
    SKD_METHOD __int64 Exit_CombatBehaviorParallel(CombatBehaviorThread* buffer /* src: GUESS (medium) */); // sub_140874f30
    SKD_METHOD __int64 LoadGame_CombatBehaviorParallel(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSLoadGameBuffer* arg /* src: GUESS (medium) */); // sub_140874ff0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorAcquireItem(unsigned int flag); // sub_140878bc0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorAcquireResource(unsigned int flags /* src: GUESS (medium) */); // sub_140878c00
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorDisableAim(unsigned int flags); // sub_140878c40
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorFindWeapon(unsigned int flags); // sub_140878c80
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorFollowPath(unsigned int flags); // sub_140878cc0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorSequence(unsigned int flags /* src: GUESS (medium) */); // sub_140878d00
    __declspec(noinline) void Exit_CombatBehaviorAcquireItem(CombatBehaviorThread* container /* src: GUESS (medium) */); // sub_1408794e0
    SKD_METHOD long long Exit_CombatBehaviorAcquireResource(CombatBehaviorThread* self /* src: GUESS (medium) */); // sub_140879530
    SKD_METHOD void Exit_CombatBehaviorDisableAim(CombatBehaviorThread* stack /* src: GUESS (medium) */); // sub_140879560
    __declspec(noinline) void Exit_CombatBehaviorFindWeapon(CombatBehaviorThread* array /* src: GUESS (medium) buffer container */); // sub_140879590
    SKD_METHOD void Exit_CombatBehaviorFollowPath(CombatBehaviorThread* buffer /* src: GUESS (medium) */); // sub_140879610
    __declspec(noinline) void* GetType_CombatBehaviorAcquireResource(); // sub_140879800
    __declspec(noinline) void* GetType_1408799b0();               // sub_1408799b0
    SKD_METHOD void* LoadGame_CombatBehaviorAcquireItem(CombatBehaviorThread* owner /* src: GUESS (low) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_140879be0
    SKD_METHOD void* LoadGame_CombatBehaviorAcquireResource(void** self /* src: GUESS (medium) */, BGSLoadGameBuffer* extra /* src: GUESS (low) */); // sub_140879ca0
    SKD_METHOD long long LoadGame_CombatBehaviorDisableAim(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSLoadGameBuffer* arg /* src: GUESS (low) */); // sub_140879cf0
    SKD_METHOD __int64 LoadGame_CombatBehaviorFindWeapon(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSLoadGameBuffer* tail /* src: GUESS (low) */); // sub_140879d40
    SKD_METHOD long long LoadGame_CombatBehaviorFollowPath(void** self /* src: GUESS (medium) */, BGSLoadGameBuffer* arg /* src: GUESS (low) */); // sub_140879dc0
    SKD_METHOD __int64 LoadGame_CombatBehaviorSequence(void** obj /* src: GUESS (medium) */, BGSLoadGameBuffer* value /* src: GUESS (medium) */); // sub_140879e10
    SKD_METHOD void SaveGame_CombatBehaviorAcquireItem(CombatBehaviorThread* owner /* src: GUESS (low) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_140879fb0
    SKD_METHOD void SaveGame(CombatBehaviorThread* obj /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */, void* pa4 /* src: GUESS (low) */); // sub_14087a040
    SKD_METHOD __int64 Update_CombatBehaviorFindWeapon(CombatBehaviorThread* rec /* src: GUESS (medium) */); // sub_14087a240
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_ValueChildSelector(unsigned int flags /* src: GUESS (high) */); // sub_14087c2f0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorDynamicConditionalNode(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_14087c330
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorEquipObject(unsigned int flag); // sub_14087c370
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorEquipRangedWeapon(unsigned int flags /* src: GUESS (high) */); // sub_14087c3b0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorEquipShout(unsigned int flags /* src: GUESS (medium) */); // sub_14087c3f0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorEquipSpell(unsigned int flag); // sub_14087c430
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorPause(unsigned int flags); // sub_14087c470
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorSpawnParallel(unsigned int flags); // sub_14087c4b0
    SKD_METHOD long long Exit_CombatBehaviorDynamicConditionalNode(CombatBehaviorThread* container /* src: GUESS (medium) */); // sub_14087cc50
    SKD_METHOD long long Exit_CombatBehaviorSpawnParallel(CombatBehaviorThread* buffer /* src: GUESS (medium) */); // sub_14087ccd0
    __declspec(noinline) void* GetType_CombatBehaviorEquipRangedWeapon(); // sub_14087d0e0
    SKD_METHOD void** LoadGame_ValueChildSelector(CombatBehaviorThread* src /* src: GUESS (low) */); // sub_14087d690
    SKD_METHOD void* LoadGame_CombatBehaviorDynamicConditionalNode(CombatBehaviorThread* target /* src: GUESS (medium) */, BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */ /* src: GUESS (low) */); // sub_14087d6b0
    SKD_METHOD void** LoadGame_CombatBehaviorEquipObject(void** self /* src: GUESS (low) */); // sub_14087d700
    SKD_METHOD void** LoadGame_CombatBehaviorEquipRangedWeapon(void** self /* src: GUESS (medium) */); // sub_14087d720
    SKD_METHOD void** LoadGame_CombatBehaviorEquipShout(CombatBehaviorThread* self /* src: GUESS (high) */); // sub_14087d740
    SKD_METHOD void** LoadGame_CombatBehaviorEquipSpell(void** obj /* src: GUESS (medium) */); // sub_14087d760
    SKD_METHOD void** LoadGame_CombatBehaviorPause(void** buffer /* src: GUESS (low) */); // sub_14087d780
    SKD_METHOD void* LoadGame_CombatBehaviorSpawnParallel(CombatBehaviorThread* holder /* src: GUESS (low) */, BGSLoadGameBuffer* loadArg /* src: GUESS (low) */); // sub_14087d7a0
    SKD_METHOD unsigned int Validate_ValueChildSelector(CombatBehaviorTreeNode* target /* src: GUESS (low) */); // sub_14087dac0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorDodgeThreat(unsigned int flags /* src: GUESS (medium) */); // sub_14087f1c0
    SKD_METHOD char Exit_CombatBehaviorDodgeThreat(CombatBehaviorThread* owner /* src: GUESS (low) */); // sub_14087f3a0
    __declspec(noinline) void* GetType_CombatBehaviorDodgeThreat(); // sub_14087f6a0
    SKD_METHOD void** LoadGame(void** buf /* src: GUESS (medium) */, void** arg /* src: GUESS (low) */);              // sub_14087f7a0
    SKD_METHOD void SaveGame_CombatBehaviorDodgeThreat(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (high) */); // sub_14087f810
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorBash(unsigned int flags /* src: GUESS (high) */); // sub_140881420
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorBlock(unsigned int flags /* src: GUESS (high) */); // sub_140881460
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorBlockAttack(unsigned int flags); // sub_1408814a0
    SKD_METHOD __int64 Exit_CombatBehaviorBlock(CombatBehaviorThread* frame /* src: GUESS (low) */); // sub_140881830
    SKD_METHOD void Exit_CombatBehaviorBlockAttack(CombatBehaviorThread* node /* src: GUESS (low) */); // sub_140881900
    __declspec(noinline) void* GetType_CombatBehaviorBlock();     // sub_140881b80
    SKD_METHOD void** LoadGame_CombatBehaviorBash(CombatBehaviorThread* src /* src: GUESS (medium) */); // sub_140881d60
    SKD_METHOD void LoadGame_CombatBehaviorBlock(CombatBehaviorThread* owner /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_140881d80
    SKD_METHOD void* LoadGame_CombatBehaviorBlockAttack(CombatBehaviorThread* obj /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_140881e00
    SKD_METHOD void SaveGame_CombatBehaviorBlock(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_140881ea0
    SKD_METHOD void SaveGame_CombatBehaviorBlockAttack(CombatBehaviorThread* owner /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_140881ef0
    SKD_METHOD void Update_CombatBehaviorBash();        // sub_140881f30
    SKD_METHOD void Update_CombatBehaviorBlockAttack(CombatBehaviorThread* node /* src: GUESS (low) */); // sub_140882010
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_ConditionalChildSelector(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1408881e0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_RandomValueChildSelector(unsigned int flag /* src: GUESS (high) */); // sub_140888220
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorAdvance(unsigned int flags /* src: GUESS (low) */); // sub_140888260
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorBackoff(unsigned int flags /* src: GUESS (medium) */); // sub_1408882a0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorCircle(unsigned int flags); // sub_1408882e0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorCircleDistant(unsigned int flags /* src: GUESS (medium) */); // sub_140888320
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorFallback(unsigned int flags /* src: GUESS (medium) */); // sub_140888360
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorFallbackToRanged(unsigned int flags /* src: GUESS (high) */); // sub_1408883a0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorReposition(unsigned int flags /* src: GUESS (medium) */); // sub_1408883e0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorSurround(unsigned int flags /* src: GUESS (medium) */); // sub_140888420
    SKD_METHOD void Exit_CombatBehaviorAdvance(CombatBehaviorThread* stack /* src: GUESS (medium) */); // sub_1408897c0
    SKD_METHOD long long Exit_CombatBehaviorBackoff(CombatBehaviorThread* array /* src: GUESS (medium) */); // sub_140889830
    __declspec(noinline) void Exit_CombatBehaviorCircle(CombatBehaviorThread* apThread /* name src: FO4_PDB */); // sub_140889880
    SKD_METHOD __int64 Exit_CombatBehaviorCircleDistant(CombatBehaviorThread* array /* src: GUESS (high) */); // sub_1408898d0
    SKD_METHOD void Exit_CombatBehaviorFallback(CombatBehaviorThread* list /* src: GUESS (low) */); // sub_140889920
    SKD_METHOD long long Exit_CombatBehaviorFallbackToRanged(CombatBehaviorThread* arr /* src: GUESS (medium) */); // sub_140889970
    SKD_METHOD void Exit_CombatBehaviorReposition(CombatBehaviorThread* cursor /* src: GUESS (medium) */); // sub_1408899c0
    __declspec(noinline) void Exit_CombatBehaviorSurround(CombatBehaviorThread* buffer /* src: GUESS (medium) */); // sub_140889a30
    __declspec(noinline) void* GetType_ConditionalChildSelector(); // sub_14088af10
    __declspec(noinline) void* GetType_RandomValueChildSelector(); // sub_14088afa0
    __declspec(noinline) void* GetType_CombatBehaviorCircleDistant(); // sub_14088b1e0
    __declspec(noinline) void* GetType_CombatBehaviorFallback();  // sub_14088b270
    __declspec(noinline) void* GetType_CombatBehaviorFallbackToRanged(); // sub_14088b300
    __declspec(noinline) void* GetType_CombatBehaviorReposition(); // sub_14088b390
    __declspec(noinline) void* GetType_CombatBehaviorSurround();  // sub_14088b420
    SKD_METHOD void** LoadGame_ConditionalChildSelector(void** source /* src: GUESS (medium) */); // sub_14088b8b0
    SKD_METHOD void LoadGame_RandomValueChildSelector(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (low) */); // sub_14088b8d0
    SKD_METHOD void* LoadGame_CombatBehaviorAdvance(void** self, BGSLoadGameBuffer* extra /* src: GUESS (low) */); // sub_14088b930
    SKD_METHOD long long LoadGame_CombatBehaviorBackoff(void** owner /* src: GUESS (medium) base of the slot table */, BGSLoadGameBuffer* stream /* src: GUESS (medium) passed to both helpers */); // sub_14088b990
    SKD_METHOD void* LoadGame_CombatBehaviorCircle(CombatBehaviorThread* owner /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_14088ba30
    __declspec(noinline) void LoadGame_CombatBehaviorCircleDistant(CombatBehaviorThread* self, BGSLoadGameBuffer* stream /* src: GUESS (medium) (tagged object stream passed to ReadTaggedObject) */); // sub_14088bad0
    SKD_METHOD __int64 LoadGame_CombatBehaviorFallback(void** owner /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_14088bb60
    SKD_METHOD void LoadGame_CombatBehaviorFallbackToRanged(void** obj /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_14088bc10
    SKD_METHOD long long LoadGame_CombatBehaviorReposition(void** src /* src: GUESS (medium) */, BGSLoadGameBuffer* tail /* src: GUESS (medium) */); // sub_14088bcb0
    __declspec(noinline) void LoadGame_CombatBehaviorSurround(CombatBehaviorThread* owner /* src: GUESS (low) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_14088bd10
    SKD_METHOD void SaveGame(CombatBehaviorTreeNodeObjectBase* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */);    // sub_14088bff0
    SKD_METHOD void SaveGame_CombatBehaviorBackoff(CombatBehaviorThread* self /* src: GUESS (low) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_14088c040
    SKD_METHOD void SaveGame_CombatBehaviorCircle(CombatBehaviorThread* owner /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_14088c080
    SKD_METHOD void SaveGame_CombatBehaviorFallback(CombatBehaviorThread* owner /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_14088c0e0
    SKD_METHOD void SaveGame_CombatBehaviorFallbackToRanged(CombatBehaviorThread* ctx /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (high) */); // sub_14088c130
    SKD_METHOD void SaveGame_CombatBehaviorReposition(CombatBehaviorThread* owner /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_14088c170
    SKD_METHOD char Update_CombatBehaviorCircleDistant(CombatBehaviorThread* context /* src: GUESS (low) */); // sub_14088c7e0
    SKD_METHOD char Update_CombatBehaviorSurround(CombatBehaviorThread* self /* src: GUESS (medium) */); // sub_14088c8b0
    SKD_METHOD unsigned int Validate_ConditionalChildSelector(CombatBehaviorTreeNodeObjectBase* target /* src: GUESS (low) */); // sub_14088cb40
    SKD_METHOD unsigned int Validate_RandomValueChildSelector(CombatBehaviorTreeNode* target /* src: GUESS (medium) */); // sub_14088cb80
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorFindAllyAttackLocation(unsigned int flags /* src: GUESS (medium) */); // sub_140892020
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorFindAttackLocation(unsigned int flag); // sub_140892060
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorFindLateralAttackLocation(unsigned int flags); // sub_1408920a0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorSetBlackboardData(unsigned int flag); // sub_1408920e0
    SKD_METHOD long long PopBack(CombatBehaviorThread* buffer /* src: GUESS (medium) */); // sub_1408925f0
    SKD_METHOD long long Exit_CombatBehaviorFindAttackLocation(CombatBehaviorThread* thread /* src: GUESS (medium) */); // sub_140892640
    SKD_METHOD long long Exit_CombatBehaviorFindLateralAttackLocation(CombatBehaviorThread* handleArray /* src: GUESS (medium) */); // sub_140892690
    __declspec(noinline) void* GetType_CombatBehaviorFindAllyAttackLocation(); // sub_140892a00
    __declspec(noinline) void* GetType_CombatBehaviorFindAttackLocation(); // sub_140892a90
    __declspec(noinline) void* GetType_CombatBehaviorFindLateralAttackLocation(); // sub_140892b20
    SKD_METHOD __int64 LoadGame_CombatBehaviorFindAllyAttackLocation(CombatBehaviorThread* owner /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_140892cb0
    SKD_METHOD long long LoadGame_CombatBehaviorFindAttackLocation(void** self /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_140892d40
    SKD_METHOD long long LoadGame_CombatBehaviorFindLateralAttackLocation(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSLoadGameBuffer* source /* src: GUESS (medium) */); // sub_140892dd0
    SKD_METHOD void** LoadGame_CombatBehaviorSetBlackboardData(void** self /* src: GUESS (low) */); // sub_140892e60
    SKD_METHOD long long Update_CombatBehaviorFindAllyAttackLocation(CombatBehaviorThread* obj /* src: GUESS (medium) */); // sub_1408931e0
    SKD_METHOD long long Update_CombatBehaviorFindAttackLocation(CombatBehaviorThread* state /* src: GUESS (medium) */); // sub_1408932d0
    SKD_METHOD void Update_CombatBehaviorFindLateralAttackLocation(CombatBehaviorThread* obj /* src: GUESS (medium) */); // sub_140893360
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorChase(unsigned int flag); // sub_14089cc50
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorFlank(unsigned int flags); // sub_14089cc90
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorFlankDistant(unsigned int flags /* src: GUESS (medium) */); // sub_14089ccd0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorStalk(unsigned int flags); // sub_14089cd10
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorWatchTarget(unsigned int flags); // sub_14089cd50
    SKD_METHOD __int64 Exit_CombatBehaviorChase(CombatBehaviorThread* entryArray /* src: GUESS (medium) */); // sub_14089d170
    SKD_METHOD void Exit_CombatBehaviorFlank(CombatBehaviorThread* array /* src: GUESS (medium) */); // sub_14089d220
    SKD_METHOD void Exit_CombatBehaviorFlankDistant(CombatBehaviorThread* container /* src: GUESS (medium) */); // sub_14089d2d0
    SKD_METHOD __int64 Exit_CombatBehaviorStalk(CombatBehaviorThread* buf /* src: GUESS (medium) */); // sub_14089d350
    SKD_METHOD long long Exit_CombatBehaviorWatchTarget(CombatBehaviorThread* buf /* src: GUESS (medium) */); // sub_14089d3d0
    __declspec(noinline) void* GetType_CombatBehaviorChase();     // sub_14089dbc0
    __declspec(noinline) void* GetType_CombatBehaviorFlank();     // sub_14089dc50
    __declspec(noinline) void* GetType_CombatBehaviorStalk();     // sub_14089dd70
    SKD_METHOD void* LoadGame_CombatBehaviorChase(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSLoadGameBuffer* arg /* src: GUESS (low) */); // sub_14089df70
    SKD_METHOD long long LoadGame_CombatBehaviorFlank(CombatBehaviorThread* owner /* src: GUESS (medium) */, BGSLoadGameBuffer* target /* src: GUESS (low) */); // sub_14089dfd0
    SKD_METHOD void* LoadGame_CombatBehaviorFlankDistant(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSLoadGameBuffer* source /* src: GUESS (low) */); // sub_14089e030
    SKD_METHOD long long LoadGame_CombatBehaviorStalk(CombatBehaviorThread* self__p /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_14089e0f0
    SKD_METHOD void LoadGame_CombatBehaviorWatchTarget(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSLoadGameBuffer* target /* src: GUESS (medium) */); // sub_14089e1c0
    SKD_METHOD void SaveGame_CombatBehaviorChase(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_14089e6a0
    SKD_METHOD void SaveGame_CombatBehaviorFlank(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_14089e6f0
    SKD_METHOD void SaveGame_CombatBehaviorFlankDistant(CombatBehaviorThread* owner /* src: GUESS (low) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_14089e740
    SKD_METHOD void SaveGame_CombatBehaviorStalk(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_14089e780
    SKD_METHOD char Update_CombatBehaviorFlankDistant(CombatBehaviorThread* self /* src: GUESS (medium) */); // sub_14089e810
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorEnableBlackboardFlag(unsigned int flags); // sub_1408a6bf0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorFaceAngle(unsigned int flags /* src: GUESS (medium) */); // sub_1408a6c30
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorFlee(unsigned int flags /* src: GUESS (high) */); // sub_1408a6c70
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorFleeThroughDoor(unsigned int flags /* src: GUESS (medium) */); // sub_1408a6cb0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorFleeToAlly(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1408a6cf0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorFleeToCover(unsigned int flags); // sub_1408a6d30
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorForceSuccess(unsigned int flags /* src: GUESS (medium) */); // sub_1408a6d70
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorHide(unsigned int flags /* src: GUESS (medium) */); // sub_1408a6db0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorTrackTarget(unsigned int freeFlags /* src: GUESS (medium) */); // sub_1408a6df0
    SKD_METHOD long long Exit_CombatBehaviorEnableBlackboardFlag(CombatBehaviorThread* apThread /* name src: FO4_PDB */); // sub_1408a76f0
    SKD_METHOD void Exit_CombatBehaviorFaceAngle(CombatBehaviorThread* apThread /* name src: FO4_PDB */ /* src: GUESS (low) buffer-like struct */); // sub_1408a7720
    SKD_METHOD long long Exit_CombatBehaviorFlee(CombatBehaviorThread* array /* src: GUESS (medium) */); // sub_1408a7750
    SKD_METHOD void Exit_CombatBehaviorFleeThroughDoor(CombatBehaviorThread* strHolder /* src: GUESS (medium) */); // sub_1408a77a0
    SKD_METHOD void Exit_CombatBehaviorFleeToAlly(CombatBehaviorThread* arrayObj /* src: GUESS (medium) */); // sub_1408a77f0
    SKD_METHOD __int64 Exit_CombatBehaviorFleeToCover(CombatBehaviorThread* array /* src: GUESS (medium) */); // sub_1408a7840
    SKD_METHOD void Exit_CombatBehaviorHide(CombatBehaviorThread* state /* src: GUESS (medium) */); // sub_1408a78e0
    SKD_METHOD long long Exit_CombatBehaviorTrackTarget(CombatBehaviorThread* buffer /* src: GUESS (medium) */); // sub_1408a7930
    SKD_METHOD void* LoadGame_CombatBehaviorEnableBlackboardFlag(CombatBehaviorThread* buffer /* src: GUESS (medium) */, BGSLoadGameBuffer* arg /* src: GUESS (medium) */); // sub_1408a88e0
    SKD_METHOD void* LoadGame_CombatBehaviorFaceAngle(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSLoadGameBuffer* loadArg /* src: GUESS (low) */); // sub_1408a8920
    SKD_METHOD void LoadGame_CombatBehaviorFlee(CombatBehaviorThread* self /* src: GUESS (high) */, BGSLoadGameBuffer* source /* src: GUESS (medium) */); // sub_1408a8970
    SKD_METHOD void* LoadGame_CombatBehaviorFleeThroughDoor(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408a8a10
    SKD_METHOD long long LoadGame_CombatBehaviorFleeToAlly(CombatBehaviorThread* slotOwner /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408a8aa0
    SKD_METHOD long long LoadGame_CombatBehaviorFleeToCover(void** owner /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408a8b30
    SKD_METHOD void** LoadGame_CombatBehaviorForceSuccess(void** self /* src: GUESS (low) */); // sub_1408a8c30
    SKD_METHOD void LoadGame_CombatBehaviorHide(void** owner /* src: GUESS (medium) */, BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */); // sub_1408a8c50
    SKD_METHOD long long LoadGame_CombatBehaviorTrackTarget(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSLoadGameBuffer* q /* src: GUESS (low) */); // sub_1408a8d00
    SKD_METHOD void* SaveGame_CombatBehaviorFlee(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408a8de0
    SKD_METHOD void SaveGame_CombatBehaviorFleeToCover(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408a8e70
    SKD_METHOD void SaveGame_CombatBehaviorHide(CombatBehaviorThread* owner /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408a8ed0
    SKD_METHOD void Update_CombatBehaviorFlee(CombatBehaviorThread* self /* src: GUESS (medium) */); // sub_1408a90e0
    SKD_METHOD void Update_CombatBehaviorFleeThroughDoor(CombatBehaviorThread* self /* src: GUESS (medium) */); // sub_1408a9170
    SKD_METHOD void Update_CombatBehaviorFleeToAlly(CombatBehaviorThread* self /* src: GUESS (medium) */); // sub_1408a9200
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorDynamicSelector(unsigned int flags /* src: GUESS (medium) */); // sub_1408af840
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_WeightedRandomChildSelector(unsigned int flags); // sub_1408af880
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorDiveBomb(unsigned int flags /* src: GUESS (medium) */); // sub_1408af8c0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorFlyingAttack(unsigned int flag); // sub_1408af900
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorGroundAttack(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1408af940
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorHover(unsigned int flags); // sub_1408af980
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorLand(int flags); // sub_1408af9c0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorLandNearby(unsigned int flag); // sub_1408afa00
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorOrbit(unsigned int deleteFlags /* src: GUESS (high) */); // sub_1408afa40
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorOrbitDistant(int flags); // sub_1408afa80
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorPerchAttack(unsigned int flags); // sub_1408afac0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorTakeoff(unsigned int flags /* src: GUESS (medium) */); // sub_1408afb00
    SKD_METHOD void Abort(CombatBehaviorThread* self /* src: GUESS (low) */);                 // sub_1408afc70
    SKD_METHOD void Exit_CombatBehaviorDynamicSelector(CombatBehaviorThread* stack /* src: GUESS (medium) */); // sub_1408b07e0
    SKD_METHOD void Exit_CombatBehaviorDiveBomb(CombatBehaviorThread* slot /* src: GUESS (medium) */); // sub_1408b0850
    SKD_METHOD void Exit_CombatBehaviorFlyingAttack(CombatBehaviorThread* array /* src: GUESS (medium) */); // sub_1408b08a0
    SKD_METHOD __int64 Exit_CombatBehaviorGroundAttack(CombatBehaviorThread* buffer /* src: GUESS (medium) */); // sub_1408b0930
    SKD_METHOD void Exit_CombatBehaviorHover(CombatBehaviorThread* self /* src: GUESS (medium) */); // sub_1408b09b0
    SKD_METHOD long long Exit_CombatBehaviorLand(CombatBehaviorThread* buffer /* src: GUESS (medium) */); // sub_1408b0af0
    SKD_METHOD void Exit_CombatBehaviorLandNearby(CombatBehaviorThread* buf /* src: GUESS (low) */); // sub_1408b0b20
    SKD_METHOD void Exit_CombatBehaviorOrbit(CombatBehaviorThread* buffer /* src: GUESS (medium) */); // sub_1408b0b50
    SKD_METHOD void Exit_CombatBehaviorOrbitDistant(CombatBehaviorThread* apThread /* name src: FO4_PDB */); // sub_1408b0ba0
    SKD_METHOD void Exit_CombatBehaviorPerchAttack(CombatBehaviorThread* slotBuf /* src: GUESS (low) (0x20-stride array header: data ptr at +0, count at +0xC) */); // sub_1408b0bf0
    __declspec(noinline) void* GetType_CombatBehaviorLand();      // sub_1408b1380
    __declspec(noinline) void* GetType_CombatBehaviorLandNearby(); // sub_1408b1410
    __declspec(noinline) void* GetType_CombatBehaviorTakeoff();   // sub_1408b1650
    SKD_METHOD long long LoadGame_CombatBehaviorDynamicSelector(CombatBehaviorThread* object /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408b18c0
    SKD_METHOD void LoadGame_WeightedRandomChildSelector(CombatBehaviorThread* buffer /* src: GUESS (medium) */, BGSLoadGameBuffer* src /* src: GUESS (medium) */); // sub_1408b1a10
    SKD_METHOD void LoadGame_CombatBehaviorDiveBomb(void** buffer /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408b1a90
    SKD_METHOD void LoadGame_CombatBehaviorFlyingAttack(CombatBehaviorThread* self__p /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (high) */); // sub_1408b1b20
    SKD_METHOD void LoadGame_CombatBehaviorGroundAttack(CombatBehaviorThread* record /* src: GUESS (medium) */, BGSLoadGameBuffer* source /* src: GUESS (medium) */); // sub_1408b1c70
    SKD_METHOD void LoadGame_CombatBehaviorHover(CombatBehaviorThread* self__p, BGSLoadGameBuffer* stream); // sub_1408b1d50
    SKD_METHOD void LoadGame_CombatBehaviorLand(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSLoadGameBuffer* target /* src: GUESS (low) */); // sub_1408b1e30
    SKD_METHOD void* LoadGame_CombatBehaviorLandNearby(CombatBehaviorThread* apThread /* name src: FO4_PDB */, BGSLoadGameBuffer* target /* src: GUESS (low) */); // sub_1408b1e90
    SKD_METHOD void LoadGame_CombatBehaviorOrbit(CombatBehaviorThread* owner /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408b1ef0
    SKD_METHOD void LoadGame_CombatBehaviorOrbitDistant(void** holder /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408b1f90
    SKD_METHOD void LoadGame_CombatBehaviorPerchAttack(CombatBehaviorThread* slots /* src: GUESS (medium) */, BGSLoadGameBuffer* source /* src: GUESS (medium) */); // sub_1408b2020
    SKD_METHOD void** LoadGame_CombatBehaviorTakeoff(void** self /* src: GUESS (medium) */); // sub_1408b2100
    SKD_METHOD void SaveGame_WeightedRandomChildSelector(CombatBehaviorThread* holder /* src: GUESS (low) */, BGSSaveGameBuffer* out /* src: GUESS (medium) */); // sub_1408b2260
    SKD_METHOD void SaveGame_CombatBehaviorFlyingAttack(CombatBehaviorThread* rec /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408b22d0
    SKD_METHOD void SaveGame_CombatBehaviorGroundAttack(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408b2340
    SKD_METHOD void SaveGame_CombatBehaviorHover(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (high) */); // sub_1408b2390
    SKD_METHOD void SaveGame_CombatBehaviorLand(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408b23e0
    SKD_METHOD void SaveGame_CombatBehaviorLandNearby(CombatBehaviorThread* self /* src: GUESS (medium) (offset 0x120 read from it) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) (passed as the stream to the save helpers) */); // sub_1408b2440
    SKD_METHOD void SaveGame_CombatBehaviorOrbit(CombatBehaviorThread* owner /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (high) */); // sub_1408b24a0
    SKD_METHOD void SaveGame_CombatBehaviorPerchAttack(CombatBehaviorThread* record /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408b2500
    SKD_METHOD void Update_CombatBehaviorDynamicSelector(CombatBehaviorThread* owner /* src: GUESS (medium) */); // sub_1408b2690
    SKD_METHOD void Update_WeightedRandomChildSelector(CombatBehaviorThread* obj /* src: GUESS (medium) */); // sub_1408b27c0
    SKD_METHOD void Update_CombatBehaviorDiveBomb(CombatBehaviorThread* combatNode /* src: GUESS (medium) */); // sub_1408b2820
    SKD_METHOD void Update_CombatBehaviorOrbitDistant(CombatBehaviorThread* owner /* src: GUESS (medium) */); // sub_1408b2a40
    SKD_METHOD void Update_CombatBehaviorTakeoff();     // sub_1408b2aa0
    SKD_METHOD bool Validate_CombatBehaviorDynamicSelector(CombatBehaviorTreeNodeObjectBase* target /* src: GUESS (low) */); // sub_1408b2be0
    SKD_METHOD bool Validate_CombatBehaviorFallbackSelector(CombatBehaviorTreeNode* target /* src: GUESS (medium) */); // sub_1408b2c20
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorAttackLow(unsigned int flags /* src: GUESS (medium) */); // sub_1408b3950
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorPursueTarget(unsigned int flag); // sub_1408b3990
    SKD_METHOD void Exit_CombatBehaviorPursueTarget(CombatBehaviorThread* array /* src: GUESS (medium) */); // sub_1408b3ba0
    __declspec(noinline) void* GetType_CombatBehaviorPursueTarget(); // sub_1408b3c80
    SKD_METHOD void** LoadGame_CombatBehaviorAttackLow(CombatBehaviorThread* self /* src: GUESS (medium) */); // sub_1408b3df0
    SKD_METHOD void LoadGame_CombatBehaviorPursueTarget(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408b3e10
    SKD_METHOD void Update_CombatBehaviorPursueTarget(CombatBehaviorThread* owner /* src: GUESS (low) */); // sub_1408b3ef0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorCastConcentrationSpell(unsigned int flags /* src: GUESS (low) */); // sub_1408b69b0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorCastImmediateSpell(unsigned int flag /* src: GUESS (medium) */); // sub_1408b69f0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorPrepareDualCast(unsigned int flags /* src: GUESS (medium) */); // sub_1408b6a30
    SKD_METHOD long long Exit_CombatBehaviorCastConcentrationSpell(CombatBehaviorThread* stateBlock /* src: GUESS (low) */); // sub_1408b6ef0
    SKD_METHOD long long Exit_CombatBehaviorCastImmediateSpell(CombatBehaviorThread* ctx /* src: GUESS (medium) */); // sub_1408b6f50
    __declspec(noinline) void* GetType_CombatBehaviorCastImmediateSpell(); // sub_1408b7170
    SKD_METHOD void LoadGame_CombatBehaviorCastConcentrationSpell(CombatBehaviorThread* buffer /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (high) */); // sub_1408b73b0
    SKD_METHOD void LoadGame_CombatBehaviorCastImmediateSpell(CombatBehaviorThread* self__p, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408b7420
    SKD_METHOD void** LoadGame_CombatBehaviorPrepareDualCast(void** obj /* src: GUESS (low) */); // sub_1408b7490
    SKD_METHOD void* SaveGame_CombatBehaviorCastConcentrationSpell(CombatBehaviorThread* node /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408b7530
    SKD_METHOD void* SaveGame_CombatBehaviorCastImmediateSpell(CombatBehaviorThread* owner /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408b7580
    SKD_METHOD void Update_CombatBehaviorCastConcentrationSpell(CombatBehaviorThread* self /* src: GUESS (medium) */); // sub_1408b75e0
    SKD_METHOD void Update_CombatBehaviorCastImmediateSpell(CombatBehaviorThread* component__p /* src: GUESS (medium) */); // sub_1408b76e0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorAttack(unsigned int releaseFlags /* src: GUESS (medium) */); // sub_1408ba420
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorSpecialAttack(unsigned int flags /* src: GUESS (medium) */); // sub_1408ba460
    __declspec(noinline) void* GetType_CombatBehaviorSpecialAttack(); // sub_1408ba950
    SKD_METHOD void** LoadGame_CombatBehaviorAttack(void** self /* src: GUESS (medium) */); // sub_1408babe0
    SKD_METHOD void** LoadGame_CombatBehaviorSpecialAttack(void** input /* src: GUESS (low) */); // sub_1408bac00
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorCheckUnreachableTarget(unsigned int flags /* src: GUESS (medium) */); // sub_1408c1aa0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorExitWater(unsigned int flags /* src: GUESS (medium) */); // sub_1408c1ae0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorReturnToCombatArea(unsigned int flags); // sub_1408c1b20
    SKD_METHOD void Exit_CombatBehaviorCheckUnreachableTarget(CombatBehaviorThread* arr /* src: GUESS (medium) */); // sub_1408c1cb0
    SKD_METHOD void Exit_CombatBehaviorExitWater(CombatBehaviorThread* entryArray /* src: GUESS (medium) */); // sub_1408c1d00
    SKD_METHOD long long Exit_CombatBehaviorReturnToCombatArea(CombatBehaviorThread* container /* src: GUESS (medium) */); // sub_1408c1d50
    __declspec(noinline) void* GetType_CombatBehaviorCheckUnreachableTarget(); // sub_1408c2350
    __declspec(noinline) void* GetType_CombatBehaviorReturnToCombatArea(); // sub_1408c2470
    SKD_METHOD long long LoadGame_CombatBehaviorCheckUnreachableTarget(void** owner /* src: GUESS (medium) */, BGSLoadGameBuffer* source /* src: GUESS (medium) */); // sub_1408c2500
    SKD_METHOD void LoadGame_CombatBehaviorExitWater(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408c25a0
    SKD_METHOD long long LoadGame_CombatBehaviorReturnToCombatArea(CombatBehaviorThread* owner /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408c2630
    SKD_METHOD void* SaveGame_CombatBehaviorCheckUnreachableTarget(CombatBehaviorThread* ctx /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408c26f0
    SKD_METHOD void SaveGame_CombatBehaviorReturnToCombatArea(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408c2750
    SKD_METHOD void Update_CombatBehaviorExitWater(CombatBehaviorThread* self /* src: GUESS (medium) */); // sub_1408c27a0
    SKD_METHOD void Update_CombatBehaviorReturnToCombatArea(CombatBehaviorThread* ctx /* src: GUESS (low) */); // sub_1408c2830
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorMaintainOptimalRange(unsigned int freeMemory /* src: GUESS (high) (bit 0 gates the sized free) */); // sub_1408c5b10
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorStrafe(unsigned int flags); // sub_1408c5b50
    SKD_METHOD void Exit_CombatBehaviorMaintainOptimalRange(CombatBehaviorThread* str /* src: GUESS (medium) */); // sub_1408c5ee0
    SKD_METHOD void Exit_CombatBehaviorStrafe(CombatBehaviorThread* array /* src: GUESS (medium) */); // sub_1408c5f30
    __declspec(noinline) void* GetType_CombatBehaviorMaintainOptimalRange(); // sub_1408c6010
    SKD_METHOD void* LoadGame_CombatBehaviorMaintainOptimalRange(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408c62b0
    SKD_METHOD void LoadGame_CombatBehaviorStrafe(void** obj /* src: GUESS (medium) */, BGSLoadGameBuffer* src /* src: GUESS (medium) */); // sub_1408c6350
    SKD_METHOD void SaveGame_CombatBehaviorMaintainOptimalRange(CombatBehaviorThread* owner /* src: GUESS (low) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408c6400
    SKD_METHOD void Update_CombatBehaviorStrafe(CombatBehaviorThread* obj /* src: GUESS (medium) */); // sub_1408c6470
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorForceFail(unsigned int flag); // sub_1408ceca0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorSearch(unsigned int flag /* src: GUESS (high) */); // sub_1408cece0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorSearchCenter(unsigned int flags /* src: GUESS (high) */); // sub_1408ced20
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorSearchInvestigateDoor(unsigned int flags); // sub_1408ced60
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorSearchLocation(unsigned int flags /* src: GUESS (medium) */); // sub_1408ceda0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorSearchWander(unsigned int flags /* src: GUESS (high) */); // sub_1408cede0
    SKD_METHOD void Exit_CombatBehaviorSearch(CombatBehaviorThread* container /* src: GUESS (medium) */); // sub_1408cf440
    SKD_METHOD void Exit_CombatBehaviorSearchCenter(CombatBehaviorThread* handleStack /* src: GUESS (medium) */); // sub_1408cf490
    SKD_METHOD void TurnAround(CombatBehaviorThread* stack /* src: GUESS (medium) (script stack frame, base at +0 and top index at +0xC) */); // sub_1408cf4e0
    SKD_METHOD __int64 Exit_CombatBehaviorSearchLocation(CombatBehaviorThread* buffer /* src: GUESS (medium) */); // sub_1408cf660
    SKD_METHOD void Exit_CombatBehaviorSearchWander(CombatBehaviorThread* container /* src: GUESS (medium) */); // sub_1408cf6c0
    SKD_METHOD void** LoadGame_CombatBehaviorForceFail(void** items /* src: GUESS (low) */); // sub_1408d0200
    SKD_METHOD void* LoadGame_CombatBehaviorSearch(CombatBehaviorThread* self__p /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408d0220
    SKD_METHOD __int64 LoadGame_CombatBehaviorSearchCenter(void** slotRef /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408d0300
    SKD_METHOD unsigned LoadGame_CombatBehaviorSearchInvestigateDoor(CombatBehaviorThread* binding /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408d03d0
    SKD_METHOD void LoadGame_CombatBehaviorSearchLocation(CombatBehaviorThread* self__p /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408d04d0
    SKD_METHOD __int64 LoadGame_CombatBehaviorSearchWander(void** owner /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408d05a0
    SKD_METHOD void SaveGame_CombatBehaviorSearch(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408d06e0
    SKD_METHOD void SaveGame_CombatBehaviorSearchInvestigateDoor(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (high) */); // sub_1408d0740
    SKD_METHOD void SaveGame_CombatBehaviorSearchLocation(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408d07e0
    SKD_METHOD void Update_CombatBehaviorSearchCenter(CombatBehaviorThread* self /* src: GUESS (medium) */); // sub_1408d08c0
    SKD_METHOD bool Execute();                          // sub_1408d0c40
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorCastShout(unsigned int flags); // sub_1408d1d80
    __declspec(noinline) void* GetType_1408d2090();               // sub_1408d2090
    SKD_METHOD void** LoadGame_CombatBehaviorCastShout(void** target /* src: GUESS (low) */); // sub_1408d2210
    SKD_METHOD void Update_CombatBehaviorCastShout();   // sub_1408d2280
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorAttackFromCover(unsigned int flags /* src: GUESS (medium) */); // sub_1408d6960
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorFindCover(unsigned int flags); // sub_1408d69a0
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorWaitBehindCover(unsigned int flags); // sub_1408d69e0
    SKD_METHOD long long Exit_CombatBehaviorAttackFromCover(CombatBehaviorThread* owner /* src: GUESS (medium) */); // sub_1408d6e60
    SKD_METHOD __int64 Exit_CombatBehaviorFindCover(CombatBehaviorThread* container /* src: GUESS (medium) */); // sub_1408d6eb0
    SKD_METHOD void Exit_CombatBehaviorWaitBehindCover(CombatBehaviorThread* entries /* src: GUESS (medium) */); // sub_1408d6f40
    SKD_METHOD void* LoadGame_CombatBehaviorAttackFromCover(CombatBehaviorThread* self__p /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408d76f0
    SKD_METHOD void LoadGame_CombatBehaviorFindCover(CombatBehaviorThread* self__p /* src: GUESS (medium) holds the object pointer block */, BGSLoadGameBuffer* stream /* src: GUESS (medium) read cursor passed to ReadTaggedObject */); // sub_1408d77a0
    SKD_METHOD long long LoadGame_CombatBehaviorWaitBehindCover(CombatBehaviorTreeNodeObjectBase* obj /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408d78b0
    SKD_METHOD void SaveGame_CombatBehaviorAttackFromCover(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408d79a0
    SKD_METHOD void SaveGame_CombatBehaviorFindCover(CombatBehaviorThread* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408d79f0
    SKD_METHOD void SaveGame_CombatBehaviorWaitBehindCover(CombatBehaviorThread* owner /* src: GUESS (low) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408d7a40
    SKD_METHOD void Update_CombatBehaviorWaitBehindCover(CombatBehaviorThread* entry /* src: GUESS (medium) */); // sub_1408d7b40
    SKD_METHOD CombatBehaviorTreeNodeObjectBase* DeletingDtor_CombatBehaviorDrinkPotion(unsigned int flags /* src: GUESS (medium) */); // sub_1408d85b0
    SKD_METHOD void** LoadGame_CombatBehaviorDrinkPotion(void** self /* src: GUESS (medium) */); // sub_1408d8ae0
    SKD_METHOD void Update_CombatBehaviorSearchWander(CombatBehaviorThread* owner /* src: GUESS (medium) */); // sub_1408d0970
    SKD_METHOD int* Save_1408706b0(BGSSaveGameBuffer* buf /* src: GUESS (high) */); // sub_1408706b0
    SKD_METHOD long long CreateChildThreads();          // sub_1408708a0
    SKD_METHOD void UpdateBestCandidate(Opaque_140871a70_candidate* candidate /* src: GUESS (medium) */); // sub_140871a70
    SKD_METHOD void* Save_1408b5400(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408b5400
    SKD_METHOD void Load_1408b5450(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408b5450
    SKD_METHOD void** Construct_140872ae0(CombatBehaviorNode* owner /* src: GUESS (medium) */, CombatBehaviorThread* ctx /* src: GUESS (medium) */); // sub_140872ae0
};

static_assert(sizeof(CombatBehaviorTreeNodeObjectBase) == 0x28, "CombatBehaviorTreeNodeObjectBase layout");
static_assert(offsetof(CombatBehaviorTreeNodeObjectBase, name) == 0x08, "CombatBehaviorTreeNodeObjectBase layout");
static_assert(offsetof(CombatBehaviorTreeNodeObjectBase, parent) == 0x10, "CombatBehaviorTreeNodeObjectBase layout");
static_assert(offsetof(CombatBehaviorTreeNodeObjectBase, children) == 0x18, "CombatBehaviorTreeNodeObjectBase layout");
static_assert(offsetof(CombatBehaviorTreeNodeObjectBase, childCount) == 0x20, "CombatBehaviorTreeNodeObjectBase layout");
static_assert(offsetof(CombatBehaviorTreeNodeObjectBase, pad24) == 0x24, "CombatBehaviorTreeNodeObjectBase layout");
