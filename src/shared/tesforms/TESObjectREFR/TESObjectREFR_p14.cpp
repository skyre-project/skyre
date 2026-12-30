// TESObjectREFR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFR.h
// Part 14: methods whose helper headers / declarations cannot share a translation unit with TESObjectREFR.cpp.
#include "types/TES.h"
#include "types/NiAVObject.h"
#include "slot_call.h"
#include "types/ShadowSceneNode.h"
#include "types/Struct_1402ddd00.h"
#include "types/TESObjectCELL.h"
#include "types/GarbageCollector.h"
#include "types/Struct_1406e66a0.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "mem_ref_release_array_helpers.h"
#include "types/ProcessLists.h"
#include "types/Struct_140195980.h"
#include "types/BSFadeNode.h"
#include "types/TESEffectShader.h"
#include "types/BSTempEffect.h"
#include "types/ShaderReferenceEffect.h"
#include "types/NiNode.h"
#include "skd_ints.h"
#include "types/ReferenceEffect.h"
#include "global_names.h"  // global names
#include "types/TESBoundObject.h"

namespace {
// Struct_payload_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_payload_a0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
struct PlayerCharacter;
struct ShadowSceneNode;
struct TES;
extern "C" ProcessLists* DAT_14219e570;
extern "C" void* DAT_14219e5e8;
extern "C" GarbageCollector* DAT_14219e5d0;
extern "C" TES* DAT_1432303b8;
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char str_141829310[];
extern "C" void BSReadWriteLock_LockForRead(void*);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void*);  // 140ce3510
extern "C" char BaseExtraList_HasExtra(void*, int);  // 1401573e0
extern "C" void BGSLocation_SetRefMetaDataFlag(unsigned, int, int);  // 14029b1f0
extern "C" void* ExtraDataList_GetAshPileRef(void*, void*);  // 1401672a0
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, void*);  // 14017ed00
extern "C" char ExtraDataList_GetExtraFlag(void*, int);  // 140172810
extern "C" void sub_1406c5840(void*);
extern "C" void DebugPrint_Stripped_1fe70(const char*, ...);  // 14021fe70
extern "C" int Actor_GetProcessLevel_af250(Actor*);  // 1406af250
extern "C" void AIProcess_dtor(AIProcess*);  // 1406f00a0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void* AIProcess_ctor(void*);  // 1406e66a0
extern "C" void ProcessLists_AddReference(ProcessLists*, void*, int);  // 14077a890
extern "C" char TES_IsCellLoaded(void*, void*, int);  // 1401a2200
extern "C" char ModelLoader_IsReferenceQueued(void*, void*);  // 140196600
extern "C" void ProcessLists_AddActorToTempChangeList(void*, Actor*);  // 1407812e0
extern "C" void ModelLoader_QueueReference(Struct_140195980*, TESObjectREFR*, int, int);  // 140195c90
extern "C" Struct_1402ddd00* ExtraDataList_GetLight(void*);  // 140164450
extern "C" void Actor_ChangeProcessLevel_88740(Actor*, bool*, bool, bool);  // 140688740
extern "C" void Actor_ForceMovementControllerToHigh(void*);  // 1406a5350
extern "C" void Actor_ForceMovementControllerToNotHigh(void*);  // 1406a5360
extern "C" void PlayerCharacter_CheckForQuestTargetUpdate(void*, void*);  // 14074ad20
extern "C" unsigned* TESObjectREFR_GetEnableStateChildList(void*);  // 1403033d0
extern "C" char TESObjectREFR_GetEnableStateInverse(void*);  // 140302ff0
extern "C" void ExtraDataList_ShouldPopOutWhenDisabledByParent(void*);  // 140165870
extern "C" char ExtraDataList_ShouldPopInWhenEnabledByParent(void*);  // 140165800
extern "C" void BSSimpleList_delete_dc830(void*, int);  // 1402dc830
namespace {
struct ReadGuard {
    void* l;
    __forceinline ReadGuard(void* p) : l(p) { BSReadWriteLock_LockForRead(l); }
    __forceinline ~ReadGuard() {
        if (l) BSReadWriteLock_UnlockForRead(l);
    }
};
struct RefPtr {
    char* p;
    __forceinline RefPtr(void* h) : p(0) { BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, this); }
    __forceinline ~RefPtr() {
        if (p) ReleaseRef(p);
    }
};
struct HNode {
    unsigned handle;
    unsigned pad;
    HNode* next;
};
template <int off, class R>
static __forceinline R VC(void* o) { return ((R(*)(void*))(*(void***)o)[off / 8])(o); }
}
struct Opaque_1402f7420_unusedArg;
extern "C" void* vtbl_141828b08[];
extern "C" void* vtbl_141828c28[];
extern "C" unsigned DAT_14219e55c;
extern "C" void CreateRefHandle(unsigned*, void*);  // 14017e640
extern "C" void OwnedController_SetTargetReference(void*, TESObjectREFR*);  // 1405dc360
extern "C" ShaderReferenceEffect* ShaderReferenceEffect_ctor_de270(ShaderReferenceEffect*, void*);  // 1405de270
namespace {
struct OwnedController {
    void** vptr;
    unsigned i8;
    void* target;
    void* p18;
    unsigned handle;
    char* payload;
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void* p) { MMFree(p); }
    __forceinline OwnedController() : vptr(vtbl_141828b08), i8(0), target(0), p18(0), handle(BSUntypedPointerHandle_16_10_hNull), payload(0) {}
    __forceinline OwnedController(void* t, char* ref, char* p7, NiAVObject* node)
        : vptr(vtbl_141828b08), i8(0), target(t), p18(0), handle(BSUntypedPointerHandle_16_10_hNull), payload(p7) {
        if (p7) _InterlockedIncrement((volatile long*)&((Struct_payload_a0*)p7)->unk08[0]);
        unsigned refHandle;  // src: GUESS (medium)  -- handle resolved for `ref`
        if (ref == 0 || ((unsigned)((TESObjectREFR*)ref)->_refCount & 0x3ff) != 0)
            CreateRefHandle(&refHandle, ref);
        else
            refHandle = BSUntypedPointerHandle_16_10_hNull;
        handle = refHandle;
        OwnedController_SetTargetReference(this, (TESObjectREFR*)node);
    }
};
struct OwnedCameraEffectController : OwnedController {
    bool b30;
    __forceinline OwnedCameraEffectController() {
        vptr = vtbl_141828c28;
        b30 = false;
    }
};
struct Task {
    char raw[0x138];
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void* p) { MMFree(p); }
    __forceinline Task(void* c) { ShaderReferenceEffect_ctor_de270((ShaderReferenceEffect*)this, c); }
};
}
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR* self);  // 1402ebce0
extern "C" char IAnimationGraphManagerHolder_HasAnimationGraphManager(void* p);  // 140552eb0
extern "C" void BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_InitialReserve(void* arr, void* functor, unsigned n, unsigned elemSize);  // 140ce09f0
extern "C" char IAnimationGraphManagerHolder_CreateAnimationGraphManager_537e0(void* p, void* scrap);  // 1405537e0
extern "C" void BSScrapArrayAllocator_Deallocate(void* scrap);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void IAnimationGraphManagerHolder_SetAnimationGraphTargets_53bc0(void* p);  // 140553bc0
extern "C" void TESForm_ForceChange(TESForm* self, unsigned bits);  // 1401e5680
extern "C" char TESObjectREFR_IsEditorMarker(void* self);  // 1402ef4e0
extern "C" char TESObjectREFR_ReplaceModel(void* self);  // 1402eeaa0
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
// BSTArrayBase::IAllocatorFunctor vftable
namespace {
template <int off, class R_1402fcff0, class... A>
__forceinline R_1402fcff0 VC(void* o, A... a) {
    return ((R_1402fcff0(*)(void*, A...))(*(void***)o)[off / 8])(o, a...);
}
}

// sub_1402f2840  name: TESObjectREFR::Enable  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402f2840 -- TESObjectREFR::Enable continuation for a reference flagged disabled
// (bit 11 of +0x10): clears the flag (vfunc 0x120), refreshes (sub_1401e6480), updates the
// load-door/teleport state under the extra-list read lock (sub_1401573e0 type 0x36,
// sub_14029b1f0), recursively enables the enable-state parent (sub_1401672a0 handle).  Actors
// get a fresh 0x140-byte AI process (old one destroyed after a log warning; sub_1406e66a0
// ctor) registered at high level (sub_14077a890).  Persistent quest-object refs are queued
// with the process lists / quest object table; actors are then moved to their process level
// (sub_140688740, deferring removal via sub_14064dab0) or re-initialised (sub_1406e75c0,
// sub_14067f7b0, sub_140679d50, sub_1406fe050, sub_1406a5350/5360).  Finally linked children
// (sub_1403033d0 list of handles) are enabled or re-initialised, pruning dead handles.
void TESObjectREFR::Enable() {
    SKD_FN(1402f2840);
    TESObjectREFR* const self_ = this;
    if (!((unsigned char)(unsigned char)(self_->formFlags >> 11) & 1)) return;
    this->SetAltered(true);
    self_->SetDisabled(0);
    char door;
    {
        ReadGuard g((char*)&this->extraList._lock);
        door = BaseExtraList_HasExtra(&this->extraList, 0x36);
    }
    if (!door) BGSLocation_SetRefMetaDataFlag(self_->formID, 1, 0);
    unsigned tmp;
    RefPtr parent(ExtraDataList_GetAshPileRef(&this->extraList, &tmp));
    TESObjectREFR* pp = (TESObjectREFR*)(parent.p);
    if (pp && !ExtraDataList_GetExtraFlag(&this->extraList, 2)) pp->Enable();
    Actor* actor = (Actor*)((char)this->formType == '>' ? (char*)this : 0);
    bool queued = false;
    if (actor) {
        if (!((unsigned char)(actor->boolBits >> 26) & 1)) {
            this->ResetInventory(true);
            sub_1406c5840(actor);
        }
        if (actor->currentProcess) {
            unsigned id = actor->formID;
            DebugPrint_Stripped_1fe70(str_ActorEnableSomehowSXAlreadyHadAnAIProcess, CallSlot<const char*>(&Actor_vtbl::GetFormEditorID, actor), id);  // class: GUESS (confidence: medium) (read, not recorded)
            ProcessLists* lists = ProcessLists_pInstance;
            int lv = Actor_GetProcessLevel_af250(actor);
            char oldHandle[8];
            lists->RemoveReference(((Actor*)actor)->GetActorHandle((unsigned*)oldHandle), lv);
            AIProcess* proc = actor->currentProcess;
            if (proc) {
                AIProcess_dtor(proc);
                operator_delete_sized(proc, 0x140);
            }
        }
        actor->boolFlags |= 0x10000000;
        Struct_1406e66a0* mem = (Struct_1406e66a0*)MMAlloc(0x140);
        actor->currentProcess = (AIProcess*)(mem ? AIProcess_ctor(mem) : 0);
        ProcessLists* lists = ProcessLists_pInstance;
        char newHandle[8];
        ProcessLists_AddReference(lists, ((Actor*)actor)->GetActorHandle((unsigned*)newHandle), 3);
    }
    if (self_->parentCell && TES_IsCellLoaded(g_tes, self_->parentCell, 0) && !CallSlot<void*>(&TESObjectREFR_vtbl::Get3D2, this) &&  // class: GUESS (confidence: medium) (read, not recorded)
        !ModelLoader_IsReferenceQueued(ModelLoader_pInstance, this)) {
        queued = true;
        if (actor && actor->formType == '>') ProcessLists_AddActorToTempChangeList(ProcessLists_pInstance, actor);
        TESObjectCELL* base = self_->parentCell;
        if ((char)base->cellState == 7) {
            self_->AttachSound(true);
            base = self_->parentCell;
        }
        if (!((unsigned char)(self_->formFlags >> 5) & 1)) {
            Struct_140195980* q = (Struct_140195980*)ModelLoader_pInstance;
            ModelLoader_QueueReference(q, this, g_tes->GetCellPriority(base, 0), 0);
            base = self_->parentCell;
        }
        if ((char)base->cellState == 7 && CallSlot<void*>(&TESObjectREFR_vtbl::Get3D2, this) && self_->data.objectReference &&  // class: GUESS (confidence: medium) (read, not recorded)
            self_->data.objectReference->formType == 0x1f) {
            Struct_1402ddd00* e = ExtraDataList_GetLight(&this->extraList);
            if (e && e->light) g_pMainShadowSceneNode->UpdateLight((NiPointLight*)e->light);
        }
    }
    if (actor) {
        bool changed = false;
        if (!queued) {
            Actor_ChangeProcessLevel_88740(actor, &changed, false, false);
            if (changed) {
                g_pGarbageCollector->Add(actor, true);
                return;
            }
        }
        if (actor->currentProcess) {
            actor->currentProcess->UpdateMissedPackages(actor, true);
            actor->EvaluatePackage(0, true);
            if ((int)actor->Actor::GetProcessLevel()) actor->Process(0.0f);
            actor->currentProcess->FadeIn(actor, true);
            if ((int)actor->Actor::GetProcessLevel())
                Actor_ForceMovementControllerToNotHigh(actor);
            else
                Actor_ForceMovementControllerToHigh(actor);
        }
    }
    PlayerCharacter_CheckForQuestTargetUpdate(g_pPlayer, this);
    HNode* n = (HNode*)TESObjectREFR_GetEnableStateChildList(this);
    while (n && (n->next || n->handle)) {
        HNode* next = n->next;
        RefPtr c(n);
        if (c.p) {
            if (TESObjectREFR_GetEnableStateInverse(c.p)) {
                ExtraDataList_ShouldPopOutWhenDisabledByParent(&((TESObjectREFR*)c.p)->extraList);
                CallSlot<void*>(&TESObjectREFR_vtbl::Disable, c.p);  // class: GUESS (confidence: medium) (read, not recorded)
            } else {
                if (ExtraDataList_ShouldPopInWhenEnabledByParent(&((TESObjectREFR*)c.p)->extraList)) ((TESObjectREFR*)c.p)->formFlags |= 0x8000000;
                ((TESObjectREFR*)c.p)->Enable();
            }
            n = next;
        } else {
            HNode* nx = n->next;
            if (nx) {
                n->next = nx->next;
                n->handle = nx->handle;
                nx->next = 0;
                BSSimpleList_delete_dc830(nx, 1);
            } else {
                n->handle = 0;
            }
        }
    }
}

// sub_1402f7420  name: ReferenceEffect::InstantiateTransientHitEffect<TESEffectShader,ShaderReferenceEffect>  // src: LE_MAP (??$InstantiateTransientHitEffect@VTESEffectShader@@VShaderReferenceEffect@@@ReferenceEffect@@SAXPAVTESObjectREFR@@PAVTESEffectShader@@M0_N2PAVNiAVObject@@2@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: TESObjectREFR::ApplyEffectShader)
// sub_1402f7420 -- spawn a timed effect-controller task.  Builds either an
// OwnedCameraEffectController (0x38 bytes, camera flag set) or an OwnedController (0x30:
// target, ref-counted payload p7 with count at +8, ref handle for `ref` -- invalid when the ref
// is live with zero refcount bits -- and attach to `node` via sub_1405dc360), wraps it in a
// 0x138-byte task (ctor sub_1405de270) and starts it with sub_1405db480((BSTempEffect*)task, duration, flag).
void TESObjectREFR::ApplyEffectShader(TESEffectShader* target, float duration, TESObjectREFR* ref, bool camera, Opaque_1402f7420_unusedArg*, BSFadeNode* payload, bool flag) {
    SKD_FN(1402f7420);
    OwnedController* controller;  // src: GUESS (medium)  -- camera or plain controller
    if (camera)
        controller = new OwnedCameraEffectController();
    else
        controller = new OwnedController((void*)target, (char*)ref, (char*)payload, (NiAVObject*)this);
    ShaderReferenceEffect* task = 0;  // src: GUESS (medium)
    ShaderReferenceEffect* taskMem = (ShaderReferenceEffect*)(Task::operator new(0x138));  // src: GUESS (medium)
    if (taskMem) task = ShaderReferenceEffect_ctor_de270(taskMem, controller);
    ReferenceEffect::InitializeTransientHitEffect(task, duration, flag);
}

// sub_1402fcff0  name: TESObjectREFR::InitAnimation  // src: FO4_PDB (order: between 1402fc9e0 and 1402fd220; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 574, here 542)
// sub_1402fcff0 -- TESObjectREFR: refresh a ref's "has dependent state" bookkeeping against its loaded owner.
//   if flag 0x20 (this+0x10) is set: nothing but the tail check below is skipped (returns early with flags>>5).
//   owner = sub_1402ebce0((TESObjectREFR*)this); target = owner->vslot3 (+0x18). With a target:
//     v5 = sub_140552eb0(this+0x38);
//     if (!v5) { under alloc-tag 0x3a: build a scrap array of 0x118-byte records (sub_140ce0970/09f0, 2 slots),
//                ask vslot 0x390(this, target, &scrap) to fill it, and if it did, v5 = sub_1405537e0(this+0x38, &scrap);
//                clear each record's +0x108 handle, free the scrap array. }
//     v5 : sub_140553bc0(this+0x38); non-actor refs also ask the target to vslot 0x160 (&zero2, 0); then set flag
//          0x10000000 on this (sub_1401e5680).
//     !v5: if vslot 0x3c0(this, target) set that same flag.
//   Finally, if (*vslot0x3f8(this)) != 0 and sub_1402ef4e0(this) is false: sub_1402eeaa0(this).
char TESObjectREFR::InitAnimation() {
    SKD_FN(1402fcff0);
    unsigned flags = this->formFlags;  // src: GUESS (medium) (formFlags word, bit 0x20 gate)
    if ((unsigned char)(flags >> 5) & 1)
        return flags >> 5;

    NiNode* owner = TESObjectREFR_Get3D2(this);
    if (owner) {
        char* target = CallSlot<char*>(&NiNode_vtbl::AsNode, owner);  // class: GUESS (confidence: medium) (read, not recorded)
        if (target) {
            char hasState = IAnimationGraphManagerHolder_HasAnimationGraphManager(&static_cast<IAnimationGraphManagerHolder&>(*this));  // src: GUESS (medium) (result of sub_140552eb0 on +0x38 link)
            if (!hasState) {
                unsigned prevAllocTag = core1_tlsAllocTag;  // src: GUESS (high) (saved and restored around the scrap build)
                core1_tlsAllocTag = 0x3a;
                unsigned long long scrap[3] = {0, 0, 0};  // one 0x18-byte scrap-array object ({?, data, n})
                char arr[0x20];  // record-array base, counted in its first dword
                BSTArrayBase_ctor(arr);
                unsigned long long fn[2];
                fn[0] = (unsigned long long)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                fn[1] = (unsigned long long)scrap;
                BSTArrayBase_InitialReserve(arr, fn, 2, 0x118);
                fn[0] = (unsigned long long)BSTArrayBase_IAllocatorFunctor_vftable;
                if (VC<SlotOf(TESObjectREFR, PopulateGraphProjectsToLoad), char, void*, void*>(this, target, scrap))
                    hasState = IAnimationGraphManagerHolder_CreateAnimationGraphManager_537e0(&static_cast<IAnimationGraphManagerHolder&>(*this), scrap);
                if (scrap[1]) {
                    unsigned recCount = *(unsigned*)arr;  // src: GUESS (high) (count in first dword of record array)
                    if (recCount) {
                        char* record = (char*)scrap[1] + 0x108;  // src: GUESS (medium) (walks 0x118-byte records)
                        do {
                            if (*(unsigned long long*)record)
                                *(unsigned long long*)record = 0;
                            record += 0x118;
                            --recCount;
                        } while (recCount);
                    }
                    BSScrapArrayAllocator_Deallocate(scrap);
                    *(unsigned*)arr = 0;
                }
                BSTArrayBase_dtor_e0ca0(arr);
                core1_tlsAllocTag = prevAllocTag;
            }
            if (hasState) {
                IAnimationGraphManagerHolder_SetAnimationGraphTargets_53bc0(&static_cast<IAnimationGraphManagerHolder&>(*this));
                TESObjectREFR* actor = (TESObjectREFR*)(((char)this->formType == 0x3e) ? ((char*)this) : 0);
                if (!actor) {
                    u64 zero = 0;
                    VC<SlotOf(NiAVObject, UpdateDownwardPass), void, void*, int>(target, &zero, 0);  // class: GUESS (confidence: medium) (read, not recorded)
                }
                TESForm_ForceChange(this, 0x10000000);
            } else if (CallSlot<char>(&TESObjectREFR_vtbl::InitKFAnimation, this, target)) {  // class: GUESS (confidence: medium) (read, not recorded)
                TESForm_ForceChange(this, 0x10000000);
            }
        }
    }
    u64* dirty = CallSlot<unsigned long long*>(&TESObjectREFR_vtbl::GetBiped2, this);  // src: GUESS (low) (pointer to a dirty word); class: GUESS (confidence: medium) (read, not recorded)
    char result = (char)(unsigned long long)dirty;  // src: GUESS (medium) (return value seeded from the slot pointer)
    if (*dirty) {
        result = TESObjectREFR_IsEditorMarker(this);
        if (!result)
            result = TESObjectREFR_ReplaceModel(this);
    }
    return result;
}
