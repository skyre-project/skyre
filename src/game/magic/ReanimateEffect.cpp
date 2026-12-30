// ReanimateEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ReanimateEffect.h
#include "types/NiRefObject.h"
#include "polymorphic_object.h"
#include "types/BGSKeyword.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/CommandEffect.h"
#include "types/ReanimateEffect.h"
#include <intrin.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/BSFadeNode.h"
#include "types/ActiveEffect.h"
#include <emmintrin.h>
#include "types/AIProcess.h"
#include "types/Struct_140667100.h"
#include "types/MagicTargetRefHandle.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1405baa30.h"
#include "types/MemoryManager.h"
#include "types/MagicItem.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1405da5b0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405da5b0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405da5b0_unk20) == 0x10, "Struct_1405da5b0_unk20 layout");
}
struct TESDataHandler;

namespace {
// Struct_1405da5b0_actorRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405da5b0_actorRef {
    unsigned char _pad_0[0x20];
    Struct_1405da5b0_unk20* handleRefObject;      // 20  src: GUESS (low)
    unsigned char refCount[0xA0];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int stateFlags;                 // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
};
static_assert(sizeof(Struct_1405da5b0_actorRef) == 0xD0, "Struct_1405da5b0_actorRef layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" char CommandEffect_Update(CommandEffect* self, float x);  // 1405c4970
extern "C" unsigned char ActiveEffect_ShouldDispelOnDeath(char* a);  // 1405bcb70
extern "C" void AIProcess_SetReanimateData(AIProcess* self, long long a2, void* a3);  // 140701680
extern "C" void BSAnimationGraphManager_ForEachGraph(void* graphMgr, bool* out);  // 1405dac30
extern "C" char* FixedStrings_ctor(char* self);  // 140224be0
extern "C" void* BGSDefaultObjectManager_ctor(void** self);  // 14031b830
extern "C" void* ActionInput_ctor(void* self, int a2, char* refA, void* a4, char* refB);  // 1401f3a20
extern "C" void* BSFixedString_ctor_f3330(void* out);  // 1401f3330
extern "C" void TESActionData_Process(char* a);  // 14078db80
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void ActionInput_dtor_f3900(void* self);  // 1401f3900
extern "C" void TaskQueueInterface_QueueHavokMotionChange(Struct_140667100* a, BSFadeNode* obj, unsigned v, unsigned char b);  // 1406684c0
extern "C" void TaskQueueInterface_QueueInitHavok(void* mgr, void* ref);  // 1406683b0
extern "C" void Actor_PostReanimate(char* obj);  // 1406d98f0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExit_FixedStrings();  // 14173cf60
extern "C" void DestroyDefaultObjectManagerAtExit();  // 14173c080
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_14219e520;
extern "C" char DAT_14219df30[];
extern "C" int DAT_14219deb8;
extern "C" char DAT_14219d180[];
extern "C" void* DAT_143242650;
extern "C" char vtbl_1418058f8[];
extern "C" char vtbl_1418058c0[];
namespace {
// NiPointer to a handle-ref object: BSHandleRefObject at +0x20 (vtable), count in the low 10 bits of +0x28.
struct RefPtr {
    char* p;  // src: GUESS (medium) NiPointer target
    __forceinline RefPtr() : p(0) {}
    __forceinline ~RefPtr() {
        if (p) {
            char* ref = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(ref + 8), -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)ref)->DeleteThis();
        }
    }
};
// BSTSmartPointer to a BSIntrusiveRefCounted with a virtual destructor (count at +8).
struct GraphMgrPtr {
    char* p;  // src: GUESS (medium) smart pointer target
    __forceinline GraphMgrPtr() : p(0) {}
    __forceinline ~GraphMgrPtr() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
// TESActionData on the stack (retail rbp-0x59 .. rbp+0x07)
struct ActRec {
    void* vt;                           // +0x00
    char body[0x20];                    // +0x08
    char* s0;                           // +0x28 BSFixedString
    char* s1;                           // +0x30 BSFixedString
    unsigned u38;                       // +0x38
    unsigned pad3c;
    __m128i v40;                        // +0x40
    unsigned u50;                       // +0x50
    unsigned pad54;
    unsigned u58;  // +0x58
    unsigned pad5c;
};
}
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" unsigned int TESDataHandler_GetClearingData(char* a);  // 1401c2280
extern "C" void AIProcess_InvalidateReanimateData(char* a);  // 1407015b0
extern "C" void Actor_RagdollInstant(Actor* self, void* arg);  // 140671dc0
namespace {
#pragma pack(push, 1)
struct Arg140671dc0 {
    char* p;
    unsigned char b;
    unsigned short c;
};
#pragma pack(pop)

struct RefGuard {
    char* p;
    __forceinline ~RefGuard() {
        if (p) {
            if ((_InterlockedDecrement((volatile long*)&((Struct_RefGuard_p*)p)->unk28[0]) & 0x3FF) == 0)
                ((NiRefObject*)&((Struct_RefGuard_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct Actor;
struct MagicTarget;
struct Obj;
extern "C" Actor* MagicTarget_GetTargetAsActor(MagicTarget* p);  // 1405d26e0
extern "C" void Actor_GetLevel(Actor* a);  // 1406797a0
extern "C" bool MagicUtilities_CanBeReanimated(Actor* p);  // 1405d5800
extern "C" bool ActiveEffectFactory_CheckTargetLevelMagnitude(int, MagicTargetRefHandle* p);  // 1405ba950
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;
struct MemoryManager;
extern "C" char DAT_1418fa1a8[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
// 140cde250
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s) : slot(s) {
        old = *s;
        *s = 0x5F;
    }
    ~TagScope() { *slot = old; }
};
}

// sub_1405da5b0  name: ReanimateEffect::Update  // src: COMMONLIB (vtable slot 0x4: void Update(float a_delta) override)
void ReanimateEffect::Update(float delta /* src: GUESS (medium) */) {
    SKD_FN(1405da5b0);
    unsigned commandedHandle = this->commandedActor;  // src: GUESS (high) handle copied from +0x90
    Struct_1405da5b0_actorRef* actorRef = 0;  // src: GUESS (medium) out-param of handle lookup
    char result = BSPointerHandleManagerInterface_GetSmartPointer_676c0(&commandedHandle, (char**)&actorRef);
    Struct_1405da5b0_actorRef* heldRef = actorRef;  // src: GUESS (medium) kept for the release at the end
    if (actorRef) {
        char flagNew = (this->gettingUp != 0) && ((actorRef->stateFlags & 0x1E00000) != 0x800000);  // src: GUESS (medium)
        this->gettingUp = flagNew;
        result = flagNew;
        if (!flagNew)
            result = CommandEffect_Update(this, delta);
    }
    if (heldRef) {
        // release the reference taken by the handle lookup
        long prevRefCount = _InterlockedExchangeAdd((volatile long*)&heldRef->refCount, -1);  // src: GUESS (high)
        int newRefCount = (int)prevRefCount - 1;  // src: GUESS (high)
        result = newRefCount;
        if ((newRefCount & 0x3ff) == 0)
            result = ((char (*)(void*))(*(const NiRefObject_vtbl**)&heldRef->handleRefObject)->DeleteThis)(&heldRef->handleRefObject);
    }
    return;
}

// sub_1405da670  name: ReanimateEffect::SaveGame  // src: COMMONLIB (vtable slot 0x8: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_1405da670: copy 1 unit from a1+0x98 into a2, then tail-call sub_1405c4a70((CommandEffect*)a1, a2).
void ReanimateEffect::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1405da670);
    buf->SaveDataEndian(&this->gettingUp, 1);  // copies the 1-byte unk98 field out
    this->CommandEffect::SaveGame(buf);
}

// sub_1405da6c0  name: ReanimateEffect::LoadGame  // src: COMMONLIB (vtable slot 0x9: void LoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1405da6c0: calls sub_140637e70(a2, a1+0x98, 1) then tail-calls sub_1405c4b10((CommandEffect*)a1, a2)
void ReanimateEffect::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1405da6c0);
    // Read the saved bool at 0x98 from the load buffer, then run the base CommandEffect load.
    apLoadGameBuffer->LoadDataEndian(&this->gettingUp, 1);
    this->CommandEffect::LoadGame(apLoadGameBuffer);
}

// sub_1405da700  name: ReanimateEffect::ShouldDispelOnDeath  // src: COMMONLIB (vtable slot 0x10: bool ShouldDispelOnDeath() const override)
// sub_1405da700: returns true iff byte[+0x98]==0 and sub_1405bcb70(this) is nonzero
bool ReanimateEffect::ShouldDispelOnDeath() {
    SKD_FN(1405da700);
    if (((char*)this)[0x98] == 0) {
        if (ActiveEffect_ShouldDispelOnDeath((char*)this))
            return true;
    }
    return false;
}

// sub_1405da730  name: ReanimateEffect::Start  // src: COMMONLIB (vtable slot 0x14 of vtbl_1418fa1a8: void Start() override)
// Resolves the caster (handle +0x34) and the reanimated actor (handle +0x90). Without a caster the effect is
// dispelled (sub_1405bb3b0((ActiveEffect*)this, true)). For an actor whose life-state bits (+0xc8 & 0x1e00000) are 0x400000:
// restores actor value 0x18 by its full damage (-sub_1406c5440(actor, 2, 0x18)), sets flag 0x100 at +0x204, tells
// the actor's process (+0xf8) about the caster and the spell (+0x40); asks the animation graph manager holder
// (+0x38, vtable +0x10) whether a graph is loaded (sub_1405dac30 sets the flag). With a graph: sets the graph
// variable at DAT_14219df30+0x590 and runs a TESActionData (kind 2, action id 0x6c of the default-object table
// DAT_14219d180); without: sub_1406684c0 / sub_1406683b0 on DAT_143242650 and sub_1406d98f0. Then
// CommandEffect::Start (sub_1405c4c90).
void ReanimateEffect::Start() {
    SKD_FN(1405da730);
    unsigned casterHandle = this->caster;  // src: GUESS (high) handle at +0x34
    RefPtr caster;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&casterHandle, &caster.p);
    if (!caster.p) {
        this->Dispel(1);
        return;
    }

    unsigned targetHandle = this->commandedActor;  // src: GUESS (high) handle at +0x90
    RefPtr target;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&targetHandle, &target.p);
    Actor* actor = (Actor*)target.p;
    if (actor && (actor->actorState1.lifeState & 0x1e00000) == 0x400000) {
        float damage = actor->GetActorValueModifier(2, 0x18);  // src: GUESS (medium) current damage to restore
        actor->ApplyActorValueDelta(0x18, -damage);
        actor->boolFlags |= 0x100;
        AIProcess* process = actor->currentProcess;  // src: GUESS (medium) actor process
        if (process)
            AIProcess_SetReanimateData(process, (long long)caster.p, this->spell);

        bool hasGraph = false;  // src: GUESS (high) set by sub_1405dac30 when a graph is loaded
        IAnimationGraphManagerHolder* holder = &static_cast<IAnimationGraphManagerHolder&>(*actor);  // src: GUESS (medium) animation graph manager holder
        {
            GraphMgrPtr mgr;  // src: GUESS (medium) graph manager from holder
            if (holder->GetAnimationGraphManagerImpl(&mgr.p))
                BSAnimationGraphManager_ForEachGraph(mgr.p, &hasGraph);
        }
        actor = (Actor*)target.p;

        if (hasGraph) {
            if (StatsMenu_InitSkills_guard > _Init_thread_epoch) {
                crt_Init_thread_header(&StatsMenu_InitSkills_guard);
                if (StatsMenu_InitSkills_guard == -1) {
                    FixedStrings_ctor(g_FixedStrings);
                    crt_atexit(AtExit_FixedStrings);
                    crt_Init_thread_footer(&StatsMenu_InitSkills_guard);
                }
            }
            holder->SetGraphVariableInt(g_FixedStrings + 0x590, 0);  // retail lea rdx,[0x14219e4c0]
            if (Papyrus_ObjectReference_Say_guard > _Init_thread_epoch) {
                crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
                if (Papyrus_ObjectReference_Say_guard == -1) {
                    BGSDefaultObjectManager_ctor((void**)g_BGSDefaultObjectManager);
                    crt_atexit(DestroyDefaultObjectManagerAtExit);
                    crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
                }
            }
            // default object 0x6c: flag byte 0x14219ddac, pointer 0x14219d500
            BGSKeyword* action = 0;  // src: GUESS (medium) action data from default object 0x6c
            if (g_BGSDefaultObjectManager[0xbc0 + 0x6c] != 0)
                action = (BGSKeyword*)*(void**)(g_BGSDefaultObjectManager + 0x20 + 0x6c * 8);

            ActRec rec;  // src: GUESS (medium) TESActionData kind 2 on the stack
            ActionInput_ctor(&rec, 2, (char*)actor, action, nullptr);
            BSFixedString_ctor_f3330(&rec.s0);
            BSFixedString_ctor_f3330(&rec.s1);
            rec.u38 = 0;
            rec.v40 = _mm_setzero_si128();
            rec.u50 = 0;
            rec.u58 = 0;
            rec.vt = vtbl_1418058f8;
            TESActionData_Process((char*)&rec);
            rec.vt = vtbl_1418058c0;
            BSFixedString_Release((clib::BSFixedString*)&rec.s1);
            BSFixedString_Release((clib::BSFixedString*)&rec.s0);
            ActionInput_dtor_f3900(&rec);
        } else {
            Struct_140667100* mgr = (Struct_140667100*)TaskQueueInterface_pInstance;  // src: GUESS (low) shared manager global
            BSFadeNode* obj = (BSFadeNode*)((TESObjectREFR*)actor)->Get3D2();  // src: GUESS (low) returned object
            TaskQueueInterface_QueueHavokMotionChange(mgr, obj, 4, 0);
            TaskQueueInterface_QueueInitHavok(TaskQueueInterface_pInstance, actor);
            Actor_PostReanimate((char*)actor);
        }
        this->Start_1405c4c90();
    }
}

// sub_1405daa70  name: ReanimateEffect::Finish  // src: COMMONLIB (vtable slot 0x15: void Finish() override)
// sub_1405daa70: conditional object dispatch on a1 with refcounted release (EH frame via RAII guard)
char ReanimateEffect::Finish_1405daa70() {
    SKD_FN(1405daa70);
    char finishResult = TESDataHandler_GetClearingData((char*)g_pTESDataHandler);  // src: GUESS (low) (result of gate check)
    if (!finishResult) {
        unsigned actorHandle = this->commandedActor;  // src: GUESS (high) (handle passed to BSPointerHandle::get)
        Actor* resolvedRef = 0;  // src: GUESS (medium) (second lookup result, released below)
        Actor* actorRef = 0;  // src: GUESS (medium) (out param of first handle lookup)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&actorHandle, (char**)&actorRef);
        Actor* actor = actorRef;  // src: GUESS (medium) (actor object the flags and vtable are read from)
        RefGuard guard = {(char*)actor};  // src: GUESS (medium) (RAII release of the looked-up ref)
        if (actor) {
            if ((unsigned char)(this->flags >> 31) ||
                ((TESObjectREFR*)actor)->IsDead(0)) {  // src: COMMONLIB (TESObjectREFR::IsDead, vslot 0x99)
                if (this->gettingUp) {
                    AIProcess* extra = actor->currentProcess;  // src: GUESS (low) (optional sub-object)
                    if (extra)
                        AIProcess_InvalidateReanimateData((char*)extra);
                    Arg140671dc0 arg;  // src: GUESS (medium) (argument block for sub_140671dc0)
                    arg.p = 0;
                    arg.c = 0x101;
                    arg.b = 1;
                    Actor_RagdollInstant(actor, &arg);
                }
            } else {
                if ((unsigned char)(actor->boolFlags >> 19) & 1) {
                    unsigned targetHandle = actor->myKiller;  // src: GUESS (medium) (handle for second lookup)
                    Actor* resolved = 0;  // src: GUESS (medium) (object from second lookup)
                    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&targetHandle, (char**)&resolved);
                    resolvedRef = resolved;
                    if (resolvedRef) {
                        BSHandleRefObject* ctrl = &static_cast<BSHandleRefObject&>(*resolvedRef);  // src: GUESS (medium) (refcounted control block)
                        if ((_InterlockedDecrement((volatile long*)&resolvedRef->_refCount) & 0x3FF) == 0)
                            ctrl->DeleteThis();  // src: COMMONLIB (NiRefObject::DeleteThis, slot 1)
                        actor = actorRef;
                    }
                }
                actor->Kill(resolvedRef, 0.0f, 1, 0);
            }
            actor->actorState2.weaponState &= ~0x10u;
        }
        finishResult = this->Finish_1405c4d80();  // src: GUESS (low)
    }
    return finishResult;  // src: GUESS (low)
}

// sub_1405dabf0  name: ReanimateEffect::~ReanimateEffect  // src: COMMONLIB (vtable slot 0x13: ~ReanimateEffect() override)
// sub_1405dabf0: scalar deleting destructor for ExternalContextBase (size 0xa0); returns this
ReanimateEffect* ReanimateEffect::DeletingDtor(unsigned int flags) {
    SKD_FN(1405dabf0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0xa0);
    return this;
}

// sub_1405dada0  name: ReanimateEffect::CheckTarget  // src: FO4_PDB (ReanimateEffect::CheckTarget, Diaphora partial match (Local affinity, ratio 0.891), agrees with candidate rank 1)
// sub_1405dada0: guarded lookup chain on *a1; returns true if sub_1405ba950 accepts the result.
// static
bool ReanimateEffect::CheckTarget(MagicTargetRefHandle* handle /* src: GUESS (low) */) {
    SKD_FN(1405dada0);
    void* obj = handle->target;  // src: GUESS (medium)
    if (!obj) return false;
    Actor* actor = MagicTarget_GetTargetAsActor((MagicTarget*)obj);  // src: GUESS (medium)
    if (!actor) return false;
    if (!MagicUtilities_CanBeReanimated(actor)) return false;
    // sub_1406797a0 is Actor::GetLevel (known name); the result is passed on as a level value.
    unsigned short level = ((unsigned short (*)(char*))Actor_GetLevel)((char*)actor);  // src: GUESS (medium)
    return ActiveEffectFactory_CheckTargetLevelMagnitude(level, handle);
}

// sub_1405dae00  name: ReanimateEffect::ReanimateEffect  // src: LE_MAP (??0ReanimateEffect@@QAE@PAVActor@@PAVMagicItem@@PAVEffectItem@@@Z, matched by the vtables it references: ReanimateEffect)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405dae00: TLS-tagged allocate + construct ReanimateEffect (0xA0 bytes); returns object or null
ReanimateEffect* ReanimateEffect::Construct_1405dae00(MagicItem* spell /* src: GUESS (low) */, Struct_1405baa30* effectItem /* src: GUESS (low) */) {
    SKD_FN(1405dae00);
    TESObjectREFR* caster /* src: GUESS (low) */ = (TESObjectREFR*)this;
    // per-thread TLS block; the tag slot is restored when the scope ends
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    int* tagSlot = (int*)&tlsBase->memContext;  // src: GUESS (medium)
    TagScope tagScope(tagSlot);  // src: GUESS (medium)
    // lazy one-time init of the memory manager
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ReanimateEffect* reanimateEffect = (ReanimateEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA0, 0, false);  // src: GUESS (high)
    if (reanimateEffect) {
        // CommandEffect base constructor runs on the fresh allocation
        reanimateEffect->Construct(caster, spell, (long long)effectItem);  // src: GUESS (low)
        // install the ReanimateEffect vtable after the base constructor runs
        *(void**)reanimateEffect = ReanimateEffect_vftable;
        reanimateEffect->gettingUp = 1;
    } else {
        reanimateEffect = 0;
    }
    return reanimateEffect;  // src: GUESS (low)
}
