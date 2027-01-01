// ActorEquipManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorEquipManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ActorEquipManager.cpp.
#include "types/ActorEquipManager.h"
#include "types/BGSEquipType.h"
#include "types/MagicItem.h"
#include "types/ActorEquipManager.h"
#include "types/TESForm.h"
#include "types/BaseExtraList.h"
#include "types/TESBoundObject.h"
#include "types/Actor.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ExtraDataList.h"
#include "skd_ints.h"
#include "types/BGSEquipSlot.h"
#include "mem_tag_vcall_ref_rwlock_guards.h"
#include "global_names.h"  // global names
extern "C" long DAT_143243eb0;
extern "C" long DAT_143243eb4;
extern "C" char ExtraDataList_IsWorn(BaseExtraList*, int, int, long long);  // 140164630
extern "C" long long ActorEquipManager_GetDesiredEquipSlot(ActorEquipManager*, Actor*, TESBoundObject*);  // 1406dd610
extern "C" void ActorEquipManager_EquipItemInternal(ActorEquipManager*, Actor*, TESForm*, void*);  // 1406de920
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
__declspec(dllimport) void __stdcall Sleep(unsigned long);
struct Ctx {
    long long f50;
    unsigned f48;
    long long f40;
    long long f38;
    unsigned char f30, f2f, f2e, f2d, f2c;
};
extern "C" long _tls_index;
extern "C" long long BGSEquipSlot_GetLeftHandSlot();  // 14038fa30
extern "C" long long BGSEquipSlot_GetRightHandSlot();  // 14038fa40
extern "C" long long ActorEquipManager_GetDesiredUnequipSlot(ActorEquipManager*, Actor*, long long);  // 1406dd720
extern "C" void sub_1406df300(ActorEquipManager*, Actor*, TESBoundObject*, void*);
namespace {
// Struct_1406dd610_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406dd610_form {
    unsigned char _pad_0[0x90];
    unsigned char equipType[0x120];         // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char bipedObjectForm[0x8];          // 1B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406dd610_form) == 0x1B8, "Struct_1406dd610_form layout");
}
extern "C" long long BGSEquipSlot_GetVoiceSlot();  // 14038fa60
extern "C" unsigned TESObjectREFR_GetRaceShieldBipedObject(void*);  // 1402e5ba0
extern "C" char BGSBipedObjectForm_FillsBipedSlot(void*, unsigned);  // 1401d2170
extern "C" long long AIProcess_GetEquippedLeftHand(void*);  // 1406eb4a0
extern "C" long long AIProcess_GetEquippedRightHand(void*);  // 1406eb4b0

// sub_1406dc310  name: ActorEquipManager::EquipObject  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406dc310 - acquire the reentrant global spinlock (owner @143243eb0 /
// count @143243eb4), resolve the handler param_6 (sub_1406dd610 when absent),
// build the arg record and dispatch sub_1406de920, then release the lock.
// Sibling of sub_1406dcb00 without the TLS swap. Guarded by a param_4 filter
// (sub_140164630).
void ActorEquipManager::EquipObject(Actor* actor /* src: GUESS (medium) */, TESBoundObject* form /* src: GUESS (medium) */, BaseExtraList* filterRef /* src: GUESS (medium) */, unsigned extraData /* src: GUESS (low) */, long long handler /* src: GUESS (medium) */, unsigned char flagA /* src: GUESS (low) */, unsigned char flagB /* src: GUESS (low) */, unsigned char flagC /* src: GUESS (low) */, unsigned char flagD /* src: GUESS (low) */) {
    SKD_FN(1406dc310);
    ActorEquipManager* owner /* src: GUESS (medium) */ = (ActorEquipManager*)this;
    if (actor == nullptr || form == nullptr)
        return;
    if (filterRef != nullptr && ExtraDataList_IsWorn(filterRef, 1, 0, (long long)filterRef) != '\0')
        return;

    unsigned tid = GetCurrentThreadId();  // src: GUESS (high) (thread id for reentrancy check)
    if ((unsigned)g_ActorEquipManager_data == tid) {
        _InterlockedIncrement(&g_ActorEquipManager_int);
    } else {
        unsigned spin = 0;  // src: GUESS (high) (spin counter before Sleep)
        while (_InterlockedCompareExchange(&g_ActorEquipManager_int, 1, 0) != 0) {
            _mm_pause();
            ++spin;
            Sleep(spin < 0x2710 ? 0 : 1);
        }
        g_ActorEquipManager_data = tid;
    }

    if (handler == 0)
        handler = ActorEquipManager_GetDesiredEquipSlot(owner, actor, form);

    Ctx ctx;  // src: GUESS (medium) (arg record passed to sub_1406de920)
    ctx.f48 = extraData;
    ctx.f38 = 0;
    ctx.f30 = flagA;
    ctx.f2f = flagB;
    ctx.f2e = flagC;
    ctx.f2d = flagD;
    ctx.f2c = 0;
    ctx.f50 = (long long)filterRef;
    ctx.f40 = handler;
    ActorEquipManager_EquipItemInternal(owner, actor, form, &ctx);

    tid = GetCurrentThreadId();
    if ((unsigned)g_ActorEquipManager_data == tid) {
        if (g_ActorEquipManager_int == 1) {
            g_ActorEquipManager_data = 0;
            _InterlockedExchange(&g_ActorEquipManager_int, 0);
        } else {
            _InterlockedExchangeAdd(&g_ActorEquipManager_int, -1);
        }
    }
}

// sub_1406dcb00  name: ActorEquipManager::UnequipObject  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406dcb00 - acquire the reentrant global spinlock (owner tid @143243eb0,
// count/flag @143243eb4), resolve a handler for param_4/handSlot, swap the TLS
// "current context" slot (module TLS +0x680), invoke sub_1406df300 with the
// built arg record, then restore TLS and release the lock. Returns record+0x24.
unsigned long long ActorEquipManager::UnequipObject(Actor* actor /* src: GUESS (medium) */, TESBoundObject* item /* src: GUESS (medium) */, BaseExtraList* list /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */, long long handSlot /* src: GUESS (medium) */, unsigned char queue /* src: GUESS (medium) */, unsigned char force /* src: GUESS (medium) */, unsigned char silent /* src: GUESS (medium) */, unsigned char applyNow /* src: GUESS (medium) */, s64 slotToReplace /* src: GUESS (medium) */) {
    SKD_FN(1406dcb00);
    ActorEquipManager* self /* src: GUESS (medium) */ = (ActorEquipManager*)this;
    if (actor == nullptr || item == nullptr)
        return 0;

    unsigned tid = GetCurrentThreadId();
    _mm_lfence();
    if ((unsigned)g_ActorEquipManager_data == tid) {
        _InterlockedIncrement(&g_ActorEquipManager_int);
    } else {
        unsigned spin = 0;
        while (_InterlockedCompareExchange(&g_ActorEquipManager_int, 1, 0) != 0) {
            _mm_pause();
            ++spin;
            Sleep(spin < 0x2710 ? 0 : 1);
        }
        _mm_lfence();
        g_ActorEquipManager_data = tid;
        _mm_sfence();
    }

    // retail: v18 = a6; if (a4 && !a6) { worn-left / worn-right extra -> the matching hand slot }; then
    // `if (!v18) v18 = sub_1406dd720(...)` -- the default slot is ALSO taken when a4 is null (cover3, 2026-11-22: with
    // a4 = 0 and a6 = 0 ours unequipped without a slot, so `equipspell <spell> right` over a weapon left the stale
    // hand entry (middle-high +0x260) pointing at the freed ExtraDataList -> crash in sub_14017e840 next frame)
    long long h = handSlot;
    if (list != nullptr && handSlot == 0) {
        if (((char (*)(BaseExtraList*, int, int))ExtraDataList_IsWorn)(list, 0, 1)) {
            h = BGSEquipSlot_GetLeftHandSlot();
        } else if (((ExtraDataList*)list)->IsWorn(0, 0)) {
            h = BGSEquipSlot_GetRightHandSlot();
        }
    }
    if (h == 0)
        h = ActorEquipManager_GetDesiredUnequipSlot(self, actor, (long long)item);

    Ctx ctx;
    ctx.f50 = (long long)list;
    ctx.f48 = count;
    ctx.f40 = h;
    ctx.f38 = 0;
    ctx.f30 = queue;
    ctx.f2f = force;
    ctx.f2e = silent;
    ctx.f2d = applyNow;
    ctx.f2c = 0;

    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)(unsigned long)_tls_index * 8);
    long long* slot = (long long*)&tls->slotCurrentlyBeingReplaced;
    s64 old = *slot;
    if (slotToReplace != 0)
        *slot = slotToReplace;

    sub_1406df300(self, actor, item, &ctx);

    unsigned char ret = ctx.f2c;
    *slot = old;
    _mm_lfence();

    tid = GetCurrentThreadId();
    if ((unsigned)g_ActorEquipManager_data == tid) {
        if (g_ActorEquipManager_int != 1) {
            _InterlockedDecrement(&g_ActorEquipManager_int);
            return ret;
        }
        g_ActorEquipManager_data = 0;
        _mm_mfence();
        _InterlockedCompareExchange(&g_ActorEquipManager_int, 0, 1);
    }
    return ret;
}

// sub_1406dd610  name: ActorEquipManager::GetDesiredEquipSlot  // src: LE_MAP (?GetDesiredEquipSlot@ActorEquipManager@@IAEPBVBGSEquipSlot@@PAVActor@@PAVTESForm@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
BGSEquipSlot* ActorEquipManager::GetDesiredEquipSlot(Actor* actor /* src: GUESS (medium) */, TESBoundObject* form /* src: GUESS (medium) */) {
    SKD_FN(1406dd610);
    ActorEquipManager* ctx /* src: GUESS (low) */ = (ActorEquipManager*)this;
    BGSEquipSlot* result;  // src: GUESS (medium) [retyped result -> BGSEquipSlot*: GUESS (confidence: low), read off the code]
    switch (form->formType) {
    case 0x1a: {
        unsigned idx = TESObjectREFR_GetRaceShieldBipedObject(actor);  // src: GUESS (low)
        if (BGSBipedObjectForm_FillsBipedSlot(((Struct_1406dd610_form*)form)->bipedObjectForm, idx) == 0) return nullptr;
        return (BGSEquipSlot*)BGSEquipSlot_GetLeftHandSlot();
    }
    case 0x16:
        if (((int (*)(void*))(*(const MagicItem_vtbl**)form)->GetSpellType)(form) == 2 || ((int (*)(void*))(*(const MagicItem_vtbl**)form)->GetSpellType)(form) == 3) {  // class: GUESS (confidence: medium) (read, not recorded)
            result = (BGSEquipSlot*)BGSEquipSlot_GetVoiceSlot();
        } else {
            result = (BGSEquipSlot*)((long long (*)(void*))(*(const BGSEquipType_vtbl**)(((Struct_1406dd610_form*)form)->equipType))->GetEquipSlot)(((Struct_1406dd610_form*)form)->equipType);  // class: GUESS (confidence: medium) (read, not recorded)
            if (result != (BGSEquipSlot*)BGSEquipSlot_GetLeftHandSlot() && result != (BGSEquipSlot*)BGSEquipSlot_GetRightHandSlot()) goto L6cc;
        }
        if (result != 0) return result;
        // fallthrough
    case 0x17:
    L6cc:
        // current process gates the result; both checks use the same pointer
        if (AIProcess_GetEquippedLeftHand(actor->currentProcess) != 0 && AIProcess_GetEquippedRightHand(actor->currentProcess) == 0)
            return (BGSEquipSlot*)BGSEquipSlot_GetRightHandSlot();
        return (BGSEquipSlot*)BGSEquipSlot_GetLeftHandSlot();
    case 0x29:
        return (BGSEquipSlot*)BGSEquipSlot_GetRightHandSlot();
    default:
        return nullptr;
    }
}
