// SitSleepIdleHandlerHelper: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SitSleepIdleHandlerHelper.h
#include "types/SitSleepIdleHandlerHelper.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "polymorphic_object.h"
#include "types/TESFurniture.h"
#include "types/hkpWorldObject.h"
#include "types/PathingRequest.h"
#include "types/Struct_140704c70.h"
#include "types/BGSKeyword.h"
#include "types/TESObjectREFR.h"
#include "types/PackageTargetCriteria.h"
#include "types/Actor.h"
#include "types/NiRefObject.h"
#include "types/TESPackage.h"
#include "types/AIProcess.h"
#include <intrin.h>
#include <stdint.h>
#include "types/TESWorldSpace.h"
#include "types/ActorPackageData.h"
#include "mem_tag_scope_field64.h"
#include "types/MemoryManager.h"
#include "types/TESObjectCELL.h"
#include "types/TESForm.h"
#include "types/Struct_1404a5b20.h"
#include <math.h>
#include "types/InventoryEntryData.h"
#include "types/MiddleHighProcessData.h"
#include "types/PlayerCharacter.h"
#include "types/IOTask.h"
#include "types/TESBoundObject.h"
#include "types/NiNode.h"
#include "types/bhkCharacterController.h"
#include "types/TESRace.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/BSFadeNode.h"
#include "types/bhkRefObject.h"
#include <windows.h>
#include "types/bhkWorld.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "field_ref_guard_lock_release.h"
#include "types/ActiveEffect.h"
#include "types/BGSSaveLoadGame.h"
#include "types/MagicTargetEffectContainer.h"
#include "types/NiAVObject.h"
#include "types/PackageLocation.h"
#include <stddef.h>
#include "types/ExtraDataList.h"
#include "types/Struct_1407311a0.h"
#include "types/Struct_14072c6b0.h"
#include "types/Struct_140464650.h"
#include "types/ActorState.h"
#include "types/SandBoxActorPackageData.h"
#include "types/PathingCell.h"
#include <xmmintrin.h>
#include "types/BaseExtraList.h"
#include "types/Struct_1407309b0.h"
#include "types/Struct_140710480.h"
#include "types/TESContainer.h"
#include "skd_ints.h"
#include "ref_handle.h"
#include "global_names.h"  // global names
#include "types/BSAnimationGraphManager.h"

namespace {
// Struct_AddRefH_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_AddRefH_a0 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_ReleaseH_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseH_a0 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_ReleaseN_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseN_a0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1407246a0_collidable: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407246a0_collidable {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilter;  // 2C  src: GUESS (medium)
};
}

namespace {
// Struct_1407246a0_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407246a0_a1_el {
    unsigned char graph[0x8];  // 00  src: GUESS (medium)
};
}
struct AIProcess;
struct Actor;
struct IAnimationGraphManagerHolder;
struct NiNode;
struct RefrInteraction;
struct TESBoundObject;
struct TESForm;
struct TESObjectCELL;
struct TESObjectREFR;
namespace {
// Struct_1407246a0_stateRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407246a0_stateRef {
    unsigned char _pad_0[0x38];
    unsigned char graphHolder[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
namespace {
// Struct_1407246a0_v16: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407246a0_v16 {
    unsigned char _pad_0[0x204];
    unsigned int boolFlags;  // 204  src: GUESS (low) (field of Actor)
};
}
namespace {
// Struct_1407246a0_q: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407246a0_q {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x4D0];         // 58  src: SHAPE (embedded object: address only)
    unsigned char unk528[0x8];          // 528  src: SHAPE (embedded object: address only)
};
}
namespace {
// Struct_1407246a0_DAT_1431a5690: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407246a0_DAT_1431a5690 {
    unsigned char _pad_0[0x120];
    unsigned int enabledControls;  // 120  src: GUESS (low) (field of ControlMap)
};
}
struct ControlMap;
// Opaque_1407246a0_v86: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407246a0_v86;
// Opaque_1407246a0_v87: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407246a0_v87;
// Opaque_1407246a0_v88: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407246a0_v88;
// Opaque_1407246a0_v89: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407246a0_v89;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" unsigned int DAT_14219e55c;
extern "C" char* DAT_143230778;
namespace {
// Struct_1407246a0_v36: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407246a0_v36 {
    unsigned char _pad_0[0x758];
    void* furnitureKeyword;  // 758  src: GUESS (medium)
    unsigned char _pad_760[0x547];
    char hasFurnitureKeyword;  // CA7  src: GUESS (medium)
};
}
namespace {
// Struct_1407246a0_v54: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407246a0_v54 {
    unsigned char _pad_0[0x40];
    int capacityFlags;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* slotBase;                        // 48  src: GUESS (low)
    unsigned int graphCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4C];
    unsigned lockOwnerThread;                     // A0  src: GUESS (medium)
    unsigned int lockCount;                 // A4  src: GUESS (medium)
};
}
extern "C" char* DAT_1431df300;
extern "C" void* DAT_143242650;
extern "C" void* DAT_1431e0b60;
extern "C" char DAT_1420d1769;
extern "C" ControlMap* DAT_1431a5690;
extern "C" NiNode* TESObjectREFR_Get3D2(void* ref);  // 1402ebce0
extern "C" bool TESObjectREFR_SetMarkerUsed(long long* self, unsigned param_2, void** expectedOwner, char create, char skipOwnerCheck);  // 1402ff270
extern "C" unsigned char Actor_IsHandleValid(Actor* actor);  // 1407361e0
extern "C" void sub_140736480(void* self, void* a2);
extern "C" void Actor_HideShield(Actor* self, unsigned char flag);  // 140691fe0
extern "C" void* BGSDefaultObjectManager_func();  // 1401c8530
extern "C" float sub_1401649b0(void* self);
extern "C" void Actor_StartFurnitureScaleAnim(Actor* self, float magnitude);  // 140679670
extern "C" float sub_1401649e0(void* self);
extern "C" void ExtraDataList_SetCachedScale(void* list, float a, float b);  // 140160b20
extern "C" void Actor_ApplySpell(Actor* self, TESForm* obj, void* a3);  // 1406d6c50
extern "C" void BSAnimationGraphManager_AddDependentManager_c0e60(void* a, void* b, void* c);  // 140bc0e60
extern "C" void BSAnimationGraphManager_RemoveDependentManager_c0fb0(void* a, void* b);  // 140bc0fb0
extern "C" unsigned char Actor_HasInteraction(Actor* self);  // 1406bdf20
extern "C" bool TESObjectREFR_GetInteraction(TESObjectREFR* self, void* p);  // 1402e6710
extern "C" bool RefrInteraction_GetActor(void* self, void* out);  // 14078c980
extern "C" bool RefrInteraction_GetTargetAsActor(RefrInteraction* self, void* out);  // 14078c890
extern "C" void Actor_SetMountDismount(Actor* self, char flag);  // 140686420
extern "C" bhkWorld* TESObjectCELL_GetbhkWorld(TESObjectCELL* self);  // 1402be9b0
extern "C" void TaskQueueInterface_QueueHavokCollisionFilterChange(void* self, long long obj, unsigned v);  // 140668580
extern "C" void sub_140403de0(void* a, BSFadeNode* b);
extern "C" void TaskQueueInterface_QueueHavokRemove(void* target, BSFadeNode* obj);  // 140668480
extern "C" void TaskQueueInterface_QueueHavokCollisionLayerGroupChange(void* a, BSFadeNode* obj, int p3, int p4);  // 1406685c0
extern "C" void TaskQueueInterface_QueueHavokAdd(void* a, BSFadeNode* target, bhkWorld* extra, unsigned d);  // 1406683f0
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" unsigned long long sub_140556050(void* flag, void* in);
extern "C" void IAnimationGraphManagerHolder_SetRagdollPhysicsWorld(IAnimationGraphManagerHolder* self, void* arg);  // 1406b7e60
extern "C" void AIProcess_SetupCharacterControllerForSitSleep(AIProcess* self, TESObjectREFR* obj, char* form, unsigned p4);  // 14072b3f0
extern "C" void sub_1402fa990(void* self, void* a2);
namespace {
// BSHandleRefObject-style ref: count at +0x28 (low 10 bits = refs), released through vtbl slot 1 of the
// sub-object at +0x20.
__forceinline void AddRefH(char* o) { _InterlockedIncrement((volatile long*)&((Struct_AddRefH_a0*)o)->unk28[0]); }
}
namespace {
__forceinline void ReleaseH(char* o) {
    if (o) {
        char* q = (char*)&((Struct_AddRefH_a0*)o)->unk20[0];
        if ((_InterlockedDecrement((volatile long*)&((Struct_ReleaseH_a0*)o)->unk28[0]) & 0x3FF) == 0)
            ((NiRefObject*)q)->DeleteThis();
    }
}
}
namespace {
// NiRefObject-style ref: count at +8, slot 0 is the deleting destructor.
__forceinline void ReleaseN(char* o) {
    if (o && _InterlockedExchangeAdd((volatile long*)&((Struct_ReleaseN_a0*)o)->unk08[0], -1) == 1)
        ((PolymorphicObject*)o)->DeletingDtor(1);
}
}
namespace {
// vfunc at vtbl +0x10 of a sub-object: bool f(this, out)
__forceinline bool Vc10(char* sub, void* out) {
    return ((unsigned char (*)(char*, void*))(*(const IAnimationGraphManagerHolder_vtbl**)sub)->GetAnimationGraphManagerImpl)(sub, out) != 0;  // class: GUESS (confidence: medium) (read, not recorded)
}
}
namespace {
struct RefTriple {
    char* a;
    char* b;
    int c;
};
}
namespace {
// {ref, ref, int} passed to sub_140736480
struct RefPair {
    char* a;
    char* b;
};
}
namespace {
// {ref, ref} passed to sub_1402fa990
struct OutArg {
    void* p;
    char f;
};
}

// sub_1407246a0  name: SitSleepIdleHandlerHelper::SetActorSitSleepState  // src: LE_MAP (?SetActorSitSleepState@SitSleepIdleHandlerHelper@@YA_NAAVActor@@ABW4SIT_SLEEP_STATE@@_N@Z, LE matcher callgraph2 pair, its LE name = the FO4 name (name key); FO4 side agrees: none (LE pair already landed))
// locals: src: GUESS (confidence: low) (named from their use)
void SitSleepIdleHandlerHelper::SetActorSitSleepState(Actor* actor /* src: GUESS (medium) */, int newState /* src: GUESS (medium) */, unsigned* handle /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */) {
    SKD_FN(1407246a0);
    AIProcess* self = (AIProcess*)this;
    if (!self->middleHigh) return;

    NiNode* actorNode;
    int oldState;
    if (actor) {
        actorNode = TESObjectREFR_Get3D2(actor);
        oldState = (actor->actorState1.lifeState >> 0xE) & 0xF;
    } else {
        actorNode = 0;
        oldState = 0;
    }
    BSFadeNode* fadeNode = (BSFadeNode*)actorNode;

    TESObjectREFR* handleRef = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(handle, &handleRef);
    Struct_1407246a0_stateRef* stateRef = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(&self->middleHigh->occupiedFurniture, &stateRef);
    unsigned tmpA[2];
    unsigned* h = actor->GetHandle(tmpA);
    char* actorRef = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &actorRef);

    const bool oldInRange = (((unsigned)oldState - 3u) & 0xFFFFFFFBu) == 0;  // src: GUESS (low)
    const bool newInRange = (((unsigned)newState - 3u) & 0xFFFFFFFBu) == 0;  // src: GUESS (low)

    bool handleSuppressed = false;  // src: GUESS (low)
    Struct_1407246a0_v16* furnitureObj = 0;
    if (handleRef && handleRef->formType == 0x3E) furnitureObj = (Struct_1407246a0_v16*)handleRef;
    if (furnitureObj) handleSuppressed = (furnitureObj->boolFlags & 2) != 0;
    bool actorBusy = false;  // src: GUESS (low)
    if (!handleSuppressed && handleRef && Actor_IsHandleValid(actor)) actorBusy = true;

    if (actorNode && ((char*)actor) != TESObjectREFR_pPlayerRefr && newInRange && !oldInRange && handleRef && !handleSuppressed && !actorBusy)
        TESObjectREFR_SetMarkerUsed((long long*)handleRef, flags, (void**)actor, 1, 1);

    if (actor) {
        if (newState != oldState) {
            switch (newState) {
            case 0: {
                if (stateRef) {
                    Struct_1407246a0_q* q = (Struct_1407246a0_q*)ScriptEventSourceHolder::GetSingleton();
                    RefTriple s;
                    s.a = actorRef;
                    if (actorRef) AddRefH(actorRef);
                    s.b = (char*)stateRef;
                    AddRefH((char*)stateRef);
                    s.c = 1;
                    sub_140736480(q->unk528, &s);
                    ReleaseH(s.b);
                    ReleaseH(s.a);
                }
                Actor_HideShield(actor, 0);
                if (stateRef) {
                    BGSDefaultObjectManager_func();
                    Struct_1407246a0_v36* defaultObject = (Struct_1407246a0_v36*)BGSDefaultObjectManager_func();
                    BGSKeyword* furnitureKeyword = (BGSKeyword*)(defaultObject->hasFurnitureKeyword ? (char*)defaultObject->furnitureKeyword : 0);
                    if (((TESObjectREFR*)stateRef)->HasKeywordHelper(furnitureKeyword)) {
                        float scaleStart = sub_1401649b0(&actor->extraList);
                        Actor_StartFurnitureScaleAnim(actor, scaleStart);
                        float scaleEnd = sub_1401649e0(&actor->extraList);
                        float x = scaleEnd * 100.0f;
                        int t = x;
                        actor->refScale = t + ((x - (float)t) >= 0.5f ? 1 : 0);
                        ExtraDataList_SetCachedScale(&actor->extraList, 0.0f, 0.0f);
                    }
                }
                self->middleHigh->animGraphEventTimeout = 0.0f;
                break;
            }
            case 2:
            case 4:
            case 6:
            case 8:
                self->middleHigh->animGraphEventTimeout = 15.0f;
                break;
            case 7:
                if (self->middleHigh) self->middleHigh->sleepingTimer = 5.0f;
                // fallthrough
            case 3: {
                Actor_HideShield(actor, 1);
                if (handleRef) {
                    if (!handleSuppressed && !actorBusy) {
                        Struct_1407246a0_q* q = (Struct_1407246a0_q*)ScriptEventSourceHolder::GetSingleton();
                        RefTriple s;
                        s.a = actorRef;
                        if (actorRef) AddRefH(actorRef);
                        s.b = (char*)handleRef;
                        AddRefH((char*)handleRef);
                        s.c = 0;
                        sub_140736480(q->unk528, &s);
                        ReleaseH(s.b);
                        ReleaseH(s.a);
                    }
                    TESBoundObject* handleObject = handleRef->data.objectReference;
                    if (handleObject && handleObject->formType == 0x28) {
                        TESForm* linkedForm = (TESForm*)((*(char**)&((TESFurniture*)handleObject)->associatedForm));
                        if (linkedForm) Actor_ApplySpell(actor, linkedForm, actor);
                    }
                }
                self->middleHigh->animGraphEventTimeout = 0.0f;
                break;
            }
            default:
                break;
            }

            if ((!handleSuppressed && !actorBusy && (((unsigned)newState - 1u) & 0xFFFFFFFBu) == 0) ||
                (!oldState && (((unsigned)newState - 3u) & 0xFFFFFFFBu) == 0)) {
                Opaque_1407246a0_v87* graphRef = 0;
                Opaque_1407246a0_v86* actorGraph = 0;
                if (handleRef && Vc10((char*)&static_cast<IAnimationGraphManagerHolder&>(*handleRef), &graphRef) && Vc10((char*)&static_cast<IAnimationGraphManagerHolder&>(*actor), &actorGraph))
                    BSAnimationGraphManager_AddDependentManager_c0e60(actorGraph, &graphRef, (char*)1);
                ReleaseN((char*)actorGraph);
                ReleaseN((char*)graphRef);
            }
            if (!handleSuppressed && !actorBusy && !newState) {
                Opaque_1407246a0_v89* stateGraphRef = 0;
                Opaque_1407246a0_v88* actorGraphRef = 0;
                if (stateRef && Vc10((char*)&stateRef->graphHolder, &stateGraphRef) && Vc10((char*)&static_cast<IAnimationGraphManagerHolder&>(*actor), &actorGraphRef))
                    BSAnimationGraphManager_RemoveDependentManager_c0fb0(actorGraphRef, &stateGraphRef);
                ReleaseN((char*)actorGraphRef);
                ReleaseN((char*)stateGraphRef);
            }
            char* interaction = 0;
            if (Actor_HasInteraction(actor) && (!newState || newState == 3) && TESObjectREFR_GetInteraction(actor, &interaction)) {
                Actor* sourceActor = 0;
                Actor* targetActor = 0;
                if (RefrInteraction_GetActor(interaction, &sourceActor) && RefrInteraction_GetTargetAsActor((RefrInteraction*)interaction, &targetActor)) {
                    Actor_SetMountDismount(sourceActor, 0);
                    Actor_SetMountDismount(targetActor, 0);
                }
                ReleaseH((char*)targetActor);
                ReleaseH((char*)sourceActor);
            }
            if (oldState == 7) actor->boolFlags |= 0x100;
            ReleaseN(interaction);
        }

        bhkCharacterController* controller = (bhkCharacterController*)self->middleHigh->charController;
        if (controller) {
            bhkWorld* cellWorld = 0;
            if (actor->parentCell) cellWorld = TESObjectCELL_GetbhkWorld(actor->parentCell);
            if ((((unsigned)newState - 1u) & 0xFFFFFFFBu) != 0 && (oldState || !newInRange)) {
                if (!newState && oldState) {
                    hkpWorldObject* bodyObject = controller->GetBodyImpl();
                    if (bodyObject) {
                        bhkRefObject* bodyRef = (bhkRefObject*)bodyObject->userData;
                        if (bodyRef) {
                            hkpWorldObject* worldObject = (hkpWorldObject*)bodyRef->referencedObject;
                            unsigned collisionInfo = 0;
                            if (worldObject) collisionInfo = ((Struct_1407246a0_collidable*)(&worldObject->collidable))->collisionFilter;
                            unsigned filterInfo = collisionInfo;
                            if ((collisionInfo & 0x7F) == 0x1E) filterInfo = collisionInfo & 0xFFFF7FFFu;
                            TaskQueueInterface_QueueHavokCollisionFilterChange(TaskQueueInterface_pInstance, (long long)bodyRef, filterInfo);
                        }
                    }
                    if (fadeNode) sub_140403de0(g_pRagdollFurnitureListener, fadeNode);
                    if (!actor->ShouldBeRagdolled()) {
                        *(unsigned int*)&controller->fallStartHeight = 0;
                        TESRace* actorRace = actor->race;
                        int layerGroup = 8;
                        if (actorRace && ((actorRace->data.flags >> 0x12) & 1)) layerGroup = 0x21;
                        if (!g_TES_ctor_flag && layerGroup != 0x21) TaskQueueInterface_QueueHavokRemove(TaskQueueInterface_pInstance, fadeNode);
                        unsigned tmpB[2];
                        unsigned* filterPtr = actor->GetCollisionFilter(tmpB);
                        TaskQueueInterface_QueueHavokCollisionLayerGroupChange(TaskQueueInterface_pInstance, fadeNode, layerGroup, *((unsigned short*)filterPtr + 1));
                        if (layerGroup == 0x21) TaskQueueInterface_QueueHavokAdd(TaskQueueInterface_pInstance, fadeNode, cellWorld, 0);
                        unsigned char outFlag = 0;
                        BSAnimationGraphManager* graphManager = 0;
                        if (Vc10((char*)&static_cast<IAnimationGraphManagerHolder&>(*actor), &graphManager)) {
                            Struct_1407246a0_v54* graphState = (Struct_1407246a0_v54*)graphManager;
                            unsigned oldTag = core1_tlsAllocTag;
                            core1_tlsAllocTag = 0x3A;
                            unsigned* graphLock = &graphState->lockOwnerThread;
                            BSRecursiveLock_Lock(graphLock, 0);
                            int found = 1;
                            for (unsigned i = 0; i < graphState->graphCount;) {
                                if (found != 1) break;
                                char* slotBase = (char*)&graphState->slotBase;
                                if (graphState->capacityFlags >= 0) slotBase = (char*)graphState->slotBase;
                                found = sub_140556050(&outFlag, (char*)&((Struct_1407246a0_a1_el*)slotBase)[i]);
                                ++i;
                            }
                            if (graphLock) {
                                _mm_lfence();
                                if (*graphLock == GetCurrentThreadId()) {
                                    if (graphState->lockCount == 1) {
                                        *graphLock = 0;
                                        _mm_mfence();
                                        _InterlockedCompareExchange((volatile long*)&graphState->lockCount, 0, 1);
                                    } else {
                                        _InterlockedDecrement((volatile long*)&graphState->lockCount);
                                    }
                                }
                            }
                            core1_tlsAllocTag = oldTag;
                        }
                        ReleaseN((char*)graphManager);
                    }
                    OutArg oa;
                    oa.p = cellWorld;
                    oa.f = 0;
                    IAnimationGraphManagerHolder_SetRagdollPhysicsWorld(&static_cast<IAnimationGraphManagerHolder&>(*actor), &oa);
                    self->ClearFurniture(actor);
                }
                goto L154;
            }
            AIProcess_SetupCharacterControllerForSitSleep(self, actor, (char*)handleRef, flags);
            goto L154;
        }
    }
L154:
    if (*handle != (BSUntypedPointerHandle_16_10_hNull) && !handleSuppressed && !actorBusy) {
        self->middleHigh->occupiedFurniture = *handle;
        self->middleHigh->currentFurnitureMarkerID = flags;
    }
    if (actor) {
        ((void (*)(char*, int))(*(const ActorState_vtbl**)&static_cast<ActorState&>(*actor))->DoSetSitSleepState)((char*)&static_cast<ActorState&>(*actor), newState);
        actor->UpdateAwakeSound(fadeNode);
    }
    if (newInRange && !oldInRange &&
        (((char*)actor) != TESObjectREFR_pPlayerRefr || (((PlayerCharacter*)g_pPlayer)->playerFlags.aiControlledFromPos & 8) != 0 || (((Struct_1407246a0_DAT_1431a5690*)ControlMap_pInstance)->enabledControls & 4) == 0) &&
        !handleSuppressed && !actorBusy) {
        char* resolvedRef = 0;
        BSPointerHandleManagerInterface_GetSmartPointer(handle, &resolvedRef);
        if (resolvedRef) {
            unsigned tmpC[2];
            unsigned* actorHandleCopy = actor->GetHandle(tmpC);
            char* actorResolved = 0;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(actorHandleCopy, &actorResolved);
            Struct_1407246a0_q* q = (Struct_1407246a0_q*)ScriptEventSourceHolder::GetSingleton();
            RefPair s;
            s.a = resolvedRef;
            AddRefH(resolvedRef);
            s.b = actorResolved;
            if (actorResolved) AddRefH(actorResolved);
            sub_1402fa990(q->unk58, &s);
            ReleaseH(s.b);
            ReleaseH(s.a);
            ReleaseH(actorResolved);
        }
        ReleaseH(resolvedRef);
    }
    ReleaseH(actorRef);
    ReleaseH((char*)stateRef);
    ReleaseH((char*)handleRef);
}
