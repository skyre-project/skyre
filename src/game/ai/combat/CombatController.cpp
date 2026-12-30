// CombatController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatController.h
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/CombatController.h"
#include "types/BGSSaveGameBuffer.h"
#include <windows.h>
#include "types/Character.h"
#include "types/TESBoundObject.h"
#include "types/CombatInventoryItem.h"
#include "types/NiRefObject.h"
#include "types/SpellItem.h"
#include <intrin.h>
#include <stdint.h>
#include "types/Struct_140877130.h"
#include "types/TESObjectREFR.h"
#include "types/Struct_14014b780.h"
#include "types/Struct_140560f80.h"
#include "types/Struct_1405614a0.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/HighProcessData.h"
#include "global_names.h"  // global names
#include "array_element.h"
#include "types/CombatArea.h"
#include "types/CombatAreaStandard.h"
#include "types/CombatGroup.h"
#include "placeholder_slots.h"
extern "C" bool CombatGroup_IsTarget_18c50(char* self, void* key);  // 140818c50
extern "C" void CombatPathRequest_CombatPathingRequestAdapter_SaveGame(void* self, BGSSaveGameBuffer*);  // 1408ddef0
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" long long sub_1408562e0(void*);
extern "C" float sub_140856110(void*);
extern "C" float sub_140856140(void*);
extern "C" float sub_140856160(void*);
namespace {
// Struct_14088d510_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088d510_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_14088d510_unk158) == 0x28, "Struct_14088d510_unk158 layout");
}
namespace {
// Struct_14088d510_tls_data_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088d510_tls_data_2 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x30];         // 128  src: SHAPE (embedded object: address only)
    char* unk158;                       // 158
};
static_assert(sizeof(Struct_14088d510_tls_data_2) == 0x160, "Struct_14088d510_tls_data_2 layout");
}
namespace {
// Struct_14088d510_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088d510_unk00 {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_14088d510_unk00) == 0x160, "Struct_14088d510_unk00 layout");
}
namespace {
struct Struct_14088d510_tls_data;
}
namespace {
// Struct_14088d510_tls_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088d510_tls_slot {
    Struct_14088d510_tls_data* unk00;  // 00
};
static_assert(sizeof(Struct_14088d510_tls_slot) == 0x8, "Struct_14088d510_tls_slot layout");
}
namespace {
// Struct_14088d510_ctx2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088d510_ctx2 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x10];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x9C];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    void* unkD0;  // D0
};
static_assert(sizeof(Struct_14088d510_ctx2) == 0xD8, "Struct_14088d510_ctx2 layout");
}
namespace {
// Struct_14088d510_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14088d510_entry {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14088d510_entry) == 0x18, "Struct_14088d510_entry layout");
}
extern "C" unsigned int _tls_index;
extern "C" void* DAT_1431a42f8;
extern "C" long long MagicSystem_GetMagicCastingSource(long long node);  // 1401536e0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void ActorEquipManager_EquipSpellForSlot(void* a, void* b, SpellItem* c, int k);  // 1406dc560
extern "C" void CombatInventory_Equip(void* self, unsigned int slotIndex, CombatInventoryItem* newItem);  // 140824610
namespace {
struct HandleInput {
    unsigned int h;
    unsigned int pad;
    char* ptr;
};

struct HandleGuard {
    char* ref;
    char* ptr;
    __forceinline HandleGuard() : ref(nullptr), ptr(nullptr) {}
    __forceinline ~HandleGuard() {
        if (ref) {
            char* rcx = ref + 0x20;
            if ((_InterlockedExchangeAdd((volatile long*)(rcx + 8), -1) - 1 & 0x3FF) == 0) {
                ((NiRefObject*)rcx)->DeleteThis();
            }
        }
    }
};

struct Pair128 {
    char** base;
    unsigned int offset;
    unsigned int pad;
};
}
namespace {
// Struct_1408d0ed0_currentThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d0ed0_currentThread {
    unsigned char _pad_0[0x158];
    char* controller;  // 158  src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_1408d0ed0_currentThread) == 0x160, "Struct_1408d0ed0_currentThread layout");
}
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" unsigned int Actor_GetCurrentVoiceState(char* obj /* src: GUESS (low) */);  // 1406d9250
namespace {
struct HandlePair {
    unsigned int handle;
    unsigned int pad;
    char* ptr;
};

struct RefGuard {
    char* ref;
    char* ptr;
    __forceinline ~RefGuard() {
        if (ref) {
            char* rc = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
// Opaque_140560f60_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140560f60_a3;
// Opaque_140560f60_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140560f60_a4;
extern "C" void sub_140856190(char* a1, TESObjectREFR* a2, ...);
extern "C" void CombatState_TargetChanged(void*);  // 1408564d0
// CombatGroup in sub_140561310: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)
extern "C" bool Character_IsMeleeAttackState(void* a);  // 1406cb9d0
extern "C" bool Actor_IsAttackState6(void* a);  // 1406cba10
// 1406cba10
namespace {

struct HandleOrPtr {
    unsigned handle;
    char* ptr;
};

struct RefGuard_140561330 {
    char* ref;
    char* ptr;

    __forceinline RefGuard_140561330(const HandleOrPtr& hp) {
        ref = nullptr;
        unsigned h = hp.handle;
        if (h) {
            ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&hp.handle ? const_cast<unsigned*>(&hp.handle) : nullptr, &ref);
            ptr = ref;
        } else {
            ptr = hp.ptr;
        }
    }

    __forceinline ~RefGuard_140561330() {
        if (ref) {
            char* base = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

__forceinline HandleOrPtr GetRef1(char* a1) {
    HandleOrPtr res;
    if (((CombatController*)a1)->cacheCount) {
        res.ptr = (char*)((CombatController*)a1)->cachedTarget;
        res.handle = 0;
    } else {
        res.handle = ((CombatController*)a1)->targetHandle;
        res.ptr = nullptr;
    }
    return res;
}

__forceinline HandleOrPtr GetRef2(char* a1) {
    HandleOrPtr res;
    if (((CombatController*)a1)->cacheCount) {
        res.ptr = (char*)((CombatController*)a1)->cachedAttacker;
        res.handle = 0;
    } else {
        res.handle = ((CombatController*)a1)->attackerHandle;
        res.ptr = nullptr;
    }
    return res;
}

}
// CombatGroup: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)
namespace {
// Struct_CombatController_inventory: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_CombatController_inventory {
    unsigned char _pad_0[0x198];
    unsigned int unk198;  // 198
};
}
namespace {
// Struct_1405614a0_curTarget: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405614a0_curTarget {
    unsigned char _pad_0[0x104];
    unsigned int currentCombatTarget;  // 104  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1405614a0_curTarget) == 0x108, "Struct_1405614a0_curTarget layout");
}
namespace {
// Struct_1405614a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405614a0_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x10];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned char _pad_30[0x98];
    unsigned int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    void* unkD0;                        // D0
    void* unkD8;                        // D8
};
static_assert(sizeof(Struct_1405614a0_self) == 0xE0, "Struct_1405614a0_self layout");
}
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(char* src, unsigned* out);  // 1402f60c0
extern "C" void ScriptEventSourceHolder_SendCombatEvent(HighProcessData* self, char** a2, char** a3, int a4);  // 1405651c0
extern "C" long long Actor_GetCombatState(void* self);  // 1406c90b0
extern "C" unsigned char CombatDialogueManager_StartDialogue_16f90(void* self, CombatController* request, unsigned param_3, unsigned param_4, unsigned char param_5);  // 140816f90
extern "C" unsigned long long CombatGroup_IncrementAttackerCount(char* self, Actor* a2);  // 140819800
extern "C" void CombatGroup_DecrementAttackerCount(char* self, void* obj);  // 140819870
extern "C" unsigned int DAT_14219e55c;
extern "C" void* DAT_1432543f0;
namespace {

__forceinline void ReleaseRef(char* p) {
    if (p) {
        char* ctrl = p + 0x20;  // src: GUESS (medium) refcount control block at +0x20
        if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)ctrl)->_refCount, -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)ctrl)->DeleteThis();
        }
    }
}

struct RefPair {
    unsigned int h;
    char* p;
};

struct RefGuard_1405614a0 {
    char* p;
    char* copy;
    __forceinline RefGuard_1405614a0() : p(nullptr) {}
    __forceinline ~RefGuard_1405614a0() {
        ReleaseRef(p);
    }
};

struct SimpleGuard {
    char* p;
    __forceinline SimpleGuard() : p(nullptr) {}
    __forceinline ~SimpleGuard() {
        ReleaseRef(p);
    }
};

}
// sub_140561970: remove pointer a2 from the pointer array at this+0xA0 (count at +0xB0) via sub_140ce0980,
// then clear the cached pointer at +0xC0 if it equals a2.
// Not typed with types/Actor.h: its layout at +0xA0/+0xB0/+0xC0 does not match these accesses.
namespace {
// Struct_140561970_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140561970_self {
    unsigned char _pad_0[0xA0];
    void* targetSelectors;  // A0  src: GUESS (medium)
    unsigned char _pad_A8[0x8];
    unsigned int elemCount;  // B0  src: GUESS (low)
    unsigned char _pad_B4[0xC];
    long long currentSelector;  // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_140561970_self) == 0xC8, "Struct_140561970_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
namespace {
// Struct_140562db0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140562db0_entry_2 {
    unsigned char _pad_0[0x2C];
    unsigned char isActive[0x4];  // 2C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140562db0_entry_2) == 0x30, "Struct_140562db0_entry_2 layout");
}
namespace {
// Struct_140562db0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140562db0_entry {
    unsigned char _pad_0[0x20];
    float lastUpdateTime;                        // 20  src: GUESS (medium)
    float updateInterval;                        // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140562db0_entry) == 0x28, "Struct_140562db0_entry layout");
}
namespace {
// Struct_140562db0_resetEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140562db0_resetEntry {
    unsigned char _pad_0[0x24];
    unsigned int updateInterval;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140562db0_resetEntry) == 0x28, "Struct_140562db0_resetEntry layout");
}
namespace {
// Struct_140562db0_candidate: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140562db0_candidate {
    unsigned char _pad_0[0x28];
    int bestValue;                          // 28  src: GUESS (low)
    char isActive;                         // 2C  src: GUESS (low)
    char isValid;                         // 2D  src: GUESS (low)
    unsigned char _pad_2E[0x2];
};
static_assert(sizeof(Struct_140562db0_candidate) == 0x30, "Struct_140562db0_candidate layout");
}
namespace {
// Struct_140562db0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140562db0_self {
    unsigned char _pad_0[0x80];
    void* areas;  // 80  src: GUESS (medium)
    unsigned char _pad_88[0x8];
    unsigned int count;  // 90  src: GUESS (low)
    unsigned char _pad_94[0x4];
    void* selected;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_140562db0_self) == 0xA0, "Struct_140562db0_self layout");
}
extern "C" char DAT_14324430c[];
namespace {
// Struct_140563050_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140563050_unk00 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140563050_unk00) == 0x20, "Struct_140563050_unk00 layout");
}
// Opaque_140563050_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140563050_key;
namespace {
// Struct_140563050_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140563050_entry {
    Struct_140563050_unk00* area;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140563050_entry) == 0x8, "Struct_140563050_entry layout");
}
namespace {
// Struct_140563050_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140563050_self {
    unsigned char _pad_0[0x80];
    void* entries;  // 80  src: GUESS (low)
    unsigned char _pad_88[0x8];
    unsigned int count;  // 90  src: GUESS (low)
    unsigned char _pad_94[0x4];
    void* currentArea;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_140563050_self) == 0xA0, "Struct_140563050_self layout");
}
// 140ce0980
namespace {
struct SlotGuard {
    char* self;
    ~SlotGuard() {}
};
}
namespace {
// Struct_140563ef0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140563ef0_self {
    unsigned char _pad_0[0x80];
    void* areas;                        // 80  src: GUESS (medium)
    unsigned int areaCapacity;                 // 88  src: GUESS (medium)
    unsigned char _pad_8C[0x4];
    unsigned char currentArea[0x1];  // 90 only its address is used: extent unknown  src: GUESS (low) (field of CombatController)
};
static_assert(sizeof(Struct_140563ef0_self) == 0x98, "Struct_140563ef0_self layout");
}
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20

// sub_140560f10  name: CombatController::CallState  // src: GUESS (confidence: medium) (passes on the field at that offset; nothing else happens)
long long CombatController::CallState() {
    SKD_FN(140560f10);
    return sub_1408562e0(this->state);
}

// sub_140560f20  name: CombatController::CallState  // src: GUESS (confidence: medium) (passes on the field at that offset; nothing else happens)
float CombatController::CallState_140560f20() {
    SKD_FN(140560f20);
    return sub_140856110(this->state);
}

// sub_140560f40  name: CombatController::CallState  // src: GUESS (confidence: medium) (passes on the field at that offset; nothing else happens)
float CombatController::CallState_140560f40() {
    SKD_FN(140560f40);
    return sub_140856140(this->state);
}

// sub_140560f50  name: CombatController::CallState  // src: GUESS (confidence: medium) (passes on the field at that offset; nothing else happens)
float CombatController::CallState_140560f50() {
    SKD_FN(140560f50);
    return sub_140856160(this->state);
}

// sub_140561bf0  name: CombatController::ForceStance  // src: FO4_PDB (?ForceStance@CombatController@@QEAAXW4COMBAT_STANCE@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 2.5 above the next one)
void CombatController::ForceStance(unsigned char b) {
    SKD_FN(140561bf0);
    this->forcedStance = b;
}

// sub_1408d0ed0  name: CombatController::IsCurrentTargetInvalid  // src: GUESS (confidence: low) (resolves a TLS context's handle via BSPointerHandle::get, then returns a boolean test on the resolve)
// sub_1408d0ed0: resolves TLS context object and returns sub_1406d9250(ptr) == 0
// static
bool CombatController::IsCurrentTargetInvalid() {
    SKD_FN(1408d0ed0);
    Struct_140877130* ctx = (Struct_140877130*)*(char**)(((Struct_1408d0ed0_currentThread*)tls_currentThread)->controller + 0x20);  // src: GUESS (medium)
    char* target;  // src: GUESS (medium)  // object the context currently points at
    unsigned int handle;  // src: GUESS (medium)  // cached handle to the target
    if (ctx->cacheCount != 0) {
        target = (char*)ctx->cachedAttacker;
        handle = 0;
    } else {
        handle = ctx->attackerHandle;
        target = nullptr;
    }

    HandlePair handlePair;  // src: GUESS (medium)
    handlePair.handle = handle;
    handlePair.ptr = target;

    RefGuard refGuard;  // src: GUESS (medium)
    refGuard.ref = nullptr;
    if (handle != 0) {
        ((bool (*)(unsigned* handle /* src: GUESS (medium) */, char** out /* src: GUESS (medium) */))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handlePair.handle, &refGuard.ref);
        target = refGuard.ref;
        refGuard.ptr = refGuard.ref;
    } else {
        refGuard.ptr = target;
    }

    return Actor_GetCurrentVoiceState(target) == 0;
}

// sub_140560f60  name: CombatController::ActivatedReference  // src: FO4_PDB (?ActivatedReference@CombatController@@QEAAXPEAVTESObjectREFR@@PEAVTESBoundObject@@H_N@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.3, 4.4 above the next one)
// sub_140560f60: forwarder thunk loading [rcx+8] and passing through args (including 5th byte arg) to sub_140856190
void CombatController::ActivatedReference(TESObjectREFR* reference, void* a3__p, void* a4__p, char a5) {
    SKD_FN(140560f60);
    char** camera /* src: GUESS (medium) */ = (char**)this;
    Opaque_140560f60_a3* a3 = (Opaque_140560f60_a3*)a3__p;
    Opaque_140560f60_a4* a4 = (Opaque_140560f60_a4*)a4__p;
    sub_140856190(camera[1], reference, (void*)a3, (void*)a4, a5);
}

// sub_140560f80  name: CombatController::TargetChanged  // src: LE_MAP (?TargetChanged@CombatController@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.5, 3.8 above the next one)
Struct_140560f80* CombatController::TargetChanged() {
    SKD_FN(140560f80);
    Actor* self /* src: GUESS (medium) */ = (Actor*)this;
    // Offsets are read raw: 0x10 holds a pointer here, but the header lists it as formFlags.
    CombatState_TargetChanged(self->sourceFiles.array);
    Struct_14014b780* owner = (Struct_14014b780*)*(char**)&self->formFlags;  // src: GUESS (low)
    owner->unk198 = 0xBF800000u;  // -1.0f
    return (Struct_140560f80*)owner;  // src: GUESS (low)
}

// sub_140561310  name: CombatController::IsSearching  // src: GUESS (confidence: high) (returns whether the combat group's search count is above zero; stands next to IsFleeing)
// sub_140561310: returns true if *a1 is non-null and *(unsigned*)(*a1 + 0xD8) > 0
bool CombatController::IsSearching() {
    SKD_FN(140561310);
    CombatGroup* p = (CombatGroup*)this->combatGroup;
    if (p)
        return p->searchCount > 0;
    return false;
}

// sub_140561330  name: CombatController::CheckTargetValidity  // src: GUESS (confidence: low) (resolves two handles via BSPointerHandle::get, sets a1+0x41 flag on failure, called from UpdateComba)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140561330: checks quest/alias condition on target and reference handles
// sub_1406cb9d0  name: Character::IsMeleeAttackState  // src: COMMUNITY (CrashLogger; the code agrees: attack state 1 to 5, the melee states)
bool CombatController::CheckTargetValidity() {
    SKD_FN(140561330);
    if (this->stoppedCombat)
        return true;

    HandleOrPtr firstRef = GetRef1((char*)this);
    RefGuard_140561330 firstGuard(firstRef);
    bool result;
    if (!firstGuard.ptr) {
        HandleOrPtr secondRef = GetRef2((char*)this);
        RefGuard_140561330 secondGuard(secondRef);
        if (Character_IsMeleeAttackState(secondGuard.ptr) || Actor_IsAttackState6(secondGuard.ptr)) {
            this->stoppingCombat = 1;
            result = false;
        } else {
            result = true;
        }
    } else {
        this->stoppingCombat = 0;
        result = false;
    }
    return result;
}

// sub_1405614a0  name: CombatController::SetCombatTarget  // src: GUESS (confidence: medium) (swaps a stored target handle/ref pair, then notifies ScriptEventSourceHolder with both refs and the )
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1405614a0: updates target actor/ref handle and notifies combat/dialogue systems
void CombatController::SetCombatTarget(Actor* newRef /* src: GUESS (medium) */) {
    SKD_FN(1405614a0);
    unsigned int useSmartPtrs = (this->cacheCount);  // src: GUESS (low) selects handle vs smart-pointer path
    TESObjectREFR* curTarget;  // src: GUESS (medium) current target ref
    unsigned int curTargetHandle;  // src: GUESS (medium) handle of current target
    if (useSmartPtrs) {
        curTarget = this->cachedAttacker;
        curTargetHandle = 0;
    } else {
        curTargetHandle = (this->attackerHandle);
        curTarget = nullptr;
    }

    RefPair pair1;
    pair1.h = curTargetHandle;
    pair1.p = (char*)curTarget;

    RefGuard_1405614a0 targetGuard;
    if (curTargetHandle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&pair1.h, &targetGuard.p);
        curTarget = (TESObjectREFR*)targetGuard.p;
        useSmartPtrs = (this->cacheCount);
    }
    targetGuard.copy = (char*)curTarget;

    Actor* curOther;  // src: GUESS (medium) second target ref [retyped curOther -> Actor: GUESS (confidence: medium), read off the code]
    unsigned int curOtherHandle;  // src: GUESS (medium) handle of second target
    if (useSmartPtrs) {
        curOther = this->cachedTarget;
        curOtherHandle = 0;
    } else {
        curOtherHandle = (this->targetHandle);
        curOther = nullptr;
    }

    RefPair pair2;
    pair2.h = curOtherHandle;
    pair2.p = (char*)curOther;

    RefGuard_1405614a0 otherGuard;
    if (curOtherHandle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&pair2.h, &otherGuard.p);
        curOther = (Actor*)otherGuard.p;
    }
    otherGuard.copy = (char*)curOther;

    if (((char*)newRef) != (char*)curOther) {
        if (curOther && this->combatGroup) {
            CombatGroup_DecrementAttackerCount((char*)(this->combatGroup), curOther);
        }

        volatile long* refCountPtr;  // src: GUESS (medium) refcount of newRef
        unsigned int newHandle;  // src: GUESS (medium) handle for newRef
        if (newRef) {
            refCountPtr = (volatile long*)&newRef->_refCount;
            if ((*refCountPtr & 0x3FF) == 0) {
                newHandle = BSUntypedPointerHandle_16_10_hNull;
                goto label_20;
            }
        } else {
            refCountPtr = (volatile long*)0x28;
        }
        {
            unsigned int tmpHandle;  // src: GUESS (low) out-param of sub_14017e4b0
            BSPointerHandleManager_GetHandle(&tmpHandle, newRef);
            newHandle = tmpHandle;
        }

    label_20:
        (this->targetHandle) = newHandle;
        ((Struct_1405614a0_curTarget*)curTarget)->currentCombatTarget = newHandle;

        if ((this->cacheCount) != 0) {
            Actor* oldRef = this->cachedTarget;  // src: GUESS (medium) previous ref being replaced
            if ((char*)oldRef != (char*)newRef) {
                if (newRef) {
                    _InterlockedIncrement(refCountPtr);
                    curTarget = (TESObjectREFR*)targetGuard.copy;
                    curOther = (Actor*)otherGuard.copy;
                }
                this->cachedTarget = newRef;
                if (oldRef) {
                    ReleaseRef((char*)oldRef);
                    curOther = (Actor*)otherGuard.copy;
                    curTarget = (TESObjectREFR*)targetGuard.copy;
                }
            }
        }

        if (curTarget->IsDead(nullptr) || !curOther) {
            if (newRef) {
                CombatGroup_IncrementAttackerCount((char*)(this->combatGroup), newRef);
            }
        } else if (newRef) {
            CombatGroup_IncrementAttackerCount((char*)(this->combatGroup), newRef);
        } else {
            if (((bool (*)(char*, void*))(*(Actor_vtbl**)curOther)->IsDead)((char*)curOther, nullptr) &&
                ((CombatGroup*)this->combatGroup)->searchCount <= 0) {
                CombatDialogueManager_StartDialogue_16f90(pCombatDialogueManager, this, 5, 0x3D, 0);

                unsigned int targetOut;  // src: GUESS (low) out-param for curOther handle
                unsigned int* targetHandle = curOther->GetHandle(&targetOut);  // src: GUESS (low)
                SimpleGuard otherPtrGuard;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(targetHandle, &otherPtrGuard.p);  // src: GUESS (low)

                unsigned int otherOut;  // src: GUESS (low) out-param for curTarget handle
                unsigned int* otherHandle = TESObjectREFR_GetHandle_f60c0((char*)curTarget, &otherOut);  // src: GUESS (low)
                SimpleGuard targetPtrGuard;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(otherHandle, &targetPtrGuard.p);  // src: GUESS (low)

                int playerArg = Actor_GetCombatState(curTarget);  // src: GUESS (low) passed to sub_1405651c0
                HighProcessData* manager = (HighProcessData*)(ScriptEventSourceHolder::GetSingleton());  // src: GUESS (medium) ScriptEventSourceHolder singleton
                ScriptEventSourceHolder_SendCombatEvent(manager, &targetPtrGuard.p, &otherPtrGuard.p, playerArg);
            }
        }

        CombatState_TargetChanged(this->state);
        ((Struct_CombatController_inventory*)this->inventory)->unk198 = 0xBF800000;
    }
}

// sub_140561970  name: CombatController::RemoveTargetSelector  // src: GUESS (confidence: high) (removes the given selector from the selector array and clears the current selector if it was that one)
// sub_140561970: remove pointer a2 from the pointer array at this+0xA0 (count at +0xB0) via sub_140ce0980,
// then clear the cached pointer at +0xC0 if it equals a2.
// Not typed with types/Actor.h: its layout at +0xA0/+0xB0/+0xC0 does not match these accesses.
long long CombatController::RemoveTargetSelector_61970(long long target /* src: GUESS (medium) */) {
    SKD_FN(140561970);
    Struct_140561970_self* self /* src: GUESS (high) */ = (Struct_140561970_self*)this;
    unsigned elemCount = self->elemCount;  // src: GUESS (medium) element count
    unsigned scanPos = 0;  // src: GUESS (medium) scan position
    unsigned matchIndex = 0xFFFFFFFFu;  // src: GUESS (medium) index of target, or -1
    if (elemCount) {
        do {
            unsigned cur = scanPos;  // src: GUESS (low)
            if (matchIndex != 0xFFFFFFFFu)
                break;
            unsigned k = scanPos++;  // src: GUESS (low)
            matchIndex = (((long long*)self->targetSelectors)[k] == target) ? cur : 0xFFFFFFFFu;
        } while (scanPos < elemCount);
        if (matchIndex != 0xFFFFFFFFu) {
            unsigned rest = elemCount - matchIndex - 1;  // src: GUESS (medium) elements after the match
            unsigned shiftCount = rest < 1u ? rest : 1u;  // src: GUESS (medium) elements to shift
            BSTArrayBase_MoveItems(&self->elemCount, (char*)self->targetSelectors, matchIndex, elemCount - shiftCount, shiftCount, 8);
            --self->elemCount;
        }
    }
    if (target == self->currentSelector)  // clear cached pointer if it was the removed entry
        self->currentSelector = 0;
    return scanPos;  // src: GUESS (low)
}

// sub_140562db0  name: CombatController::ForceUpdateCombatArea  // src: FO4_PDB (order: between 140562800 and 140563850; position, no other candidate close, 1 direct neighbour paired; FO4 size 120, here 190)
// sub_140562db0: reset per-entry float at +0x24, fire vcall +0x58 on eligible entries, store best entry to self+0x98.
void CombatController::ForceUpdateCombatArea() {
    SKD_FN(140562db0);
    Struct_140562db0_self* selfPtr /* src: GUESS (low) */ = (Struct_140562db0_self*)this;
    Struct_140562db0_self* self = selfPtr;
    unsigned entryIndex = 0;  // src: GUESS (high)
    unsigned count = self->count;  // src: GUESS (medium)
    while (entryIndex < count) {
        // Reset the score of this entry before re-evaluating it.
        Struct_140562db0_resetEntry* resetEntry = (Struct_140562db0_resetEntry*)*ARRAY_ELEMENT(char*, self->areas, entryIndex);  // src: GUESS (medium)
        resetEntry->updateInterval = 0xBF800000u;  // reset to -1.0f
        Struct_140562db0_entry* entry = (Struct_140562db0_entry*)*ARRAY_ELEMENT(char*, self->areas, entryIndex);  // src: GUESS (medium)
        float delta = *(float*)AITimer_fTimer - entry->lastUpdateTime;  // src: GUESS (low)
        if (delta > entry->updateInterval && *((char*)((Struct_140562db0_entry_2*)entry)->isActive) != 0) {
            ((CombatArea*)entry)->Update();
        }
        count = self->count;
        ++entryIndex;
    }
    unsigned finalCount = count;  // src: GUESS (medium)
    int bestValue = 0;  // src: GUESS (medium)
    Struct_140562db0_candidate* selected = 0;  // src: GUESS (medium)
    if (finalCount) {
        char* cursor = (char*)self->areas;  // src: GUESS (low)
        unsigned remaining = finalCount;  // src: GUESS (low)
        do {
            Struct_140562db0_candidate* candidate = (Struct_140562db0_candidate*)*(char**)cursor;  // src: GUESS (low)
            if (candidate->isActive && candidate->isValid && candidate->bestValue > bestValue) {
                bestValue = candidate->bestValue;
                selected = candidate;
            }
            cursor += 8;
        } while (--remaining);
    }
    self->selected = selected;
}

// sub_140563050  name: CombatController::RemoveCombatArea  // src: LE_MAP (matched by hand, confidence: medium: body, callers; CombatController::RemoveCombatArea: BGSProcedureHoldPositionExecState::CleanUp jumps to it; looks an area up by its number in the array that AddCombatArea fills and removes it)
// sub_140563050: find entry by key at +0x18, release its refcounted ptr, compact array (0x80/0x90), drop count.
void CombatController::RemoveCombatArea(void* key__p) {
    SKD_FN(140563050);
    Struct_140563050_self* self = (Struct_140563050_self*)this;
    Opaque_140563050_key* key /* src: GUESS (medium) */ = (Opaque_140563050_key*)key__p;
    SlotGuard guard = {(char*)self};  // src: GUESS (low)
    unsigned int count = self->count;  // src: GUESS (medium)
    unsigned int index = 0;  // src: GUESS (medium)
    if (count) {
        char** entries = (char**)self->entries;  // src: GUESS (medium)
        Struct_140563050_entry* entry;  // src: GUESS (medium)
        do {
            entry = (Struct_140563050_entry*)&entries[index];
            if (entry->area->unk18 == key)
                break;
            index = index + 1;
        } while (index < count);
        if (index >= count)
            return;
        // Clear the cached pointer if it refers to the entry being removed.
        if ((char*)entry->area == (char*)self->currentArea)
            self->currentArea = 0;
        if (count == 1) {
            // Last entry: release it and zero the count.
            if (entries) {
                NiRefObject* refPtr = (NiRefObject*)*entries;  // src: GUESS (medium)
                if (refPtr) {
                    if (_InterlockedExchangeAdd((long*)&refPtr->_refCount, -1) == 1)
                        refPtr->DeleteThis();
                }
                self->count = 0;
            }
        } else {
            // Release the found entry, then shift the tail down over it.
            NiRefObject* released = (NiRefObject*)entry->area;  // src: GUESS (medium)
            if (released && _InterlockedExchangeAdd((long*)&released->_refCount, -1) == 1)
                released->DeleteThis();
            BSTArrayBase_MoveItems(&self->count, (char*)self->entries, index, index + 1,
                                   (int)self->count - index - 1, 8);
            --*(int*)&self->count;
        }
    }
}

// sub_140563ef0  name: CombatController::AddCombatArea  // src: LE_MAP (matched by hand, confidence: medium: body, callers; CombatController::AddCombatArea: appends an area to the controller's array with a reference; the constructor and the hold position area call it)
// sub_140563ef0 -- append NiPointer to array at this+0x80 (grow via functor), AddRef
void CombatController::AddCombatArea(CombatAreaStandard* obj) {
    SKD_FN(140563ef0);
    Struct_140563ef0_self* self = (Struct_140563ef0_self*)this;
    struct {
        void* vt;
        void* a;
    } fn = {vtbl_1417e16e8, (char*)&self->areas};
    unsigned i;
    try {
        i = BSTArrayBase_AddUninitialized(&self->currentArea, &fn, self->areaCapacity, 8);
    } catch (...) { throw; }
    // 0xFFFFFFFF means the grow/append call failed; nothing is stored or ref-counted then
    if (i != 0xFFFFFFFFu) {
        (((char**)self->areas))[i] = (char*)obj;
        if (obj) _InterlockedIncrement((long*)&obj->_refCount);
    }
}

// sub_140561300  name: CombatController::IsFleeing  // src: FO4_PDB (CombatController::IsFleeing; confidence: high; stands at the same place in 10 paired functions; size 1.0)
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned int CombatController::IsFleeing() {
    SKD_FN(140561300);
    char* a = (char*)this;
    char* stateBlock = *(char**)(a + 0x8);
    unsigned char fleeingFlag = *(unsigned char*)(stateBlock + 0x4);
    return (unsigned int)(fleeingFlag);
}
