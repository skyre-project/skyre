// CombatMagicCasterReanimate: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMagicCasterReanimate.h
#include "types/CombatInventoryItemMagic.h"
#include "types/CombatController.h"
#include "types/MagicItem.h"
#include "types/CombatMagicCasterReanimate.h"
#include <windows.h>
#include <intrin.h>
#include "types/CombatProjectileAimController.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
#include "types/CombatMagicCaster.h"
#include "types/ProcessLists.h"

namespace {
// Struct_140837980_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140837980_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140837980_unk20) == 0x10, "Struct_140837980_unk20 layout");
}

namespace {
// Struct_140837980_foundRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140837980_foundRef {
    unsigned char _pad_0[0x20];
    char* handleRefObject;                        // 20  src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140837980_foundRef) == 0x30, "Struct_140837980_foundRef layout");
}

namespace {
// Struct_14084d9a0_itemRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14084d9a0_itemRef {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_14084d9a0_itemRef) == 0xC, "Struct_14084d9a0_itemRef layout");
}

// Opaque_140837980_idPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140837980_idPtr;

namespace {
// Struct_140837980_heldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140837980_heldRef {
    unsigned char _pad_0[0x20];
    Struct_140837980_unk20* handleRefObject;      // 20  src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140837980_heldRef) == 0x30, "Struct_140837980_heldRef layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool CombatMagicCaster_CheckStartCast_339f0(char* a, char* b);  // 1408339f0
extern "C" bool CombatMagicCaster_CheckAlreadyCast_338f0(char* a, MagicItem* b);  // 1408338f0
struct CombatInventoryItemMagic;
extern "C" bool CombatMagicCaster_CheckTargetValid_33780(char* a, char* b, char* c);  // 140833780
extern "C" unsigned int* CombatMagicCasterReanimate_FindTarget(unsigned int* outHandle, CombatController* self, CombatInventoryItemMagic* checkCtx);  // 140837d80
extern "C" float DAT_14324430c;
extern "C" float DAT_1420a2f68;
extern "C" char DAT_143254a40[];
extern "C" long long BSTPointerHashMap_FindOrInsert(void* a, void* b, float* c);  // 14084a5b0
extern "C" void CombatObject_SaveGame();  // 140854f80
struct VObj;
extern "C" void CombatObject_Save(void* stream, VObj* obj);  // 140854fa0
namespace {
struct RelGuard {
    char* p;
    // Drops the reference on the object stored in p when the guard goes out of scope.
    __forceinline ~RelGuard() {
        if (p) {
            if ((_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(void* stream);  // 140855090
extern "C" void* RTDynamicCast_a97da(void* obj, long, void* from, void* to, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420df628[];
extern "C" unsigned int DAT_14219e55c;
extern "C" char DAT_1419538e0[];
extern "C" char DAT_141953718[];
extern "C" void NiRefObject_dtor_54f30(NiRefObject* self);  // 140854f30
extern "C" void operator_delete_sized();  // 1415a743c
struct Actor;
struct TESObjectREFR;
extern "C" bool MagicUtilities_CanBeReanimated(Actor* actor /* src: GUESS (medium) */);  // 1405d5800
extern "C" void Actor_GetLevel(Actor* actor /* src: GUESS (medium) */);  // 1406797a0
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(const TESObjectREFR* pointA /* src: GUESS (low) */, const TESObjectREFR* pointB /* src: GUESS (low) */);  // 14086a730
extern "C" ProcessLists* DAT_14219e570;
extern "C" float DAT_1420a2f50;
namespace {

struct RefGuard {
    char* ref;
    char* ptr;
    ~RefGuard() {
        if (ref) {
            char* base = ref + 0x20;  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct SingleRefGuard {
    char* ref;
    ~SingleRefGuard() {
        if (ref) {
            char* base = ref + 0x20;  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct HandlePair {
    unsigned int handle;
    unsigned int pad;
    char* ptr;
};

}
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" int DAT_14325472c;
extern "C" unsigned DAT_143254728;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_141953950[];
// Opaque_14084b8c0_unusedOut: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14084b8c0_unusedOut;
namespace {
// Struct_14084b8c0_slots: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14084b8c0_slots {
    void* registrationCaster;                        // 00  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationMagicItem;                        // 08  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationShoutItem;                        // 10  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationStaffItem;                        // 18  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationPotionItem;                        // 20  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationScrollItem;                        // 28  src: GUESS (medium) (holds the method table that registers this class)
};
static_assert(sizeof(Struct_14084b8c0_slots) == 0x30, "Struct_14084b8c0_slots layout");
}
typedef unsigned long long u64;
struct Map;
namespace {
struct ScopeGuard {
    ~ScopeGuard() {}
};
}
extern "C" bool BSScatterTable_Insert_0d6f0(void* m, void* pkey, void* pval, void*);  // 14080d6f0
extern "C" void* BSTSingletonImplicit_QInstance_0dc90(void);  // 14080dc90
extern "C" unsigned int CombatMagicCasterReanimate_GetObjectType_50bf0(void* self);  // 140850bf0
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4dfc0(void);  // 14084dfc0
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4f910(void);  // 14084f910
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_50180(void);  // 140850180
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4e830(void);  // 14084e830
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4f0a0(void);  // 14084f0a0
extern "C" char DAT_141948540[];
extern "C" char DAT_141948580[];
extern "C" char DAT_1419485c0[];
extern "C" char DAT_141948600[];
extern "C" char DAT_141948640[];
extern "C" char DAT_141948680[];
extern "C" char DAT_1419486c0[];
extern "C" char DAT_141948700[];
extern "C" char DAT_141948740[];
extern "C" char DAT_141948780[];
extern "C" char DAT_1419487c0[];
extern "C" char DAT_141948820[];
extern "C" char DAT_141948840[];
extern "C" char DAT_141948860[];
extern "C" char DAT_141948880[];
extern "C" char DAT_1419488a0[];
extern "C" char DAT_1419488c0[];

// sub_140837980  name: CombatMagicCasterReanimate::CheckStartCast  // src: COMMONLIB (vtable slot 0x6: bool CheckStartCast(CombatController* a_combatController) override)
// sub_140837980: resolve a cached ref via lookups, release temp refs, return found flag
unsigned int CombatMagicCasterReanimate::CheckStartCast_140837980(CombatController* combatController /* src: GUESS (high) */) {
    SKD_FN(140837980);
    unsigned char found = 0;  // src: GUESS (medium) result flag returned in al
    char* target;  // src: GUESS (low) handle target pointer
    int targetId;  // src: GUESS (medium) handle id, zero when from the pointer path
    Struct_140837980_heldRef* heldRef;  // src: GUESS (low) ref held for release at the end
    Struct_140837980_foundRef* foundRef;  // src: GUESS (low) ref resolved from the cached handle
    Opaque_140837980_idPtr* idPtr;  // src: GUESS (low) out pointer from sub_140837d80
    Actor* refTmp;  // src: GUESS (low) temp ref output of the handle lookup [retyped refTmp -> Actor: GUESS (confidence: medium), read off the code]
    int id;  // src: GUESS (medium) value copied into the handle slots
    alignas(8) char outBuf[4];  // sub_140837d80 stores a dword
    char* refOut[2];  // src: GUESS (low) two-slot ref out array
    // splitlocal_fix: retail stack record rsp+0x38..0x48 {handleKey +0x0, handleRef +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_handleKey[0x8 + 0x10];
    using slf_handleKey_t0 = int;  // src: GUESS (low)
    slf_handleKey_t0& handleKey /* src: GUESS (medium) */ = *reinterpret_cast<slf_handleKey_t0*>(slf_handleKey + 0x8 + 0x0);
    static_assert(sizeof(slf_handleKey_t0) <= 0x8, "splitlocal_fix: handleKey overruns its retail slot");
    using slf_handleKey_t1 = char*;  // src: GUESS (low)
    slf_handleKey_t1& handleRef /* src: GUESS (medium) */ = *reinterpret_cast<slf_handleKey_t1*>(slf_handleKey + 0x8 + 0x8);
    static_assert(sizeof(slf_handleKey_t1) <= 0x8, "splitlocal_fix: handleRef overruns its retail slot");
    if (combatController->cacheCount) {
        target = (char*)combatController->cachedAttacker;
        targetId = 0;
    } else {
        targetId = combatController->attackerHandle;
        target = 0;
    }
    handleKey = targetId;
    handleRef = target;
    heldRef = 0;
    refOut[0] = 0;
    if (targetId) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)&handleKey, refOut);
        heldRef = (Struct_140837980_heldRef*)refOut[0];
        target = refOut[0];
    }
    refOut[1] = target;
    if (CombatMagicCaster_CheckStartCast_339f0((char*)this, (char*)combatController) && !CombatMagicCaster_CheckAlreadyCast_338f0(target, this->magicItem)) {
        refTmp = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->reanimateTarget, (char**)&refTmp);
        foundRef = (Struct_140837980_foundRef*)refTmp;
        if (!refTmp || (refTmp->actorState1.lifeState & 0x1e00000) != 0x400000 || (refTmp->formFlags & 0x820) != 0 || !CombatMagicCaster_CheckTargetValid_33780((char*)combatController, (char*)refTmp, (char*)this->inventoryItem)) {
            int* idOut = (int*)CombatMagicCasterReanimate_FindTarget((unsigned int*)outBuf, combatController, this->inventoryItem);  // src: GUESS (low)
            id = *idOut;
            this->reanimateTarget = id;
            this->aimController->targetHandle = id;
            BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->reanimateTarget, (char**)&refTmp);
            foundRef = (Struct_140837980_foundRef*)refTmp;
        }
        found = 0;
        if (foundRef) {
            found = 1;
            if ((_InterlockedExchangeAdd((volatile long*)&foundRef->refCount, -1) - 1 & 0x3ff) == 0)
                ((NiRefObject*)&foundRef->handleRefObject)->DeleteThis();
            heldRef = (Struct_140837980_heldRef*)refOut[0];
        }
    }
    if (heldRef) {
        if ((_InterlockedExchangeAdd((volatile long*)&heldRef->refCount, -1) - 1 & 0x3ff) == 0)
            ((NiRefObject*)&heldRef->handleRefObject)->DeleteThis();
    }
    return (unsigned int)(unsigned char)(found);
}

// sub_140837b30  name: CombatMagicCasterReanimate::NotifyStopCast  // src: COMMONLIB (vtable slot 0xc: void NotifyStopCast(CombatController* a_combatController) override)
void CombatMagicCasterReanimate::NotifyStopCast(CombatController* combatController /* src: GUESS (medium) */) {
    SKD_FN(140837b30);
    float stopArgs[2];  // src: GUESS (low)
    stopArgs[0] = AITimer_fTimer;
    stopArgs[1] = fCombatMagicReanimateRestrictTime;
    return (void)(BSTPointerHashMap_FindOrInsert(combatController->blackboard, MagicReanimateRestrictionTimerKey, stopArgs));
}

// sub_140837b70  name: CombatMagicCasterReanimate::SetupAimController  // src: COMMONLIB (vtable slot 0xd: void SetupAimController(CombatProjectileAimController* a_aimController) override)
// Stores a dword into the object, swaps the refcounted ptr at +0x20 to a2, and sets flag 0x200 on it.
void CombatMagicCasterReanimate::SetupAimController(CombatProjectileAimController* aimController /* src: GUESS (high) */) {
    SKD_FN(140837b70);
    alignas(8) char slotBuf[4];  // sub_140837d80 stores a dword  // src: GUESS (medium)
    this->reanimateTarget = *(int*)CombatMagicCasterReanimate_FindTarget((unsigned int*)slotBuf, aimController->combatController, this->inventoryItem);
    CombatProjectileAimController* oldAimController = this->aimController;  // src: GUESS (high)
    if (oldAimController != aimController) {
        // Refcount the new controller before swapping it in; release the old one.
        _InterlockedIncrement((volatile long*)&aimController->_refCount);
        this->aimController = aimController;
        if (oldAimController) {
            if (_InterlockedExchangeAdd((volatile long*)&oldAimController->_refCount, -1) == 1)
                oldAimController->DeleteThis();
        }
    }
    this->aimController->targetHandle = this->reanimateTarget;
    CombatProjectileAimController* result = this->aimController;  // src: GUESS (medium)
    // Flag 0x200 on the controller's unk3C field.
    result->ownerID |= 0x200u;
    return;
}

// sub_140837bf0  name: CombatMagicCasterReanimate::SaveGame  // src: COMMONLIB (vtable slot 0x3: void SaveGame(BGSSaveGameBuffer* a_buf) override)
// sub_140837bf0: calls two stream helpers and a lookup, then releases the returned refcounted object.
void CombatMagicCasterReanimate::SaveGame(BGSSaveGameBuffer* buf) {
    SKD_FN(140837bf0);
    RelGuard relGuard;  // src: GUESS (medium) (holds the refcounted lookup result for release)
    relGuard.p = 0;
    CombatObject_SaveGame();
    CombatObject_Save(buf, (VObj*)this->inventoryItem);
    CombatObject_Save(buf, (VObj*)this->aimController);
    uint32_t handle = this->reanimateTarget;  // src: GUESS (high) (passed by address as the handle to the lookup)
    TESObjectREFR* smartPtr = 0;  // src: GUESS (medium) (out-parameter of the smart pointer lookup)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, (char**)&smartPtr);
    relGuard.p = (char*)smartPtr;
    buf->WriteTag3((unsigned long long)smartPtr);
}

// sub_140837c90  name: CombatMagicCasterReanimate::LoadGame  // src: COMMONLIB (vtable slot 0x4: void LoadGame(BGSLoadGameBuffer* a_buf) override)
// sub_140837c90: refresh cached ref at +0x20 from a2, then store +0x28 (Actor type-check result or global).
void CombatMagicCasterReanimate::LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(140837c90);
    this->CombatMagicCaster::LoadGame(buf);
    CombatProjectileAimController* newAimController = ReadTaggedObject_55090(buf);  // src: GUESS (medium)
    CombatProjectileAimController* oldAimController = this->aimController;  // src: GUESS (medium)
    if (((volatile long*)oldAimController) != (volatile long*)newAimController) {
        if (newAimController)
            _InterlockedIncrement((volatile long*)&newAimController->_refCount);
        this->aimController = newAimController;
        if (oldAimController && _InterlockedExchangeAdd((volatile long*)oldAimController + 2, -1) == 1)
            oldAimController->DeleteThis();
    }
    int savedFormId = 0;  // src: GUESS (low)
    buf->ReadTag3(&savedFormId);
    TESForm* form = TESForm_GetFormByNumericID(savedFormId);  // src: GUESS (medium)
    Actor* targetRef = (Actor*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium)
    unsigned int reanimateTargetValue;  // src: GUESS (medium)
    if (!targetRef || (targetRef->_refCount & 0x3ff) != 0) {
        unsigned targetHandle;  // src: GUESS (low)
        BSPointerHandleManager_GetHandle(&targetHandle, targetRef);
        reanimateTargetValue = targetHandle;
        this->reanimateTarget = targetHandle;
    } else {
        reanimateTargetValue = BSUntypedPointerHandle_16_10_hNull;
        this->reanimateTarget = BSUntypedPointerHandle_16_10_hNull;
    }
    return (void)((void*)(reanimateTargetValue));  // src: GUESS (low)
}

// sub_14084d9a0  name: CombatMagicCasterReanimate::~CombatMagicCasterReanimate  // src: COMMONLIB (vtable slot 0x0: ~CombatMagicCasterReanimate() override)
CombatMagicCasterReanimate* CombatMagicCasterReanimate::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14084d9a0);
    // derived vtable first, so the release below runs with derived dispatch
    (*(void**)this) = CombatMagicCasterReanimate_vftable;
    CombatProjectileAimController* aimRef = this->aimController;  // src: GUESS (medium)
    if (aimRef && _InterlockedExchangeAdd((volatile long*)&aimRef->_refCount, -1) == 1)
        ((void (*)(void*))(*(const NiRefObject_vtbl**)aimRef)->DeleteThis)(aimRef);  // retail mov rax,[rcx]; call [rax+8] (vtable slot 1)
    // base vtable before releasing the inventory item and running the base dtor
    (*(void**)this) = CombatMagicCaster_vftable;
    CombatInventoryItemMagic* itemRef = this->inventoryItem;  // src: GUESS (medium)
    if (itemRef && _InterlockedExchangeAdd((volatile long*)&*(int*)&itemRef->_refCount, -1) == 1)
        ((void (*)(void*))(*(const NiRefObject_vtbl**)itemRef)->DeleteThis)(itemRef);
    NiRefObject_dtor_54f30(this);
    if (deleteFlags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x30);
    return this;
}

// sub_140837f30  name: CombatMagicCasterReanimate::IsTargetValid  // src: FO4_PDB (order: between 140837d80 and 140837fd0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 101, here 87)
// static
bool CombatMagicCasterReanimate::IsTargetValid(CombatMagicCaster* self, void* context /* src: GUESS (low) */, Actor* target /* src: GUESS (medium) */) {
    SKD_FN(140837f30);
    bool result = false;  // src: GUESS (medium)
    if (!target)
        return result;
    // flag mask at +0xC8 (actorState1 bytes, read as a dword): only the 0x400000 state passes
    if ((*(unsigned*)(&target->actorState1) & 0x1E00000) != 0x400000)
        return result;
    // reject targets with flags 0x820 set at +0x10
    if (target->formFlags & 0x820)
        return result;
    bool checkResult = self->CheckTargetValid(target, (long long*)context);  // src: GUESS (medium)
    return checkResult || result;
}

// sub_140837d80  name: CombatMagicCasterReanimate::FindTarget  // src: LE_MAP (?FindTarget@CombatMagicCasterReanimate@@KA?AV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BA@$09@@@@PBVCombatController@@PBVCombatInventoryItemMagic@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// Selects the highest-priority valid reference handle within range from global array DAT_14219e570.
// static
unsigned int* CombatMagicCasterReanimate::FindTarget(unsigned int* outHandle /* src: GUESS (high) */, CombatController* apCombatController /* name src: FO4_PDB */, CombatInventoryItemMagic* apMagicItem /* name src: FO4_PDB */) {
    SKD_FN(140837d80);
    *outHandle = BSUntypedPointerHandle_16_10_hNull;
    unsigned int bestScore = 0;

    // Seed candidate from the owner's primary handle, or its cached pointer when present.
    char* firstPtr;  // src: GUESS (medium)
    unsigned int firstHandle;  // src: GUESS (medium)
    if (apCombatController->cacheCount != 0) {
        firstPtr = (char*)apCombatController->cachedAttacker;
        firstHandle = 0;
    } else {
        firstHandle = apCombatController->attackerHandle;
        firstPtr = nullptr;
    }

    HandlePair firstPair;  // src: GUESS (medium)
    firstPair.handle = firstHandle;
    firstPair.ptr = firstPtr;

    RefGuard firstGuard;  // src: GUESS (medium)
    firstGuard.ref = nullptr;
    if (firstHandle) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&firstPair.handle, &firstGuard.ref);
        firstGuard.ptr = firstGuard.ref;
    } else {
        firstGuard.ptr = firstPtr;
    }

    ProcessLists* refList = ProcessLists_pInstance;  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (high)
    if (refList->highActorHandles.size > 0) {
        do {
            unsigned int* handleArr = (unsigned int*)refList->highActorHandles.data;  // src: GUESS (medium)
            SingleRefGuard itemGuard;  // src: GUESS (medium)
            itemGuard.ref = nullptr;
            ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handleArr[i], &itemGuard.ref);
            Actor* candidate = (Actor*)(itemGuard.ref);  // src: GUESS (medium)
            if (candidate && MagicUtilities_CanBeReanimated(candidate)) {
                typedef unsigned short (*ScoreFn)(char*);
                unsigned int score = ((ScoreFn)&Actor_GetLevel)((char*)candidate);  // src: GUESS (medium)
                if (score > bestScore) {
                    float maxDist = fCombatMagicReanimateDistance;  // src: GUESS (medium)
                    // Keep the candidate only if it is within range and passes the target check.
                    if (CombatUtilities_CalculateDistanceSquared_6a730((const TESObjectREFR*)firstGuard.ptr, (const TESObjectREFR*)candidate) < maxDist * maxDist &&
                        ((bool (*)(void* owner /* src: GUESS (medium) */, Actor* targetRef /* src: GUESS (medium) */, void* ctx /* src: GUESS (low) */))CombatMagicCaster_CheckTargetValid_33780)(apCombatController, candidate, apMagicItem)) {
                        *outHandle = (((unsigned int*)refList->highActorHandles.data))[i];
                        bestScore = score;
                    }
                }
            }
            ++i;
        } while (i < refList->highActorHandles.size);
    }

    return outHandle;  // src: GUESS (low)
}

// sub_140850bf0  name: CombatMagicCasterReanimate::GetObjectType  // src: LE_MAP (?GetObjectType@CombatMagicCasterReanimate@@UBEIXZ, LE matcher vtable pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
// sub_140850bf0: TLS-gated lazy init of cached unsigned for "CombatMagicCasterReanimate"
unsigned CombatMagicCasterReanimate::GetObjectType_140850bf0() {
    SKD_FN(140850bf0);
    try {
        unsigned tlsSlotOffset = 0x2a08;  // src: GUESS (medium) per-thread slot offset
        // Index the thread's TLS array by the module's TLS index.
        char* tlsBase = ((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) TLS block for this thread
        // Fast path: this thread's generation already covers the cached value.
        if (CombatMagicCasterReanimate_GetObjectType_50bf0_guard <= *(int*)(tlsBase + tlsSlotOffset))
            return CombatMagicCasterReanimate_GetObjectType_50bf0_static_int;
        crt_Init_thread_header(&CombatMagicCasterReanimate_GetObjectType_50bf0_guard);
        // Another thread may have filled the cache while we waited on the guard.
        if (CombatMagicCasterReanimate_GetObjectType_50bf0_guard != -1)
            return CombatMagicCasterReanimate_GetObjectType_50bf0_static_int;
        CombatMagicCasterReanimate_GetObjectType_50bf0_static_int = BSCRC32_Hash(str_CombatMagicCasterReanimate);
        crt_Init_thread_footer(&CombatMagicCasterReanimate_GetObjectType_50bf0_guard);
        return CombatMagicCasterReanimate_GetObjectType_50bf0_static_int;
    } catch (...) {
        throw;
    }
}

// sub_14084b8c0  name: CombatMagicCasterReanimate::CombatMagicCasterReanimate  // src: GUESS (confidence: medium) (Six slots each filled with an ID from a getter and inserted into a factory map; header comment says )
// Constructs CombatMagicCasterReanimate: six AutoRegister factory/combat-object slots, each registered in the factory map.
void** CombatMagicCasterReanimate::Construct_14084b8c0() {
    SKD_FN(14084b8c0);
    Struct_14084b8c0_slots* slots /* src: GUESS (medium) (array of six slot pointers, returned) */ = (Struct_14084b8c0_slots*)this;
    ScopeGuard g;
    Opaque_14084b8c0_unusedOut* unusedOut;  // src: GUESS (medium) (fourth map-call argument, value never read)
    int typeKey;  // src: GUESS (medium) (key passed to map insert, from slot id getters)
    void* valuePtr;  // src: GUESS (low) (address of the slot, passed as map value)
    // Each block: fetch slot id, store the slot's data, insert slot address into the factory map.
    typeKey = CombatMagicCasterReanimate_GetObjectType_50bf0(slots);  // src: GUESS (low)
    slots->registrationCaster = AutoRegisterFactory_int_CombatObject_256_vftable_4;
    valuePtr = slots;
    BSScatterTable_Insert_0d6f0((char*)BSTSingletonImplicit_QInstance_0dc90() + 8, &typeKey, &valuePtr, &unusedOut);
    slots->registrationCaster = AutoRegisterCombatObject_CombatMagicCasterReanimate_vftable;
    typeKey = CombatInventoryItemMagicT_GetObjectType_4dfc0();
    slots->registrationMagicItem = AutoRegisterFactory_int_CombatObject_256_vftable_5;
    valuePtr = &slots->registrationMagicItem;
    BSScatterTable_Insert_0d6f0((char*)BSTSingletonImplicit_QInstance_0dc90() + 8, &typeKey, &valuePtr, &unusedOut);
    slots->registrationMagicItem = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCast_vftable;
    typeKey = CombatInventoryItemMagicT_GetObjectType_4f910();
    slots->registrationShoutItem = AutoRegisterFactory_int_CombatObject_256_vftable_6;
    valuePtr = &slots->registrationShoutItem;
    BSScatterTable_Insert_0d6f0((char*)BSTSingletonImplicit_QInstance_0dc90() + 8, &typeKey, &valuePtr, &unusedOut);
    slots->registrationShoutItem = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCast_vftable_2;
    typeKey = CombatInventoryItemMagicT_GetObjectType_50180();
    slots->registrationStaffItem = AutoRegisterFactory_int_CombatObject_256_vftable_7;
    valuePtr = &slots->registrationStaffItem;
    BSScatterTable_Insert_0d6f0((char*)BSTSingletonImplicit_QInstance_0dc90() + 8, &typeKey, &valuePtr, &unusedOut);
    slots->registrationStaffItem = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCast_vftable_2;
    typeKey = CombatInventoryItemMagicT_GetObjectType_4e830();
    slots->registrationPotionItem = AutoRegisterFactory_int_CombatObject_256_vftable_8;
    valuePtr = &slots->registrationPotionItem;
    BSScatterTable_Insert_0d6f0((char*)BSTSingletonImplicit_QInstance_0dc90() + 8, &typeKey, &valuePtr, &unusedOut);
    slots->registrationPotionItem = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCas_vftable_2;
    typeKey = CombatInventoryItemMagicT_GetObjectType_4f0a0();
    slots->registrationScrollItem = AutoRegisterFactory_int_CombatObject_256_vftable_9;
    valuePtr = &slots->registrationScrollItem;
    BSScatterTable_Insert_0d6f0((char*)BSTSingletonImplicit_QInstance_0dc90() + 8, &typeKey, &valuePtr, &unusedOut);
    // Final pass: overwrite the slot array with the secondary data table entries.
    slots->registrationCaster = AutoRegisterCombatMagicCaster_CombatMagicCasterReanimate_vftable;
    slots->registrationMagicItem = AutoRegisterCombatMagicCaster_CombatMagicCasterReanimate_vftable_AutoRegisterCombatObject;
    slots->registrationShoutItem = AutoRegisterCombatMagicCaster_CombatMagicCasterReanimate_vftable_AutoRegisterCombatObject_2;
    slots->registrationStaffItem = AutoRegisterCombatMagicCaster_CombatMagicCasterReanimate_vftable_AutoRegisterCombatObject_3;
    slots->registrationPotionItem = AutoRegisterCombatMagicCaster_CombatMagicCasterReanimate_vftable_AutoRegisterCombatObject_4;
    slots->registrationScrollItem = AutoRegisterCombatMagicCaster_CombatMagicCasterReanimate_vftable_AutoRegisterCombatObject_5;
    return (void**)slots;  // src: GUESS (low)
}
