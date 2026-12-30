// TESActorBaseData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESActorBaseData.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with TESActorBaseData.cpp.
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "slot_call.h"
#include "types/TESActorBaseData.h"
#include <windows.h>
#include "types/TESNPC.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include <intrin.h>
#include <stdint.h>
#include "types/TESLeveledList.h"
#include "mem_ref_release_array_helpers.h"
#include "spin_lock_raii_guard.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401dcba0_actor: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1401dcba0_actor {
    unsigned char _pad_0[0x38];
    unsigned int actorFlags;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x11C];
    void* race;  // 158  src: GUESS (medium)
};
}

namespace {
// Struct_1401dc840_factions_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1401dc840_factions_data_el {
    unsigned char unk00[0x10];  // 00
};
static_assert(sizeof(Struct_1401dc840_factions_data_el) == 0x10, "Struct_1401dc840_factions_data_el layout");
}

namespace {
// Struct_1401dcba0_ref_v: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1401dcba0_ref_v {
    unsigned char _pad_0[0x1A];
    signed char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_1B[0x25];
    char* baseForm;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0xB0];
    void* currentProcess;  // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_1401dcba0_ref_v) == 0x100, "Struct_1401dcba0_ref_v layout");
}

namespace {
// Struct_1401dcba0_levForm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401dcba0_levForm {
    unsigned char _pad_0[0x30];
    unsigned char leveledList[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401dcba0_levForm) == 0x38, "Struct_1401dcba0_levForm layout");
}

namespace {
// Struct_1401dcba0_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401dcba0_ref {
    unsigned char _pad_0[0x90];
    unsigned char referenceLock[0x8];  // 90  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1401dcba0_ref) == 0x98, "Struct_1401dcba0_ref layout");
}

namespace {
// Struct_1401dcba0_npc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401dcba0_npc {
    unsigned char _pad_0[0x30];
    void* actorBaseData;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401dcba0_npc) == 0x38, "Struct_1401dcba0_npc layout");
}
struct BGSSaveLoadGame;

// Opaque_1401dc840_resolvedRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401dc840_resolvedRef;
extern "C" char DAT_1417f8b98[];
extern "C" char DAT_1417df548[];
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, long long ctx);  // 1401e6d00
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void* RTDynamicCast_a97da(void* obj, long from, void* fromDesc, void* toDesc, int flags);  // 1415a97da
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de380[];
extern "C" char DAT_1420df6b8[];
extern "C" char DAT_1420e0118[];
namespace {
struct TagScope_1401dc840 {
    unsigned* p;
    unsigned old;
    TagScope_1401dc840() {
        unsigned idx = g_tls_index;
        char* tls = *(char**)((char*)__readgsqword(0x58) + (unsigned long long)idx * 8);
        p = (unsigned*)(tls + 0x768);
        old = *p;
        *p = 0x65;
    }
    ~TagScope_1401dc840() { *p = old; }
};
}
extern "C" __declspec(thread) unsigned tls_threadSpecificFlags;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" char TESObjectREFR_HasLeveledCreatureCalced(void*);  // 1403016b0
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayBase_InitialReserve(void*, void*, int, int);  // 140ce09f0
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" void** TESDataHandler_CreateFormOfType(unsigned char);  // 1401c20f0
extern "C" void TESObjectREFR_SetLeveledCreature(void*, void*, void*);  // 1403016e0
extern "C" void sub_1402e87b0(void*);
extern "C" void TESObjectREFR_RefreshInventoryScripts(void*);  // 1402e7400
extern "C" void Actor_ResetAIProcessFlags(void*);  // 140692580
extern "C" void Actor_CalculateGuard(void*);  // 1406acc90
extern "C" void Actor_CalculateMount(void*);  // 1406acd20
extern "C" char* Actor_GetActorBase(void*);  // 14069dcd0
extern "C" void Actor_SetNotShowOnStealthMeter(void*, bool);  // 1406a0380
extern "C" void TESObjectREFR_InitInventoryIfRequired(void*, int);  // 14022b060
extern "C" void Actor_SwitchRace(void*, void*, int);  // 1406ad970
extern "C" void Actor_ClearCachedActorValues(void*, bool);  // 1406c57f0
namespace {
struct ArrBase {
    unsigned size;
    unsigned pad;
    __forceinline ArrBase() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrBase() { ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(this); }
};
struct ScrapArray {
    void* alloc;
    char* data;
    unsigned cap;
    unsigned pad;
    ArrBase base;
    __forceinline ScrapArray() : alloc(0), data(0), cap(0) {}
    __forceinline ~ScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            base.size = 0;
        }
    }
};
struct ScrapFn {
    void* vptr;
    void* arr;
    __forceinline ScrapFn(void* a) : vptr(vtbl_1417efb40), arr(a) {}
    __forceinline ~ScrapFn() { vptr = vtbl_1417e1408; }
};
struct RefLock {
    volatile unsigned owner;
    volatile long count;
};
template <int off>
static __forceinline void* VC(void* o) { return ((void* (*)(void*))(*(void***)o)[off / 8])(o); }
}

// sub_1401dc550  name: TESActorBaseData::~TESActorBaseData  // src: FO4_PDB (order: between 1401dc4c0 and 1401dc5e0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 90, here 127)
// sub_1401dc550: TESActorBaseData teardown (vptr set, holder release at +0x40, dword +0x50 cleared, base vptr restored)
void** TESActorBaseData::Destruct() {
    SKD_FN(1401dc550);
    try {
        *(void**)this = TESActorBaseData_vftable;
        if (this->factions.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->factions);
            this->factions.size = 0;
        }
        if (this->factions.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->factions);
            this->factions.size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
        *(void**)this = BaseFormComponent_vftable;
        return (void**)BaseFormComponent_vftable;
    } catch (...) {
        throw;
    }
}

// sub_1401dc840  name: TESActorBaseData::InitComponent  // src: FO4_PDB (order: between 1401dc660 and 1401dd2c0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 847, here 553)
// Clears/re-resolves form-reference entries at a1+0x40 and fields +0x20/+0x28/+0x30 under a TLS tag (0x65).
void TESActorBaseData::InitComponent(TESNPC* ctx) {
    SKD_FN(1401dc840);
    TagScope_1401dc840 tag;
    long long ctxFile = 0;  // src: GUESS (medium)
    if (ctx)
        ctxFile = (long long)TESForm_GetFile(ctx, -1);

    // faction rank array: count at +0x50, data at +0x40, 0x10-byte entries
    unsigned rankCount = this->factions.size;  // src: GUESS (medium)
    long long* rankIt = 0;  // src: GUESS (medium)
    if (rankCount)
        rankIt = (long long*)this->factions.data;
    for (;;) {
        long long* rankEnd = 0;  // src: GUESS (medium)
        if (rankCount)
            rankEnd = (long long*)&((Struct_1401dc840_factions_data_el*)this->factions.data)[rankCount];
        if (rankIt == rankEnd)
            break;
        unsigned formId = 0;  // src: GUESS (medium)
        if (*rankIt) {
            formId = *rankIt;
            TESForm_AddCompileIndex(&formId, ctxFile);
            TESForm* formRef = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
            Opaque_1401dc840_resolvedRef* resolvedRef = (Opaque_1401dc840_resolvedRef*)RTDynamicCast_a97da(formRef, 0, TESForm_TypeDescriptor, TESFaction_TypeDescriptor, 0);  // src: GUESS (medium)
            *rankIt = (long long)resolvedRef;
            if (resolvedRef) {
                rankIt += 2;
                rankCount = this->factions.size;
                continue;
            }
        }
        {
            // remove the entry at rankIt by compacting the array
            long long rankData = (long long)this->factions.data;  // src: GUESS (medium)
            long long index = ((long long)rankIt - rankData) >> 4;  // src: GUESS (medium)
            unsigned oldCount = this->factions.size;  // src: GUESS (medium)
            if (oldCount == 1) {
                rankCount = 1;
                if (rankData) {
                    this->factions.size = 0;
                    rankCount = 0;
                }
            } else {
                BSTArrayBase_MoveItems(&this->factions.size, (char*)rankData, index, index + 1, oldCount - index - 1, 0x10);
                rankCount = --this->factions.size;
            }
            if (rankCount) {
                rankIt = (long long*)((long long)&((Struct_1401dc840_factions_data_el*)this->factions.data)[(unsigned)index]);
            } else {
                rankCount = 0;
                rankIt = 0;
            }
        }
    }

    // the scalar fields below still hold raw form IDs; each is replaced by its resolved form pointer
    unsigned deathFormId = *(unsigned*)&this->voiceType;  // src: GUESS (medium)
    if (deathFormId) {
        TESForm_AddCompileIndex(&deathFormId, ctxFile);
        TESForm* voiceForm = TESForm_GetFormByNumericID(deathFormId);  // src: GUESS (medium)
        *(long long*)&this->voiceType = (long long)RTDynamicCast_a97da(voiceForm, 0, TESForm_TypeDescriptor, BGSVoiceType_TypeDescriptor, 0);
    }
    deathFormId = *(unsigned*)&this->deathItem;
    if (deathFormId) {
        TESForm_AddCompileIndex(&deathFormId, ctxFile);
        TESForm* deathForm = TESForm_GetFormByNumericID(deathFormId);  // src: GUESS (medium)
        *(long long*)&this->deathItem = (long long)RTDynamicCast_a97da(deathForm, 0, TESForm_TypeDescriptor, TESLevItem_TypeDescriptor, 0);
    }
    deathFormId = *(unsigned*)&this->baseTemplateForm;
    if (deathFormId) {
        TESForm_AddCompileIndex(&deathFormId, ctxFile);
        this->baseTemplateForm = TESForm_GetFormByNumericID(deathFormId);
    }
}

// sub_1401dcba0  name: TESActorBaseData::CalcTemplateForRef  // src: LE_MAP (order: between 1401dcaf0 and 1401dda00, callees or strings agree)
// sub_1401dcba0 -- resolve a leveled base (TESLevCharacter, form type ',') for a reference:
// under alloc-tag scope 0x67, calculates the leveled list (+0x30, sub_1401e9530) into a
// BSScrapArray of 0x28-byte CALCED_OBJECTs (reserved 16 via sub_140ce09f0 with a
// BSScrapArrayAllocator functor).  No NPC ('+') result -> the ref is disabled (vfunc 0x118).
// Otherwise (unless loading, TLS flag bit 2) its 3D is unloaded under the ref's recursive
// lock (+0x90 owner / +0x94 count; vfunc 0x790 for actors, vfunc 0x360), a temporary NPC of
// the base's type is created with TLS flag bit 0 set (sub_1401c20f0, vfunc 0x178 copy,
// template vfunc 4 on +0x30), wired in (sub_1403016e0, vfunc 0x420) and -- unless
// `keepState` -- the actor state is reset (sub_1402e87b0, sub_1402e7400, sub_140692580,
// sub_1406acc90, sub_1406acd20, sub_1406a0380, sub_14022b060); actors are then re-equipped
// (sub_1406ad970) and re-initialised (sub_1406c57f0).
void TESActorBaseData::CalcTemplateForRef(void** ref, bool keepState) {
    SKD_FN(1401dcba0);
    TagScope tag(0x67);
    if (!ref) return;
    TESForm* levForm = this->baseTemplateForm;  // src: GUESS (medium)
    if (!levForm || (char)levForm->formType != ',') return;
    if (TESObjectREFR_HasLeveledCreatureCalced(ref)) return;
    levForm = this->baseTemplateForm;
    if ((char)levForm->formType != ',' || !levForm) return;
    TESLeveledList* ll = (TESLeveledList*)((Struct_1401dcba0_levForm*)levForm)->leveledList;  // leveled list entries
    if (!ll) return;
    ScrapArray arr;
    {
        ScrapFn fn(&arr);
        BSTArrayBase_InitialReserve(&arr.base, &fn, 0x10, 0x28);
    }
    ll->CalculateCurrentFormListForRef((TESObjectREFR*)ref, &arr);
    TESNPC* calcedNpc;  // first calculated entry, expected NPC ('+') (src: GUESS (low))
    if (arr.base.size == 0 || !(calcedNpc = (TESNPC*)*(char**)arr.data) || (char)calcedNpc->formType != '+') {
        ((TESObjectREFR*)ref)->SetDelete(true);  // class: GUESS (confidence: low) (read, not recorded)
        return;
    }
    if ((!pSaveLoadGame || !((unsigned char)(tls_threadSpecificFlags >> 2) & 1)) && CallSlot<void*>(&TESObjectREFR_vtbl::Get3D2, ref)) {  // class: GUESS (confidence: medium) (read, not recorded)
        char* actor = ((Struct_1401dcba0_ref_v*)ref)->formType == '>' ? (char*)ref : 0;
        if (actor && ((Struct_1401dcba0_ref_v*)ref)->currentProcess) CallSlot<void*>(&Actor_vtbl::MovetoLow, ref);  // class: GUESS (confidence: medium) (read, not recorded)
        RefLock* lk = (RefLock*)((Struct_1401dcba0_ref*)ref)->referenceLock;
        unsigned tid = GetCurrentThreadId();
        _mm_lfence();
        bool one = true;
        if (lk->owner == tid) {
            _InterlockedIncrement(&lk->count);
        } else {
            if (_InterlockedCompareExchange(&lk->count, one, 0) != 0) goto unlocked;
            lk->owner = tid;
            _mm_sfence();
        }
        ((void (*)(void*, int, unsigned int))(*(const TESObjectREFR_vtbl**)ref)->Set3D)(ref, 0, one);  // class: RECORDED (memory, call not seen)
        _mm_lfence();
        if (lk->owner == GetCurrentThreadId()) {
            if (lk->count == 1) {
                lk->owner = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lk->count, 0, 1);
            } else {
                _InterlockedDecrement(&lk->count);
            }
        }
    }
unlocked:
    TESForm* baseForm = (TESForm*)((Struct_1401dcba0_ref_v*)ref)->baseForm;  // ref's base form  // src: GUESS (medium)
    TESForm* npc;
    {
        TagScope tag2(0x67);
        unsigned char old = *(unsigned char*)&tls_threadSpecificFlags;
        tls_threadSpecificFlags |= 1;  // temporary NPC is created with flag bit 0 set
        npc = (TESForm*)TESDataHandler_CreateFormOfType(baseForm->formType);
        npc->Copy(baseForm);
        void** tpl = &((Struct_1401dcba0_npc*)npc)->actorBaseData;
        ((TESActorBaseData*)tpl)->CopyFromTemplateForms((void*)calcedNpc);
        if (!(~old & 1))
            tls_threadSpecificFlags |= 1;
        else
            tls_threadSpecificFlags &= 0xfffffffe;
    }
    TESObjectREFR_SetLeveledCreature(ref, baseForm, calcedNpc);  // src: GUESS (low)
    ((TESObjectREFR*)ref)->SetObjectReference((TESBoundObject*)npc);  // class: RECORDED (receiver seen in the original game)
    char* actor = ((Struct_1401dcba0_ref_v*)ref)->formType == '>' ? (char*)ref : 0;
    if (!keepState) {
        sub_1402e87b0(ref);
        TESObjectREFR_RefreshInventoryScripts(ref);
        if (actor) {
            Actor_ResetAIProcessFlags(actor);
            Actor_CalculateGuard(actor);
            Actor_CalculateMount(actor);
            bool b = Actor_GetActorBase(actor) && ((unsigned char)(((Struct_1401dcba0_actor*)(Actor_GetActorBase(actor)))->actorFlags >> 6) & 1);
            Actor_SetNotShowOnStealthMeter(actor, b);
        }
        TESObjectREFR_InitInventoryIfRequired(ref, 0);  // TESObjectREFR::InitInventoryIfRequired
    }
    if (actor) {
        Actor_SwitchRace(actor, ((Struct_1401dcba0_actor*)(Actor_GetActorBase(actor)))->race, 0);  // Actor::SwitchRace
        Actor_ClearCachedActorValues(actor, true);
    }
}
