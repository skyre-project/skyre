// CombatMagicCasterSummon: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMagicCasterSummon.h
#include "types/Struct_140563540.h"
#include "types/CombatController.h"
#include "types/CombatInventoryItemMagic.h"
#include "types/MagicItem.h"
#include "types/CombatMagicCasterSummon.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Actor.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block

namespace {
// Struct_Hold_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Hold_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1408358a0_state: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408358a0_state {
    unsigned char _pad_0[0x5];
    unsigned char unk05;  // 05
};
static_assert(sizeof(Struct_1408358a0_state) == 0x6, "Struct_1408358a0_state layout");
}

struct Actor;
struct CombatBlackboardKey;
struct CombatController;
struct CombatMagicCaster;
struct MagicItem;

namespace {
// Struct_1408358a0_hashEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408358a0_hashEntry {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1408358a0_hashEntry) == 0x18, "Struct_1408358a0_hashEntry layout");
}
extern "C" char DAT_143254a20[];
extern "C" float DAT_14324430c;
extern "C" float DAT_1420a2a28;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" bool CombatMagicCaster_CheckStartCast_339f0(CombatMagicCaster* a, const CombatController* b);  // 1408339f0
extern "C" char CombatMagicCaster_CheckAlreadyCast_338f0(Actor* a, MagicItem* b);  // 1408338f0
extern "C" bool CombatMagicCaster_CheckTargetValid_33780(void* a, Actor* b, void* c);  // 140833780
extern "C" bool CombatState_CheckTargetEngaged(void* a);  // 140856750
namespace {
struct Pair {
    unsigned id;
    char* ptr;
};
struct Hold {
    char* p;
    ~Hold() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_Hold_p*)p)->unk28[0], -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)&((Struct_Hold_p*)p)->unk20[0])->DeleteThis();
    }
};
}
extern "C" void* BSTPointerHashMap_FindOrInsert(void*, CombatBlackboardKey*, void*);  // 14084a5b0
extern "C" float DAT_1420a2d28;
extern "C" char DAT_141953718[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void NiRefObject_dtor_54f30(NiRefObject*);  // 140854f30
namespace {
// Struct_1408356e0_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408356e0_state {
    unsigned char _pad_0[0x5];
    unsigned char unk05;  // 05
};
static_assert(sizeof(Struct_1408356e0_state) == 0x6, "Struct_1408356e0_state layout");
}
namespace {
// Struct_1408356e0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408356e0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408356e0_unk20) == 0x10, "Struct_1408356e0_unk20 layout");
}
// Opaque_1408356e0_bucketHead: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408356e0_bucketHead;
namespace {
// Struct_1408356e0_handleRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408356e0_handleRef {
    unsigned char _pad_0[0x20];
    Struct_1408356e0_unk20* unk20;      // 20
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408356e0_handleRef) == 0x30, "Struct_1408356e0_handleRef layout");
}
namespace {
// Struct_1408356e0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408356e0_node {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1408356e0_node) == 0x18, "Struct_1408356e0_node layout");
}
extern "C" unsigned int CombatController_IsFleeing(char* a);  // 140561300
extern "C" bool CombatMagicCaster_CheckCost(CombatController* a, float* b);  // 140833660
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_1432546e4;
extern "C" unsigned DAT_1432546e0;
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

// sub_1408358a0  name: CombatMagicCasterSummon::CheckStartCast  // src: COMMONLIB (vtable slot 0x6: bool CheckStartCast(CombatController* a_combatController) override)
// sub_1408358a0: hashed cache lookup at a2+0x18, conditional threshold test, refcounted handle release
unsigned int CombatMagicCasterSummon::CheckStartCast_1408358a0(CombatController* apCombatController /* name src: FO4_PDB */) {
    SKD_FN(1408358a0);
    unsigned char castResult = 0;  // src: GUESS (medium)
    Struct_140563540* hashCache = apCombatController->blackboard;  // src: GUESS (low)
    u64 zeroValue = 0;  // src: GUESS (low)
    unsigned hashKey;  // src: GUESS (medium)
    Hold handleHold = {0};  // src: GUESS (medium)
    float* cacheValue;  // src: GUESS (medium)
    char* handleSlots[2];  // src: GUESS (medium)
    Pair formPair;  // src: GUESS (medium)

    BSCRC32_CRC_8Bytes(&hashKey, (unsigned long long)MagicSummonRestrictionTimerKey);
    char* hashBucket = (char*)hashCache->unk28;  // src: GUESS (low)
    if (hashBucket) {
        Struct_1408358a0_hashEntry* hashEntry = &((Struct_1408358a0_hashEntry*)hashBucket)[(size_t)(hashKey & (hashCache->unk0C - 1))];  // src: GUESS (low)
        if (hashEntry->unk10 != nullptr) {
            do {
                if (hashEntry->unk00 == (void*)MagicSummonRestrictionTimerKey) {
                    cacheValue = (float*)((char*)hashCache->unk30 + hashEntry->unk08);
                    goto found;
                }
                hashEntry = (Struct_1408358a0_hashEntry*)hashEntry->unk10;
            } while ((char*)hashEntry != (char*)hashCache->unk18);
        }
    }
    zeroValue = 0;
    cacheValue = (float*)&zeroValue;
found:
    if ((AITimer_fTimer - cacheValue[0]) > cacheValue[1]) {
        unsigned formId;  // src: GUESS (medium)
        char* target;  // src: GUESS (medium)
        if (apCombatController->cacheCount) {
            target = (char*)apCombatController->cachedAttacker;
            formId = 0;
        } else {
            formId = apCombatController->attackerHandle;
            target = 0;
        }
        formPair.id = formId;
        formPair.ptr = target;
        handleSlots[0] = 0;
        if (formId) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&formPair.id, handleSlots);
            handleHold.p = handleSlots[0];
            target = handleSlots[0];
        }
        handleSlots[1] = target;
        if (CombatMagicCaster_CheckStartCast_339f0(this, apCombatController) && !CombatMagicCaster_CheckAlreadyCast_338f0((Actor*)target, this->magicItem) && CombatMagicCaster_CheckTargetValid_33780(apCombatController, (Actor*)target, this->inventoryItem)) {
            if (this->inventoryItem->tacticalDuration <= fCombatMagicDefaultLongDuration)
                castResult = CombatState_CheckTargetEngaged(apCombatController->state);
            else
                castResult = ((Struct_1408358a0_state*)apCombatController->state)->unk05;
        }
    }
    return (unsigned int)(unsigned char)(castResult);
}

// sub_140835a30  name: CombatMagicCasterSummon::NotifyStopCast  // src: COMMONLIB (vtable slot 0xc: void NotifyStopCast(CombatController* a_combatController) override)
// sub_140835a30: forwards *(a2+0x18) and a stack float pair {DAT_14324430c, DAT_1420a2d28} to sub_14084a5b0.
void CombatMagicCasterSummon::NotifyStopCast(CombatController* apCombatController /* name src: FO4_PDB */) {
    SKD_FN(140835a30);
    CombatController* combatController = apCombatController;
    struct {
        float x;
        float y;
    } floatPair;  // src: GUESS (low) -- stack pair passed by pointer
    Struct_140563540* controllerField = combatController->blackboard;  // src: GUESS (low) -- field at +0x18 of the controller
    floatPair.x = AITimer_fTimer;
    floatPair.y = fCombatMagicSummonRestrictTime;
    return (void)(BSTPointerHashMap_FindOrInsert(controllerField, (CombatBlackboardKey*)MagicSummonRestrictionTimerKey, &floatPair));
}

// sub_14083e9f0  name: CombatMagicCasterSummon::~CombatMagicCasterSummon  // src: COMMONLIB (vtable slot 0x0: ~CombatMagicCasterSummon() override)
CombatMagicCasterSummon* CombatMagicCasterSummon::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083e9f0);
    (*(void**)(this)) = CombatMagicCaster_vftable;
    CombatInventoryItemMagic* inventoryRefCount = this->inventoryItem;  // src: GUESS (medium) refcounted member at +0x10
    if (inventoryRefCount && _InterlockedExchangeAdd((volatile long*)inventoryRefCount + 2, -1) == 1)
        inventoryRefCount->DeleteThis();
    NiRefObject_dtor_54f30(this);  // src: GUESS (low) base dtor
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);  // free this when delete flag set
    return this;  // src: GUESS (low)
}

// sub_1408356e0  name: CombatMagicCasterSummon::CheckShouldEquip  // src: LE_MAP (?CheckShouldEquip@CombatMagicCasterSummon@@SA_NPBVCombatController@@PBVCombatInventoryItemMagic@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_1408356e0: looks up a cached float pair in self's table, gates on target, and returns a flag byte.
// sub_1402676c0 = BSPointerHandle::get, sub_140833780 = CombatMagicCaster::CheckTargetValid, sub_140ce25f0 = CRC32Calculator::SizeOf64
// static
__int64 CombatMagicCasterSummon::CheckShouldEquip(CombatController* apCombatController /* name src: FO4_PDB */, float* apMagicItem /* name src: FO4_PDB */) {
    SKD_FN(1408356e0);
    unsigned char result = 0;  // src: GUESS (medium) returned flag byte
    unsigned hash;  // src: GUESS (low) CRC of the cache key
    u64 zeroPair;  // src: GUESS (medium) fallback float pair storage
    Struct_140563540* table;  // src: GUESS (medium) cache table owned by self
    Opaque_1408356e0_bucketHead* bucketHead;  // src: GUESS (low) bucket array head
    char* bucketBase;  // src: GUESS (low) bucket array base
    Struct_1408356e0_node* node;  // src: GUESS (low) cache list node
    float* cachedPair;  // src: GUESS (medium) float pair found or fallback
    bool atEnd;  // src: GUESS (low) loop termination flag
    unsigned ownerId;  // src: GUESS (low) id of the owning handle
    Actor* owner;  // src: GUESS (low) owning pointer [retyped owner -> Actor: GUESS (confidence: medium), read off the code]
    Struct_1408356e0_handleRef* handleRef = 0;  // src: GUESS (medium) refcounted handle taken from owner
    MagicItem* vtblValue;  // src: GUESS (low) value from target vtable slot 0xB0
    // splitlocal_fix: retail stack record rsp+0x38..0x48 {ownerIdSlot +0x0, ownerSlot +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v17[0x8 + 0x10];
    using slf_v17_t0 = unsigned;
    slf_v17_t0& ownerIdSlot = *reinterpret_cast<slf_v17_t0*>(slf_v17 + 0x8 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v17_t0) <= 0x8, "splitlocal_fix: ownerIdSlot overruns its retail slot");
    using slf_v17_t1 = char*;
    slf_v17_t1& ownerSlot = *reinterpret_cast<slf_v17_t1*>(slf_v17 + 0x8 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v17_t1) <= 0x8, "splitlocal_fix: ownerSlot overruns its retail slot");
    // splitlocal_fix: retail stack record rsp+0x28..0x38 {handleOut +0x0, handleCopy +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v15[0x8 + 0x10];
    using slf_v15_t0 = char*;
    slf_v15_t0& handleOut = *reinterpret_cast<slf_v15_t0*>(slf_v15 + 0x8 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v15_t0) <= 0x8, "splitlocal_fix: handleOut overruns its retail slot");
    using slf_v15_t1 = char*;
    slf_v15_t1& handleCopy = *reinterpret_cast<slf_v15_t1*>(slf_v15 + 0x8 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v15_t1) <= 0x8, "splitlocal_fix: handleCopy overruns its retail slot");
    if (!CombatController_IsFleeing((char*)apCombatController)) {
        table = apCombatController->blackboard;
        handleRef = 0;
        zeroPair = 0;
        ((void (*)(unsigned* out, unsigned long long key))BSCRC32_CRC_8Bytes)(&hash, (unsigned long long)MagicSummonRestrictionTimerKey);
        bucketBase = (char*)table->unk28;
        if (bucketBase) {
            node = &((Struct_1408356e0_node*)bucketBase)[(unsigned long long)(hash & (table->unk0C - 1))];
            for (atEnd = node->unk10 == nullptr; !atEnd; atEnd = (char*)node == (char*)table->unk18) {
                if ((char*)node->unk00 == MagicSummonRestrictionTimerKey) {
                    cachedPair = (float*)((char*)table->unk30 + node->unk08);
                    goto LABEL9;
                }
                node = (Struct_1408356e0_node*)node->unk10;
            }
        }
        zeroPair = 0;
        cachedPair = (float*)&zeroPair;
    LABEL9:
        // Gate: the cached threshold must exceed the pair's second value, and target must pass.
        if ((float)(AITimer_fTimer - cachedPair[0]) > cachedPair[1] && CombatMagicCaster_CheckCost(apCombatController, apMagicItem)) {
            if (apCombatController->cacheCount) {
                owner = apCombatController->cachedAttacker;
                ownerId = 0;
            } else {
                ownerId = apCombatController->attackerHandle;
                owner = 0;
            }
            ownerIdSlot = ownerId;
            ownerSlot = (char*)owner;
            handleOut = 0;
            if (ownerId) {
                ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&ownerIdSlot, &handleOut);  // src: GUESS (low)
                handleRef = (Struct_1408356e0_handleRef*)handleOut;
                owner = (Actor*)handleOut;
                handleCopy = handleOut;
            } else {
                handleCopy = (char*)owner;
            }
            vtblValue = ((CombatInventoryItemMagic*)apMagicItem)->GetMagic();
            if (!((bool (*)(char* a, __int64 b))CombatMagicCaster_CheckAlreadyCast_338f0)((char*)owner, (__int64)vtblValue) && ((bool (*)(char* a, char* b, float* c))CombatMagicCaster_CheckTargetValid_33780)((char*)apCombatController, (char*)owner, apMagicItem)) {
                if (apMagicItem[0xE] <= fCombatMagicDefaultLongDuration)
                    result = ((unsigned char (*)(char* p))CombatState_CheckTargetEngaged)((char*)apCombatController->state);
                else
                    result = ((Struct_1408356e0_state*)apCombatController->state)->unk05;
            }
            // Release the handle reference when this was the last user.
            if (handleRef && ((_InterlockedExchangeAdd((volatile long*)&handleRef->unk28, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)&handleRef->unk20)->DeleteThis();
        }
    }
    return result;
}

// sub_140850df0  name: CombatMagicCasterSummon::GetObjectType  // src: LE_MAP (?GetObjectType@CombatMagicCasterSummon@@UBEIXZ, LE matcher vtable pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 2)
// sub_140850df0: function-local magic static (TLS-gated fast path, one-time init of CombatMagicCasterSummon tag)
unsigned CombatMagicCasterSummon::GetObjectType_140850df0() {
    SKD_FN(140850df0);
    // per-thread block indexed by DAT_14369a278 (TLS slot)
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    // fast path: cached hash already published for this thread's init state
    if (CombatMagicCasterSummon_GetObjectType_50df0_guard <= tlsData->initThreadEpoch)
        return CombatMagicCasterSummon_GetObjectType_50df0_static_int;
    try {
        crt_Init_thread_header(&CombatMagicCasterSummon_GetObjectType_50df0_guard);
        // another thread finished the one-time init while we waited on the guard
        if (CombatMagicCasterSummon_GetObjectType_50df0_guard != -1)
            return CombatMagicCasterSummon_GetObjectType_50df0_static_int;
        CombatMagicCasterSummon_GetObjectType_50df0_static_int = BSCRC32_Hash("CombatMagicCasterSummon");
        crt_Init_thread_footer(&CombatMagicCasterSummon_GetObjectType_50df0_guard);
    } catch (...) {
        throw;
    }
    return CombatMagicCasterSummon_GetObjectType_50df0_static_int;
}
