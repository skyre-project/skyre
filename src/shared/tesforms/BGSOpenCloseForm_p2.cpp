// BGSOpenCloseForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSOpenCloseForm.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSOpenCloseForm.cpp.
#include "types/TESNPC.h"
#include "types/hkMemoryAllocator.h"
#include "types/TESHealthForm.h"
#include "engine_views.h"
#include "ref_handle.h"
#include "polymorphic_object.h"
#include "types/IAnimationStreamWrite.h"
#include "types/IAnimationStreamRead.h"
#include "types/BGSOpenCloseForm.h"
#include "types/BSHandleRefObject.h"
#include "types/BipedAnim.h"
#include "types/MemoryManager.h"
#include "types/GarbageCollector.h"
#include "types/BGSProjectile.h"
#include "types/BGSListForm.h"
#include "types/hkReferencedObject.h"
#include "types/Struct_1402da3d0.h"
#include "types/ConcreteObjectFormFactory.h"
#include "types/ActorValueOwner.h"
#include "types/ArrowProjectile.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_14054f690.h"
#include "types/Struct_140300cc0.h"
#include "types/bhkRagdollPenetrationUtil.h"
#include "types/ExtraDismemberedLimbs.h"
#include "types/TESWaterSystem.h"
#include "types/TESModel.h"
#include "types/TESGlobal.h"
#include "types/REFR_LOCK.h"
#include "types/NiTransformController.h"
#include "types/InventoryChanges.h"
#include "types/BSOcclusionBox.h"
#include "types/TESObjectLIGH.h"
#include "types/BGSSaveFormBuffer.h"  // sigunify retype: slot parameter type
#include "types/IAIWorldLocation.h"
#include "types/BGSKeywordForm.h"
#include "types/NiObject.h"
#include "types/bhkSerializable.h"
#include "types/_nested.h"
#include "types/TESCombatStyle.h"
#include "types/LOADED_REF_DATA.h"
#include "types/ExtraAnimNoteReceiver.h"
#include "types/bhkWorldObject.h"
#include "types/bhkSimpleShapePhantom.h"
#include "types/ExtraDataListNode.h"
#include "types/Struct_140676610.h"
#include "types/Struct_1402f3330.h"
#include "types/Struct_1402edbb0.h"
#include "types/Struct_1402ddd00.h"
#include "types/NiControllerManager.h"
#include "types/BSAnimationGraphEvent.h"
#include "types/Struct_1402e6e50.h"
#include "types/BGSAcousticSpaceListener.h"
#include "types/AIProcess.h"
#include "types/FORM.h"
#include "types/MenuTopicManager.h"
#include "types/Main.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/BSMultiBoundRoom.h"
#include "types/BSPortalGraph.h"
#include "types/NiRefObject.h"
#include "types/BGSTerrainManager.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/TESBoundObject.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "types/TESForm.h"
#include "types/NiObjectNET.h"
#include "types/_enums.h"
#include "types/PlayerCharacter.h"
#include "types/NiControllerSequence.h"
#include "types/TESObjectCELL.h"
#include "types/BSFadeNode.h"
#include "types/bhkWorld.h"
#include "types/NiTimeController.h"
#include "types/Actor.h"
#include <stdint.h>
#include "types/BSExtraData.h"
#include "types/ExtraDataList.h"
#include "types/TESFile.h"
#include "field_vcall_dyn_cast.h"
#include <windows.h>
#include "types/TESTopic.h"
#include "types/TESTopicInfo.h"
#include "types/ConeProjectile.h"
#include "types/Projectile.h"
#include "types/BeamProjectile.h"
#include "types/NiAVObject.h"
#include "types/BGSBaseAlias.h"
#include "types/BGSDialogueBranch.h"
#include "types/BaseExtraList.h"
#include "types/InventoryEntryData.h"
#include "types/TESQuest.h"
#include "types/TESContainer.h"
#include "types/Struct_1405d8d90.h"
#include "types/BGSPrimitiveBox.h"
#include "types/bhkNiCollisionObject.h"
#include "types/NiNode.h"
#include "types/bhkRefObject.h"
#include <emmintrin.h>
#include "types/TESModelTextureSwap.h"
#include "types/BSFaceGenAnimationData.h"
#include <math.h>
#include <string.h>
#include "types/bhkCharacterController.h"
#include "types/ExtraPersistentCell.h"
#include "types/ExtraCollisionData.h"
#include "types/BSAnimationGraphManager.h"
#include "types/BGSSaveLoadGame.h"
#include "types/NiIntegerExtraData.h"
#include "ref_release.h"
#include "bs_spin_lock.h"
#include "types/TESObjectLAND.h"
#include "types/TESWaterForm.h"
#include "types/TESObjectWEAP.h"
#include "types/ExtraTextDisplayData.h"
#include "types/PlayerCamera.h"
#include "types/TESWorldSpace.h"
#include "types/BGSLocation.h"
#include <float.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BSDismemberSkinInstance.h"
#include "types/BGSLoadGameBuffer.h"
#include <stddef.h>
#include "types/BSTEventSink.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/Struct_1401820a0.h"
#include "types/BGSEncounterZone.h"
#include "types/NiMultiTargetTransformController.h"
#include "types/BGSKeyword.h"
#include "types/TESRace.h"
#include "types/ConsoleLog.h"
#include "types/TESAmmo.h"
#include "types/TESFurniture.h"
#include "types/BSFurnitureMarkerNode.h"
#include "types/BSLightingShaderProperty.h"
#include "types/FixedStrings.h"
#include "types/NiCollisionObject.h"
#include "skd_ints.h"
#include "engine_slots.h"
#include "global_names.h"  // global names
extern "C" char DAT_14331dd58[];
extern "C" char DAT_142078040[];
extern "C" char* DAT_143230778;
extern "C" void* DAT_143242650;
extern "C" char TESObjectREFR_GetAction(char* a, int b);  // 1402e7a20
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" void TESObjectREFR_ClearAction(TESObjectREFR* self, int op);  // 1402e7ac0
extern "C" long long TESObjectREFR_SetAction(TESObjectREFR* self, int op);  // 1402e7a40
extern "C" bool TESObjectDOOR_TestFlagsBit4(char* a);  // 1402831c0
extern "C" void* TESObjectREFR_GetTeleport(char* a);  // 140301090
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void TaskQueueInterface_QueueHavokRemove(void* target, char* obj);  // 140668480
extern "C" bool bhkWorld_Activate(void* target, unsigned char val, unsigned char flag, char force);  // 14104cd50
extern "C" char bhkWorld_RemoveObjects(void* obj, unsigned char b, unsigned char force);  // 14104ca70
extern "C" void ExtraDataList_SetOpenCloseActivateRef(void* self, unsigned* param_2);  // 140169170
extern "C" char* BGSOpenCloseForm_GetAsOpenCloseForm(TESForm* form);  // 1401d93c0
namespace {
enum OpenState { kNoState = 0,
                 kOpen = 1,
                 kOpening = 2,
                 kClosed = 3,
                 kClosing = 4 };
}
namespace {
// src: COMMONLIB (BGSOpenCloseForm::OPEN_STATE)
const int kOpenFlag = 4;
}
namespace {
// what sub_1402e7a20, 1402e7a40 and 1402e7ac0 work on; src: GUESS (low)
// The animations "open" and "close" of a model.
struct OpenClose {
    NiControllerManager* manager = nullptr;
    NiControllerSequence *open = nullptr, *close = nullptr;

    __forceinline explicit OpenClose(char* controller) {  // the model's first NiTimeController
        struct Type {  // NiRTTI
            const char* name;
            const Type* base;
        };
        if (!controller) return;
        const Type* type = (const Type*)((NiObject*)controller)->GetRTTI();
        while (type && (const char*)type != NiControllerManager_ms_RTTI) type = type->base;
        if (!type) return;
        manager = (NiControllerManager*)controller;
        open = manager->GetSequenceByName((char*)&FixedStrings_GetSingleton()->open);
        close = manager->GetSequenceByName((char*)&FixedStrings_GetSingleton()->close);
    }
    __forceinline bool AreThere() const { return open && close; }
};
}
namespace {
__forceinline bool IsPlaying(const NiControllerSequence* sequence) { return *(const int*)&sequence->state == 1; }
}
namespace {
__forceinline char* ControllersOf(NiAVObject* model) { return (char*)((NiAVObject*)model)->controllers; }
}
namespace {
__forceinline OpenState StateOf(TESObjectREFR* self) {
    const TESBoundObject* const base = self->data.objectReference;
    if (!base) return kNoState;
    switch (base->formType) {
    case 0x18:  // an activator
    case 0x1C:  // a container
    case 0x1D:  // a door
        break;
    default: return kNoState;
    }
    const OpenState state = TESObjectREFR_GetAction((char*)self, kOpenFlag) ? kOpen : kClosed;
    NiAVObject* const model = self->Get3D2();
    if (!model) return state;
    const OpenClose animations(ControllersOf(model));
    if (!animations.AreThere()) return state;
    return IsPlaying(animations.open) ? kOpening : IsPlaying(animations.close) ? kClosing
                                                                               : state;
}
}
namespace {
__forceinline void NoteState(TESObjectREFR* self, bool opens) {
    if (opens)
        TESObjectREFR_SetAction(self, kOpenFlag);
    else
        TESObjectREFR_ClearAction(self, kOpenFlag);
}
}
namespace {
// So that somebody else than the player isn't held up by the door that they open. (Not for doors into other places.)
__forceinline void TakeOutOfTheWay(TESObjectREFR* self, TESObjectREFR* activator) {
    if (bAnimateDoorPhysics_General[0] || !activator || activator->formType != FormType::kActorCharacter || (char*)activator == g_pPlayer || !self->Get3D2()) return;
    const TESBoundObject* const base = self->data.objectReference;
    const bool isDoor = base->formType == 0x1D;
    if (isDoor && (TESObjectDOOR_TestFlagsBit4((char*)base) || TESObjectREFR_GetTeleport((char*)self))) return;
    char* const model = (char*)self->Get3D2();
    if (TaskQueueInterface_ShouldUseTaskQueue()) {
        TaskQueueInterface_QueueHavokRemove(TaskQueueInterface_pInstance, model);
    } else {
        bhkWorld_Activate(model, 1, 1, 0);
        bhkWorld_RemoveObjects(model, 1, 1);
    }
}
}
struct Struct_14017be10;
extern "C" unsigned DAT_14219e55c;
extern "C" void TaskQueueInterface_QueueHavokAdd(void* a, BSFadeNode* target, bhkWorld* extra, unsigned d);  // 1406683f0
extern "C" unsigned* ExtraDataList_GetOpenCloseActivateRef(BaseExtraList* self, unsigned* out);  // 140169130
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, Struct_14017be10* out);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, long long* out);  // 14017ed00
extern "C" void ScriptEventSourceHolder_SendOpenCloseEvent(void* singleton, void* a, void* b, bool flag);  // 1401da980
namespace {
struct SP {  // intrusive smart pointer: count at p+0x28 (low 10 bits), releaser on p+0x20 slot 1
    char* p;
    __forceinline SP() : p(0) {}
    __forceinline ~SP() {
        if (p) {
            char* o = p + 0x20;
            unsigned old = _InterlockedExchangeAdd((volatile long*)&((BSHandleRefObject*)o)->_refCount, -1);
            if (((old - 1U) & 0x3ff) == 0)
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)o)->DeleteThis)(o);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}
namespace {
__forceinline bool Eq(const char* a, const char* b) {
    for (int i = 0;; ++i) {
        if (a[i] != b[i]) return false;
        if (!b[i]) return true;
    }
}
}
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
namespace {
struct RefHold {
    char* p;  // src: GUESS (medium) object held for the scope
    volatile long* rc;  // src: GUESS (medium) refcount slot at object+8
    RefHold(char* obj /* src: GUESS (medium) */) : p(obj) {
        if (p) {
            rc = (volatile long*)&((NiRefObject*)p)->_refCount;
            _InterlockedIncrement(rc);
        }
    }
    ~RefHold() {
        // Last reference released: call the object's vfunc slot 1 (DeleteThis).
        if (p && _InterlockedExchangeAdd(rc, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}
namespace {
struct Pair {
    float f;
    int i;
};
}

// sub_1401d9590  name: BGSOpenCloseForm::HandleActivate  // src: LE_MAP (?HandleActivate@BGSOpenCloseForm@@SAXPAVTESObjectREFR@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
void BGSOpenCloseForm::HandleActivate(TESObjectREFR* self, TESObjectREFR* activator /* src: GUESS (high) */) {
    SKD_FN(1401d9590);
    if (!self) return;
    const OpenState state = StateOf(self);
    const bool opens = state == kClosed || state == kClosing;
    const OpenClose animations(self->Get3D2() && ControllersOf(self->Get3D2()) ? ControllersOf(self->Get3D2()) : nullptr);
    if (animations.AreThere()) {
        if (IsPlaying(animations.open) || IsPlaying(animations.close)) return;
        NoteState(self, opens);
        TakeOutOfTheWay(self, activator);
        const unsigned char kAttached = 7;  // src: COMMONLIB (TESObjectCELL::CellState)
        const bool isAttached = self->parentCell && self->parentCell->cellState == kAttached;
        char* const toPlay = (char*)(opens ? animations.open : animations.close);
        char* const other = (char*)(opens ? animations.close : animations.open);
        self->PlayAnimation_Impl((NiTimeController*)animations.manager, toPlay, other, !isAttached);
        if (activator && isAttached) {
            unsigned handle;
            ExtraDataList_SetOpenCloseActivateRef((char*)&self->extraList, activator->GetHandle(&handle));
        }
        const unsigned kOpenStateChanged = 0x80000000;  // src: GUESS (medium)
        self->AddChange(kOpenStateChanged);
        if (isAttached) {
            if (!opens || (char*)activator != g_pPlayer) return;
            char* const form = BGSOpenCloseForm_GetAsOpenCloseForm(self->data.objectReference);
            typedef char (*IsSlow)(char*);  // src: GUESS (low)
            if (!form || !((char (*)(char*))(*(const BGSOpenCloseForm_vtbl**)form)->GetBlockActivatesWhileOpening)(form)) return;  // class: GUESS (confidence: medium) (read, not recorded)
            PlayerCharacter* const player = (PlayerCharacter*)g_pPlayer;
            *(unsigned char*)&player->playerFlags.greetingPlayer |= 1 << 5;
            *(float*)&player->openCloseActivateTimer = 5.0f;  // seconds; src: GUESS (medium)
            return;
        }
    } else {
        NoteState(self, opens);
    }
    BGSOpenCloseForm* const form = (BGSOpenCloseForm*)BGSOpenCloseForm_GetAsOpenCloseForm(self->data.objectReference);
    if (!form) return;
    if (opens)
        form->HandleOpen(self, activator);
    else
        form->HandleClose(self, activator);
}

// sub_1401d99b0  name: BGSOpenCloseForm::HandleAnimEnd  // src: FO4_PDB (?HandleAnimEnd@BGSOpenCloseForm@@SAXPEAVTESObjectREFR@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// static
void BGSOpenCloseForm::HandleAnimEnd(TESObjectREFR* self, NiControllerSequence* evt) {
    SKD_FN(1401d99b0);
    if (!self || !evt)
        return;
    const char* name = evt->name.data;  // src: GUESS (high) (event name string at evt+0x10)
    bool isOpen = Eq(name, "Open");  // src: GUESS (high) (event is "Open")
    bool match = isOpen || Eq(name, "Close");  // src: GUESS (high) (event is "Open" or "Close")
    if ((*(char*)&bAnimateDoorPhysics_General) == 0 && match) {
        BSFadeNode* node = (BSFadeNode*)((char*)self->Get3D2());  // src: GUESS (medium) (3D node from vfunc 0x380)
        if (node) {
            if (TaskQueueInterface_ShouldUseTaskQueue()) {
                // off the main thread: defer the 3D update
                TaskQueueInterface_QueueHavokAdd(TaskQueueInterface_pInstance, node, 0, 0);
            } else {
                TESObjectCELL* owner = self->parentCell;  // src: GUESS (medium) (owner cell of the reference)
                if (owner) {
                    bhkWorld* o = owner->GetbhkWorld();  // src: GUESS (medium) (bhkWorld of the owner cell)
                    if (o)
                        ((void (*)(void*, void*, int, int, int, char))(*(const bhkWorld_vtbl**)o)->AddObjects)(o, node, 1, 1, 0, 0);
                }
            }
        }
    }
    if (isOpen) {
        unsigned cur;  // src: GUESS (medium) (linked-ref handle read from self+0x70)
        ExtraDataList_GetOpenCloseActivateRef((BaseExtraList*)&self->extraList, &cur);
        if (cur != BSUntypedPointerHandle_16_10_hNull) {
            SP h;  // src: GUESS (low) (smart pointer to previous activator)
            BSPointerHandleManagerInterface_GetSmartPointer(&cur, (Struct_14017be10*)&h.p);
            char* obj = BGSOpenCloseForm_GetAsOpenCloseForm(self->data.objectReference);  // src: GUESS (medium) (previous activator's base form handler)
            if (obj)
                ((void (*)(void*, void*, void*))(*(const BGSOpenCloseForm_vtbl**)obj)->HandleOpen)(obj, self, h.p);  // open hook; class: RECORDED (receiver seen in the original game)
            unsigned reset = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (medium) (default linked-ref handle)
            ExtraDataList_SetOpenCloseActivateRef(&self->extraList, &reset);
            if (h.p == g_pPlayer && obj && ((char (*)(void*))(*(const BGSOpenCloseForm_vtbl**)obj)->GetBlockActivatesWhileOpening)(obj)) {  // class: GUESS (confidence: medium) (read, not recorded)
                // previous activator was the player: clear its flag bits
                PlayerCharacter* g = (PlayerCharacter*)g_pPlayer;  // src: GUESS (medium) (player reference)
                *(char*)&g->playerFlags.greetingPlayer &= 0xdf;
                *(uint32_t*)&g->openCloseActivateTimer = 0;
            }
        }
        SP activatorRef;  // src: GUESS (low) (smart pointer built from cur)
        BSPointerHandleManagerInterface_GetSmartPointer(&cur, (Struct_14017be10*)&activatorRef.p);
        unsigned unusedOut;  // src: GUESS (low) (output of sub_1402f60c0, unused here)
        void* id = self->GetHandle(&unusedOut);  // src: GUESS (low) (reference id)
        SP selfRef;  // src: GUESS (low) (smart pointer built from id)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)id, (long long*)&selfRef.p);
        ScriptEventSourceHolder_SendOpenCloseEvent(ScriptEventSourceHolder::GetSingleton(), &selfRef.p, &activatorRef.p, true);  // flag 1 = open
        return;
    }
    if (Eq(name, "Close")) {
        unsigned cur;  // src: GUESS (medium) (linked-ref handle read from self+0x70)
        ExtraDataList_GetOpenCloseActivateRef((BaseExtraList*)&self->extraList, &cur);
        if (cur != BSUntypedPointerHandle_16_10_hNull) {
            SP h;  // src: GUESS (low) (smart pointer to previous activator)
            BSPointerHandleManagerInterface_GetSmartPointer(&cur, (Struct_14017be10*)&h.p);
            char* obj = BGSOpenCloseForm_GetAsOpenCloseForm(self->data.objectReference);  // src: GUESS (medium) (previous activator's base form handler)
            if (obj)
                ((void (*)(void*, void*, void*))(*(const BGSOpenCloseForm_vtbl**)obj)->HandleClose)(obj, self, h.p);  // close hook; class: GUESS (confidence: medium) (read, not recorded)
            unsigned reset = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (medium) (default linked-ref handle)
            ExtraDataList_SetOpenCloseActivateRef(&self->extraList, &reset);
        }
        SP activatorRef;  // src: GUESS (low) (smart pointer built from cur)
        BSPointerHandleManagerInterface_GetSmartPointer(&cur, (Struct_14017be10*)&activatorRef.p);
        unsigned unusedOut;  // src: GUESS (low) (output of sub_1402f60c0, unused here)
        void* id = self->GetHandle(&unusedOut);  // src: GUESS (low) (reference id)
        SP selfRef;  // src: GUESS (low) (smart pointer built from id)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00((unsigned*)id, (long long*)&selfRef.p);
        ScriptEventSourceHolder_SendOpenCloseEvent(ScriptEventSourceHolder::GetSingleton(), &selfRef.p, &activatorRef.p, false);  // flag 0 = close
    }
}

// sub_1401da270  name: BGSOpenCloseForm::SnapHavokTo3D  // src: LE_MAP (?SnapHavokTo3D@BGSOpenCloseForm@@SAXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
void BGSOpenCloseForm::SnapHavokTo3D(TESObjectREFR* self) {
    SKD_FN(1401da270);
    NiAVObject* obj3D = self->Get3D2();  // src: GUESS (medium) 3D object of the self
    RefHold hold((char*)obj3D);  // src: GUESS (medium) keeps obj3D alive during the call
    if (obj3D) {
        Pair zeroArg = {0.0f, 0};  // src: GUESS (low) zeroed argument block
        NiAVObject_Update(obj3D, &zeroArg);
    }
}
