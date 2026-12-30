// BGSProcedureEatExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureEatExecState.h
#include "types/BGSProcedureEatExecState.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/BGSSaveGameBuffer.h"
#include <stdint.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include <windows.h>
#include "types/TESPackage.h"
#include "types/TESObjectREFR.h"
#include "types/ExtraDataList.h"
#include "types/Struct_14045c070.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140464cf0_container: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140464cf0_container;
extern "C" char* IProcedureTreeExecState_dtor_649b0(char* a);  // 1404649b0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void AIProcess_SetEating(char* a, char* b);  // 1407235a0
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(char* s, unsigned long long other, unsigned flags);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned options);  // 140639f00
typedef void (*Fn3)(char*, unsigned long long, unsigned);
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* p, long from_off, void* from, void* to, int flags);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dba80[];
namespace {
struct Owner {
    void* item;
    char pad[0x10];
};
}
extern "C" void* ExtraDataList_GetInventoryChanges(void* self);  // 140164c20
extern "C" void InventoryEntryData_dtor(Owner* self);  // 140228110
extern "C" void InventoryChanges_VisitItems(void* self, void* fn, void* ctx, unsigned int checkPlayable);  // 14023e550
extern "C" void* BGSDefaultObjectManager_ctor(void** self);  // 14031b830
extern "C" char* BGSListForm_GetItemAtFormListIndex(char* self, unsigned int idx);  // 1403202d0
extern "C" unsigned int BGSListForm_QSizeOfArray(char* a);  // 140320390
extern "C" void BGSProcedureEatExecState_FindValidItem();  // 140464aa0
extern "C" void BGSProcessContext_SetNodeFailed(char* a);  // 140496600
extern "C" void Actor_Eat(TESObjectREFR* self, char* ing, ExtraDataList* extra);  // 1406d5550
extern "C" void ActorEquipManager_EquipObject_dc220(void* a, Actor* b, long long* c, unsigned d, long long e);  // 1406dc220
extern "C" void AIProcess_SetCurrentActionComplete(char* self, bool b);  // 1406e96b0
extern "C" void AIProcess_SetItemBeingUsed(char* a, unsigned long long b);  // 1406e9890
extern "C" bool AIProcess_FindSpecialIdletoPlay(AIProcess* self, Actor* actor, int actionId, void* src, void* target);  // 1406f0800
extern "C" unsigned char AIProcess_GetEating(char* a);  // 1407235c0
extern "C" bool PlayerCharacter_IsSleepingorResting(char* a);  // 140741350
extern "C" char* MersenneTwister_ctor(char* a);  // 140ce4400
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_14173c080();
extern "C" void AtExit_SharedRandomGenerator();  // 14173f640
extern "C" char* DAT_143230778;
extern "C" void* DAT_1431a42f8;
extern "C" int DAT_14219deb8;
extern "C" void* DAT_14219d180;
extern "C" unsigned char DAT_14219dd52;
extern "C" char* DAT_14219d230;
extern "C" int DAT_14219f1dc;
extern "C" unsigned int DAT_14219e810[];
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {
struct OwnerGuard {
    Owner* p;
    __forceinline OwnerGuard() : p(nullptr) {}
    __forceinline ~OwnerGuard() {
        Owner* v = p;
        if (v) {
            InventoryEntryData_dtor(v);
            operator_delete_sized(v, 0x18);
        }
    }
};

struct SearchCtx {
    char* a1;
    Owner** out;
};
}
extern "C" long long Actor_GetProcessLevel_af250(long long);  // 1406af250
extern "C" long long BGSProcedureEatExecState_ProcessHigh(BGSProcedureEatExecState*, void*);  // 140464cf0
extern "C" long long BGSProcessContext_SetNodeSucceeded(void*);  // 1404965e0
#pragma optimize("t", on)
struct InventoryEntryData;
struct TESForm;
// Opaque_140464aa0_expected: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140464aa0_expected;
extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" char* InventoryEntryData_DeepCopy(InventoryEntryData* self, void* src);  // 140227f70
extern "C" bool TESPackage_FormMatchesPackageObjectType(TESForm* param_1, int param_2);  // 14049dca0
// 14049dca0
namespace {
struct TagScope {
    unsigned* ptr;
    unsigned old;
    __forceinline TagScope(unsigned tag) : ptr(&tls_memContext), old(*ptr) {
        *ptr = tag;
    }
    __forceinline ~TagScope() {
        *ptr = old;
    }
};

struct Obj18 {
    char data[0x18];
    static void* operator new(size_t s) {
        return MemoryManager_Allocate_0b9f0(s);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Obj18(char* a1) {
        InventoryEntryData_DeepCopy((InventoryEntryData*)this, a1);
    }
};
}

// sub_140458d30  name: BGSProcedureEatExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureEatExecState@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureEatExecState)
// sub_140458d30: calls sub_1404649b0(a1); if (deleteFlags & 1) calls sub_1415a743c(a1, 0x18); returns a1.
BGSProcedureEatExecState* BGSProcedureEatExecState::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140458d30);
    IProcedureTreeExecState_dtor_649b0((char*)this);
    if (deleteFlags & 1)
        reinterpret_cast<void (*)(char*, int)>(operator_delete_sized)((char*)this, 0x18);
    return this;
}

// sub_1404649d0  name: BGSProcedureEatExecState::CleanUp  // src: LE_MAP (?CleanUp@BGSProcedureEatExecState@@UAEXAAVBGSProcedureCleanUpContext@@@Z, matched by vtable slot 0x1 of BGSProcedureEatExecState)
// sub_1404649d0: if (*a2)->[+0xF8] is non-null, call sub_1406f0e30 on it, then sub_1407235a0(obj, 0) (tail).
void BGSProcedureEatExecState::CleanUp(long long* arContext /* name src: FO4_PDB */) {
    SKD_FN(1404649d0);
    Actor* owner = (Actor*)*arContext;  // src: GUESS (low)
    AIProcess* aiProcess = owner->currentProcess;  // src: GUESS (medium) (passed to AIProcess::StopCurrentIdle)
    if (aiProcess) {
        aiProcess->StopCurrentIdle(owner, 0);
        AIProcess_SetEating((char*)aiProcess, 0);
    }
}

// sub_140464ba0  name: BGSProcedureEatExecState::SaveGame  // src: LE_MAP (?SaveGame@BGSProcedureEatExecState@@UAEXPAVBGSSaveFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x6 of BGSProcedureEatExecState)
// sub_140464ba0: serializes a1's fields via sub_140639b00 / sub_140639f00 into a2.
// body: MUDCRAB (skyrim/ai/BGSProcedureEatExecState_464ba0.cpp)
void BGSProcedureEatExecState::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(140464ba0);
    ((Fn3)BGSSaveGameBuffer_SaveFormID_39b00)((char*)buf, (unsigned long long)this->targetFoodObject, 0u);
    BGSSaveGameBuffer_SaveDataEndian((char*)buf, &this->targetFoodType[0], 4u, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian((char*)buf, &this->ateRealFood, 1u, 1u, 0u);
    BGSSaveGameBuffer_SaveDataEndian((char*)buf, &this->createFakeFood, 1u, 1u, 0u);
}

// sub_140464c30  name: BGSProcedureEatExecState::LoadGame  // src: LE_MAP (?LoadGame@BGSProcedureEatExecState@@UAEXPAVBGSLoadFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x7 of BGSProcedureEatExecState)
// sub_140464c30: read key -> lookup form -> dynamic_cast to TESBoundObject, then read 4+1+1 bytes into *this
void BGSProcedureEatExecState::LoadGame(BGSLoadGameBuffer* loadBuf /* src: GUESS (medium) */) {
    SKD_FN(140464c30);
    int formKey = 0;  // src: GUESS (medium)
    loadBuf->ReadTag3(&formKey);
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium)
    // dynamic_cast to TESBoundObject, using the RTTI descriptors DAT_1420db9f8 / DAT_1420dba80
    this->targetFoodObject = RTDynamicCast_a97da(form, 0, (void*)TESForm_TypeDescriptor, (void*)TESBoundObject_TypeDescriptor, 0);
    loadBuf->LoadDataEndian(&this->targetFoodType[0], 4);
    loadBuf->LoadDataEndian(&this->ateRealFood, 1);
    return loadBuf->LoadDataEndian(&this->createFakeFood, 1);
}

// sub_140464cf0  name: BGSProcedureEatExecState::ProcessHigh  // src: FO4_PDB (order: between 140464c30 and 140465150; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 837, here 912)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140464cf0: AI process / alchemy package item selection and action execution
// Known callees: sub_1406a6980 = Actor::IsPathing, sub_1406f0e30 = AIProcess::StopCurrentIdle
void BGSProcedureEatExecState::ProcessHigh(char** ctxPtr /* src: GUESS (low) */) {
    SKD_FN(140464cf0);
    BGSProcedureEatExecState* const self_ = this;  // src: GUESS (medium)
    Actor* actor = (Actor*)(*(char**)*ctxPtr);  // src: GUESS (medium)
    AIProcess* ai = (AIProcess*)(*(char**)&actor->currentProcess);  // src: GUESS (medium)
    if (!ai)
        return;

    if (AIProcess_GetEating((char*)ai)) {
        if ((actor->IsPathing() && (actor->actorState1.lifeState & 0x3C000) != 0xC000) ||
            PlayerCharacter_IsSleepingorResting(g_pPlayer)) {
            ai->StopCurrentIdle(actor, 0);
            ((void (*)(char* a, bool b))AIProcess_SetEating)((char*)ai, false);
        }
        return;
    }

    unsigned int actorFlags = actor->actorState1.lifeState;  // src: GUESS (low)
    if ((actorFlags & 0x3C000) != 0xC000) {
        if ((actorFlags & 0x3C000) != 0)
            return;
        if (actor->IsPathing())
            return;
    }

    if (PlayerCharacter_IsSleepingorResting(g_pPlayer))
        return;
    if (!ai->GetPackageThatIsRunning())
        return;

    bool acquired = false;  // src: GUESS (medium)
    if (!this->createFakeFood && !this->ateRealFood) {
        {
            OwnerGuard ownerGuard;
            Opaque_140464cf0_container* container = (Opaque_140464cf0_container*)ExtraDataList_GetInventoryChanges(&actor->extraList);  // src: GUESS (low)
            if (container) {
                SearchCtx ctx;  // src: GUESS (medium)
                ctx.a1 = (char*)this;
                ctx.out = &ownerGuard.p;
                InventoryChanges_VisitItems(container, (void*)&BGSProcedureEatExecState_FindValidItem, &ctx, 0);
            }
            Owner* found = ownerGuard.p;  // src: GUESS (medium)
            void* item = found ? found->item : nullptr;  // src: GUESS (medium)
            self_->targetFoodObject = item;
            if (item) {
                acquired = true;
                ActorEquipManager_EquipObject_dc220(ActorEquipManager_pInstance, actor, (long long*)found, 1, 0);
                AIProcess_SetCurrentActionComplete((char*)ai, true);
                Actor_Eat(actor, (char*)self_->targetFoodObject, nullptr);
                this->ateRealFood = 1;
            } else {
                BGSProcessContext_SetNodeFailed((char*)ctxPtr);
            }
        }
        if (!acquired)
            return;
    } else {
        TESForm* pkgItem = (TESForm*)self_->targetFoodObject;  // src: GUESS (medium) [retyped pkgItem -> TESForm: GUESS (confidence: medium), read off the code]
        if (!pkgItem) {
            if (Papyrus_ObjectReference_Say_guard > _Init_thread_epoch) {
                crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
                if (Papyrus_ObjectReference_Say_guard == -1) {
                    BGSDefaultObjectManager_ctor(&g_BGSDefaultObjectManager);
                    crt_atexit(&dtor_14173c080);
                    crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
                }
            }
            if (!g_BGSProcedureEatExecState_ProcessHigh_flag) {
                BGSProcessContext_SetNodeFailed((char*)ctxPtr);
                return;
            }
            pkgItem = (TESForm*)g_BGSProcedureEatExecState_ProcessHigh_pTESForm;
            if (!pkgItem) {
                BGSProcessContext_SetNodeFailed((char*)ctxPtr);
                return;
            }
        }
        if (pkgItem->formType == 0x5B) {
            unsigned int hash = BGSListForm_QSizeOfArray((char*)pkgItem);  // src: GUESS (low)
            if (ImageSpaceEffectTemporalAA_Render_guard > _Init_thread_epoch) {
                crt_Init_thread_header(&ImageSpaceEffectTemporalAA_Render_guard);
                if (ImageSpaceEffectTemporalAA_Render_guard == -1) {
                    MersenneTwister_ctor((char*)g_MersenneTwister);
                    crt_atexit(&AtExit_SharedRandomGenerator);
                    crt_Init_thread_footer(&ImageSpaceEffectTemporalAA_Render_guard);
                }
            }
            unsigned int rolled = BSRandom_UnsignedInt(g_MersenneTwister, hash);  // src: GUESS (low)
            pkgItem = (TESForm*)BGSListForm_GetItemAtFormListIndex((char*)pkgItem, rolled);
            if (!pkgItem) {
                BGSProcessContext_SetNodeFailed((char*)ctxPtr);
                return;
            }
        }
        unsigned char formType = pkgItem->formType;  // src: GUESS (medium)
        if (formType != 0x1E && formType != 0x2E) {
            self_->targetFoodObject = nullptr;
            BGSProcessContext_SetNodeFailed((char*)ctxPtr);
            return;
        }
        self_->targetFoodObject = pkgItem;
        AIProcess_SetCurrentActionComplete((char*)ai, true);
    }

    unsigned long long pendingItem = (unsigned long long)self_->targetFoodObject;  // src: GUESS (low)
    if (pendingItem) {
        void** savedUnk100 = (void**)*(uint64_t*)&ai->itemBeingUsed;  // src: GUESS (low)
        AIProcess_SetItemBeingUsed((char*)ai, pendingItem);
        if (AIProcess_FindSpecialIdletoPlay(ai, actor, 0x40, self_->targetFoodObject, nullptr)) {
            ((void (*)(char* a, bool b))AIProcess_SetEating)((char*)ai, true);
        }
        AIProcess_SetItemBeingUsed((char*)ai, (unsigned long long)savedUnk100);
    }
}

// sub_140464a40  name: BGSProcedureEatExecState::Process  // src: FO4_PDB (BGSProcedureEatExecState::Process, exact hash of the masked bytes, unique on both sides)
// sub_140464a40: dispatch on sub_1406af250(**a2) result (0-1 -> sub_140464cf0, 2-3 -> sub_1404965e0)
long long BGSProcedureEatExecState::Process(Struct_14045c070* arContext /* name src: FO4_PDB */) {
    SKD_FN(140464a40);
    s64 processLevel;  // src: GUESS (medium)
    // process level selects the eat sub-state handler
    processLevel = Actor_GetProcessLevel_af250(*(long long*)arContext->params);  // src: GUESS (low)
    if ((int)processLevel >= 0) {
        if ((int)processLevel <= 1) {
            return BGSProcedureEatExecState_ProcessHigh(this, arContext);
        } else if ((int)processLevel <= 3) {
            return BGSProcessContext_SetNodeSucceeded(arContext);
        }
    }
    return processLevel;  // src: GUESS (low)
}

// sub_140464a10  name: BGSProcedureEatExecState::RecycleChildren  // src: FO4_PDB (order: between 1404649d0 and 140464a40; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 9, here 9)
void BGSProcedureEatExecState::RecycleChildren() {
    SKD_FN(140464a10);
    this->targetFoodObject = nullptr;
}

// sub_140464aa0  name: BGSProcedureEatExecState::FindValidItem  // src: LE_MAP (?FindValidItem@BGSProcedureEatExecState@@SA_NPAVItemChange@@PAX@Z, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 11.7)
// sub_140464aa0: conditional factory allocation under TLS alloc tag 0x73
// static
unsigned int BGSProcedureEatExecState::FindValidItem(char* obj /* src: GUESS (medium) */, void*** slot /* src: GUESS (low) */) {
    SKD_FN(140464aa0);
    TagScope scope(0x73);
    bool stored = false;  // src: GUESS (medium) -- set when a new entry was published
    if (slot && !*slot[1]) {
        Opaque_140464aa0_expected* expected = (Opaque_140464aa0_expected*)(*slot)[1];
        if (expected) {
            if (*(void**)obj == expected) {
                Obj18* entry = new Obj18(obj);  // src: GUESS (medium) -- factory-built object
                stored = true;
                *slot[1] = entry;
            }
        } else if (TESPackage_FormMatchesPackageObjectType((TESForm*)*(long long**)obj, *(int*)((char*)*slot + 0x10))) {
            Obj18* entry = new Obj18(obj);  // src: GUESS (low)
            stored = true;
            *slot[1] = entry;
        }
    }
    return (unsigned int)(bool)(stored);
}
