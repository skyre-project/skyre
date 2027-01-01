// TaskQueueInterface -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/TaskQueueInterface/TaskQueueInterface.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Actor;  // classhdr: method type
struct BGSPerk;  // classhdr: method type
struct TESObjectWEAP;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct TESAmmo;  // classhdr: method type
struct NiAVObject;  // classhdr: method type
struct NiNode;  // classhdr: method type
struct BSFadeNode;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct TESObjectLIGH;  // classhdr: method type
struct bhkWorld;  // classhdr: method type
struct bhkWorldObject;  // classhdr: method type
struct Character;  // classhdr: method type
struct ShaderReferenceEffect;  // classhdr: method type
struct ActiveEffect;  // classhdr: method type
struct NiPointLight;  // classhdr: method type
struct SpellItem;  // classhdr: method type
struct TESWeather;  // classhdr: method type
struct ValueModifierEffect;  // classhdr: method type
struct SpawnHazardEffect;  // classhdr: method type
struct IAIWorldLocation;  // classhdr: method type
struct BSTempEffect;  // classhdr: method type
struct BSTempEffectWeaponBlood;  // classhdr: method type
struct BSGeometry;  // classhdr: method type
struct BGSTextureSet;  // classhdr: method type
struct TESWorldSpace;  // classhdr: method type
struct TaskQueueInterface {
    SKD_METHOD void QueueApplyPerk(Actor* src /* src: GUESS (medium) */, BGSPerk* obj /* src: GUESS (medium) */, unsigned char flagB /* src: GUESS (low) */, unsigned char flagC /* src: GUESS (low) */); // sub_1406694c0
    SKD_METHOD void QueueScriptFunctionCall(int id /* src: GUESS (medium) */, ...); // sub_1406675a0
    SKD_METHOD void QueueWeaponFire(TESObjectWEAP* data /* src: GUESS (low) */, TESObjectREFR* refObj /* src: GUESS (medium) */, TESAmmo* extra /* src: GUESS (low) */); // sub_1406676b0
    SKD_METHOD unsigned QueueCellTransformChildTask(NiAVObject* queuedNode /* src: GUESS (medium) */, char useAltSet /* src: GUESS (medium) */); // sub_1406676f0
    SKD_METHOD void QueueNodeAttach(NiAVObject* obj1 /* src: GUESS (low) */, NiNode* obj2 /* src: GUESS (low) */, unsigned char b /* src: GUESS (low) */, unsigned char c /* src: GUESS (low) */); // sub_140667a80
    SKD_METHOD void QueueNodeDetach(BSFadeNode* obj /* src: GUESS (medium) */); // sub_140667ad0
    SKD_METHOD void QueueNodeRemoveAllChildren(NiNode* obj); // sub_140667b10
    SKD_METHOD void QueueBiped3DDetach(int* id /* src: GUESS (medium) */, NiAVObject* refObj /* src: GUESS (medium) */); // sub_140667b50
    SKD_METHOD void QueueBipedAmmoAttach(TESForm* a /* src: GUESS (low) */, long* b /* src: GUESS (low) */); // sub_140667b90
    SKD_METHOD void QueueBipedTorchAttach(TESObjectLIGH* payload /* src: GUESS (medium) */, long* refcounted /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */); // sub_140667bd0
    SKD_METHOD void QueueSSNRemoveObject(BSFadeNode* obj /* src: GUESS (medium) */, int value /* src: GUESS (medium) */); // sub_140667c20
    SKD_METHOD void QueueUpdateDestructibleObject(TESObjectREFR* ref /* src: GUESS (medium) */, float amount /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */, void* source__p); // sub_140667f90
    SKD_METHOD void QueuePickedUpObjectRemoval(TESObjectREFR* obj /* src: GUESS (medium) */, char flag /* src: GUESS (low) */); // sub_140667ff0
    SKD_METHOD void QueueActorKill(Actor* actor /* src: GUESS (medium) */, float value /* src: GUESS (low) */, long long extra /* src: GUESS (low) */, unsigned char flag5 /* src: GUESS (low) */, unsigned char flag6 /* src: GUESS (low) */); // sub_140668030
    SKD_METHOD void QueueActorMeleeAttack(Actor* obj, unsigned char flag1 /* src: GUESS (low) */, unsigned char flag2 /* src: GUESS (low) */); // sub_140668230
    SKD_METHOD void QueueActorKnockParalyze(Actor* arg /* src: GUESS (medium) */); // sub_140668270
    SKD_METHOD void QueueActorKnockExplosion(char* obj /* src: GUESS (medium) */, float a /* src: GUESS (low) */, float b /* src: GUESS (low) */, float c /* src: GUESS (low) */, float d /* src: GUESS (low) */); // sub_1406682b0
    SKD_METHOD void QueueGetUpFromKnock(void* refObj__p); // sub_140668380
    SKD_METHOD void QueueHavokAdd(BSFadeNode* target /* src: GUESS (medium) */, bhkWorld* extra /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */); // sub_1406683f0
    SKD_METHOD void QueueHavokRemove(BSFadeNode* obj /* src: GUESS (medium) */); // sub_140668480
    SKD_METHOD void QueueHavokMotionChange(BSFadeNode* refObj /* src: GUESS (medium) */, unsigned value /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */); // sub_1406684c0
    SKD_METHOD void QueueHavokCollisionFilterChange(bhkWorldObject* obj /* src: GUESS (medium) */, unsigned value /* src: GUESS (medium) */); // sub_140668580
    SKD_METHOD void QueueHavokCollisionLayerGroupChange(BSFadeNode* obj /* src: GUESS (medium) refcounted at +8 */, int collisionLayer /* src: GUESS (low) */, int collisionGroup /* src: GUESS (low) */); // sub_1406685c0
    SKD_METHOD void QueueHavokConstrainObjectsAndAdd(int flags /* src: GUESS (low) */, void* refA__p, TESObjectREFR* refB /* src: GUESS (low) */, NiAVObject* refC /* src: GUESS (low) */, NiAVObject* refD /* src: GUESS (low) */, float* pos /* src: GUESS (medium) */, float* dir /* src: GUESS (medium) */, int count /* src: GUESS (low) */, float scale /* src: GUESS (low) */, char mode /* src: GUESS (low) */); // sub_1406687c0
    SKD_METHOD void QueueAttachWeapon(Character* obj /* src: GUESS (medium) */, TESObjectWEAP* weaponForm /* src: GUESS (low) */, unsigned char p4 /* src: GUESS (low) */, unsigned char p5 /* src: GUESS (low) */); // sub_140668970
    SKD_METHOD void QueueRemoveWeapon(Actor* refObj /* src: GUESS (medium) */, TESObjectWEAP* arg /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */); // sub_1406689c0
    SKD_METHOD void QueueReparentWeapon(Actor* actor /* src: GUESS (medium) */, TESObjectWEAP* weapon /* src: GUESS (medium) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */); // sub_140668a00
    SKD_METHOD void QueueSet3DNull(TESObjectREFR* refObj /* src: GUESS (medium) */); // sub_140668a50
    SKD_METHOD void QueueObstacleDoorOpen(TESObjectREFR* obj /* src: GUESS (medium) */); // sub_140668ad0
    SKD_METHOD void QueueObstacleDoorClose(void* obj__p); // sub_140668b10
    SKD_METHOD void QueueActorSetPosition(Actor* refObj /* src: GUESS (medium) */, float* vec /* src: GUESS (medium) */, float value /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */); // sub_140668bd0
    SKD_METHOD void QueueWaterSplashEffects(float value /* src: GUESS (medium) */, float* vec /* src: GUESS (medium) */); // sub_140668cc0
    SKD_METHOD void QueueAddRipple(float ripple /* src: GUESS (low) */, float* pos /* src: GUESS (medium) */); // sub_140668d10
    SKD_METHOD void QueueClearShaderReferenceEffect(ShaderReferenceEffect* effect /* src: GUESS (high) */); // sub_1406690a0
    SKD_METHOD void QueueActorSetFlyState(Actor* obj /* src: GUESS (medium) */, int value /* src: GUESS (low) */); // sub_1406691b0
    SKD_METHOD void QueueMenuTextureDegrade(int messageType /* src: GUESS (low) */, int payloadId /* src: GUESS (low) */); // sub_140669250
    SKD_METHOD void QueueAddRagdollToWorld(Actor* ref /* src: GUESS (medium) */); // sub_1406692d0
    SKD_METHOD void QueueSendRaceSwitchComplete(void* obj__p); // sub_140669550
    SKD_METHOD void QueueUpdateActorInWater(int* valuePtr /* src: GUESS (low) */, char kind /* src: GUESS (low) */); // sub_140669590
    SKD_METHOD void QueueActorDisarm(unsigned int* actorId /* src: GUESS (low) */, unsigned int* targetId /* src: GUESS (low) */); // sub_1406695d0
    static SKD_METHOD TaskQueueInterface* Instantiate(void* first__p, void* second__p); // sub_1406697c0
    static SKD_METHOD bool ShouldUseTaskQueue();        // sub_1406e49e0
    SKD_METHOD void QueueSetOpenState(void* obj__p, unsigned char flagB /* src: GUESS (low) */, unsigned char flagC /* src: GUESS (low) */); // sub_140668b90
    SKD_METHOD void QueueActorSetHavokWeapon(Actor* obj /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */); // sub_140668c80
    SKD_METHOD void QueueRemoveDecal(int value /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */); // sub_1406691f0
    SKD_METHOD void QueueWeaponKillForce(void* obj__p); // sub_140669610
    SKD_METHOD void QueueHavokDetach(long long* obj);   // sub_1406686c0
    SKD_METHOD void QueueDeleteActiveEffect(ActiveEffect* obj /* src: GUESS (high) */); // sub_140668f70
    SKD_METHOD void QueueAttachDetachCastingAudioVisuals(Actor* obj /* src: GUESS (medium) */, unsigned arg /* src: GUESS (low) */, unsigned char flagA /* src: GUESS (medium) */, unsigned char flagB /* src: GUESS (medium) */); // sub_140669050
    static SKD_METHOD unsigned TaskUnpackFunc(ShaderReferenceEffect* a1); // sub_140669920
    static SKD_METHOD void Shutdown();                  // sub_140669850
    SKD_METHOD unsigned QueueUpdateNiObject(NiPointLight* niObject /* src: GUESS (medium) */); // sub_140667c60
    SKD_METHOD void QueueActorStartCombat(TESObjectREFR* first /* src: GUESS (low) */, TESObjectREFR* second /* src: GUESS (low) */); // sub_140668eb0
    SKD_METHOD void QueueRemoveSpell(int* spellId /* src: GUESS (low) */, SpellItem* extra /* src: GUESS (low) */); // sub_140668fd0
    SKD_METHOD void QueueForceWeather(TESWeather* value /* src: GUESS (medium) stored into Rec::value */, char flag /* src: GUESS (medium) stored into Rec::flag */); // sub_140669110
    SKD_METHOD void TryQueueTask(ShaderReferenceEffect* arg /* src: GUESS (medium) (opaque op argument passed to vfn and fallback) */); // sub_14066bfc0
    SKD_METHOD void QueueReferenceUpdate(void* obj__p); // sub_140667a50
    SKD_METHOD void QueueRefcountedTask(Actor* obj /* src: GUESS (low) */, void* payload__p); // sub_140667d80
    SKD_METHOD void PostPointerMessage(ValueModifierEffect* a); // sub_140667f10
    SKD_METHOD void QueueTaskRecord(SpawnHazardEffect* arg /* src: GUESS (high) */); // sub_140667f50
    SKD_METHOD void QueueCommand();                     // sub_140668140
    SKD_METHOD void QueueTask(Actor* obj /* src: GUESS (low) */); // sub_140668170
    SKD_METHOD void QueueTaskEntry(Actor* obj /* src: GUESS (medium) */, IAIWorldLocation* arg /* src: GUESS (low) */); // sub_1406681b0
    SKD_METHOD void PostRefMessage0x55(Actor* refObj /* src: GUESS (medium) */); // sub_140668350
    SKD_METHOD void QueueInitHavok(long long obj);     // sub_1406683b0
    SKD_METHOD void QueueTask_140668440(BSFadeNode* obj /* src: GUESS (medium) */); // sub_140668440
    SKD_METHOD void QueueRefCountedTask(void* refCounted__p, int value /* src: GUESS (low) */); // sub_140668540
    SKD_METHOD void QueueRefCountedTask_140668600(char* arg /* src: GUESS (medium) */, int payloadA /* src: GUESS (low) */, int payloadB /* src: GUESS (low) */); // sub_140668600
    SKD_METHOD void QueueObjectFloatTask(void* obj__p, float value /* src: GUESS (medium) */); // sub_140668640
    SKD_METHOD void PostMessage31(Actor* obj /* src: GUESS (medium) */); // sub_140668680
    SKD_METHOD void QueueReferenceTask(void* refObj__p, char flagB /* src: GUESS (low) */, char flagC /* src: GUESS (low) */, char flagD /* src: GUESS (low) */); // sub_140668730
    SKD_METHOD void QueueTask_140668780(Actor* arg /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */); // sub_140668780
    SKD_METHOD void QueueTask_1406688b0(Actor* owner /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */); // sub_1406688b0
    SKD_METHOD void QueueTask_1406688f0(void* obj__p);  // sub_1406688f0
    SKD_METHOD void PostObjectMessage(TESObjectREFR* obj); // sub_140668930
    SKD_METHOD void QueueRefTask(void* refObj__p);      // sub_140668a90
    SKD_METHOD void QueueAddRef(Actor* arg /* src: GUESS (high) */); // sub_140668b50
    SKD_METHOD void QueueSetSizeTask(int* srcValue /* src: GUESS (medium) */, float floatValue /* src: GUESS (medium) */); // sub_140668c40
    SKD_METHOD void QueueRefTask_140668d60(Actor* refObj /* src: GUESS (medium) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */); // sub_140668d60
    SKD_METHOD void EnqueueRefTask(Actor* arg /* src: GUESS (medium) */); // sub_140668da0
    SKD_METHOD void QueueTaskWithRef(void* refObj__p);  // sub_140668e20
    SKD_METHOD void QueueTask_140668e60(Actor* request /* src: GUESS (low) */, bhkWorld* payload /* src: GUESS (low) */); // sub_140668e60
    SKD_METHOD void PostObjectEvent(Actor* obj /* src: GUESS (low) */); // sub_140668f20
    SKD_METHOD void QueueTask_140669010(int* srcVal /* src: GUESS (medium) */, SpellItem* payload /* src: GUESS (medium) */); // sub_140669010
    SKD_METHOD void QueueRefFlagEvent(TESObjectREFR* ref /* src: GUESS (medium) */); // sub_140669150
    SKD_METHOD void PostFlagTask(char flag /* src: GUESS (medium) */); // sub_140669220
    SKD_METHOD void QueueRefCountedRequest(void* refA__p, void* refB__p); // sub_140669280
    SKD_METHOD void QueueFlagTask(char flag /* src: GUESS (medium) */); // sub_140669310
    SKD_METHOD void DispatchTaggedRefcountedObj(BSTempEffect* obj /* src: GUESS (medium) */); // sub_140669340
    SKD_METHOD void QueueRefCountedEvent(BSTempEffectWeaponBlood* object /* src: GUESS (low) */); // sub_140669370
    SKD_METHOD void PostRefCountedMessage(void* refCounted__p); // sub_1406693a0
    SKD_METHOD void PostRefCountedMessage_1406693d0(Character* obj /* src: GUESS (medium) */); // sub_1406693d0
    SKD_METHOD void QueueTask_Tag57(unsigned int payload /* src: GUESS (medium) */); // sub_140669450
    SKD_METHOD void QueuePerkRemovalRecord(BGSPerk* payload /* src: GUESS (low) */, char flag /* src: GUESS (low) */); // sub_140669480
    SKD_METHOD void QueueRefTask_140669730(BSGeometry* refObj /* src: GUESS (low) */, BGSTextureSet* extra /* src: GUESS (low) */); // sub_140669730
    SKD_METHOD void SubmitTask(Actor* ownerA /* src: GUESS (low) */, Actor* ownerB /* src: GUESS (low) */, void* extra__p, int value /* src: GUESS (low) */); // sub_140669770
    SKD_METHOD void PostAddRefMessage(Actor* obj /* src: GUESS (high) */); // sub_140668de0
    SKD_METHOD void QueueRefCountedMessage(Actor* obj, void* payload__p, TESWorldSpace* worldSpace /* src: GUESS (low) */); // sub_140669410
    SKD_METHOD void PostMessage8(void* refObj__p, void* arg /* src: GUESS (medium) */); // sub_140667e60
    // members
    void* queue;                              // 00  // src: FO4_PDB (confidence: high) TaskQueueInterface::pQueue
    void* secondaryQueue;                     // 08  // src: FO4_PDB (confidence: high) TaskQueueInterface::pSecondaryQueue
    void* activeQueue;                        // 10  // src: FO4_PDB (confidence: high) TaskQueueInterface::pActiveQueue (switched between both while they are emptied)
};
static_assert(sizeof(TaskQueueInterface) == 0x18, "TaskQueueInterface layout");
