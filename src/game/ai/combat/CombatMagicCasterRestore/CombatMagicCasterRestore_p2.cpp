// CombatMagicCasterRestore: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMagicCasterRestore.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatMagicCasterRestore.cpp.
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/CombatMagicTargetHandle.h"
#include "types/CombatBlackboard.h"
#include "types/CombatInventoryItemMagic.h"
#include "types/CombatController.h"
#include "types/CombatMagicCasterRestore.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Effect.h"
#include "types/MagicItem.h"
#include "types/CombatInventoryItemMagicT.h"
#include "types/EffectSetting.h"
#include <stdint.h>

namespace {
// Struct_RelGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RelGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
struct Actor;
struct CombatController;
struct CombatMagicCasterRestore;

namespace {
// Struct_140834fe0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140834fe0_bucket {
    void* key;                        // 00  src: GUESS (medium)
    unsigned int valueOffset;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140834fe0_bucket) == 0x18, "Struct_140834fe0_bucket layout");
}
extern "C" char DAT_14324430c[];
extern "C" char DAT_1420a2a58[];
extern "C" char DAT_143254a10[];
extern "C" void CombatMagicCasterRestore_CheckTotalMagnitude(CombatMagicCasterRestore*, const CombatController*, float);  // 1408354c0
extern "C" bool CombatMagicCasterRestore_CheckRestoreTarget(const CombatController*, Actor*, unsigned int, char);  // 140835240
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
namespace {
struct Rel {
    char* obj;  // src: GUESS (low)
    ~Rel() {
        if (obj) {
            if ((((unsigned)_InterlockedExchangeAdd((volatile long*)(obj + 0x28), -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)(obj + 0x20))->DeleteThis();
        }
    }
};
}
struct CombatInventoryItemMagicT;
struct MagicItem;
namespace {
// Struct_140834cb0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140834cb0_node {
    void* key;                        // 00  src: GUESS (medium)
    unsigned int valueOffset;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140834cb0_node) == 0x18, "Struct_140834cb0_node layout");
}
extern "C" char CombatMagicCaster_CheckAlreadyCast_338f0(Actor* self, MagicItem* a2);  // 1408338f0
extern "C" char CombatMagicCaster_CheckCost(void* a1, CombatInventoryItemMagicT* a2);  // 140833660
extern "C" bool CombatMagicCaster_CheckTargetValid_33780(void* self, Actor* a2, void* a3);  // 140833780
namespace {
struct RelGuard {
    char* p;  // src: GUESS (low) (refcounted object released on scope exit)
    ~RelGuard() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)&((Struct_RelGuard_p*)p)->unk28[0], -1);
            if (((unsigned)(old - 1) & 0x3ff) == 0)
                ((NiRefObject*)&((Struct_RelGuard_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}

// sub_140834fe0  name: CombatMagicCasterRestore::CheckStopCast  // src: COMMONLIB (vtable slot 0x7: bool CheckStopCast(CombatController* a_combatController) override)
// sub_140834fe0: cached-lookup test with vfunc fallback, then conditional refcount release.
unsigned int CombatMagicCasterRestore::CheckStopCast_140834fe0(CombatController* apCombatController /* name src: FO4_PDB */) {
    SKD_FN(140834fe0);
    float elapsed /* src: GUESS (medium) */ = *(float*)AITimer_fTimer - this->concentrationCastTimeStamp.timeStamp;
    CombatMagicCasterRestore_CheckTotalMagnitude(this, apCombatController, this->inventoryItem->power * elapsed);
    Rel g;
    g.obj = 0;
    if (elapsed > *(float*)fCombatMagicConcentrationMinCastTime) {
        CombatBlackboard* cacheOwner = apCombatController->blackboard;  // src: GUESS (low)
        s64 fallbackEntry = 0;  // src: GUESS (low)
        unsigned hashValue;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hashValue, (unsigned long long)MagicRestoreRestrictionTimerKey);
        char* buckets = (char*)cacheOwner->mapEntries;  // src: GUESS (medium)
        float* cachedEntry;  // src: GUESS (medium)
        if (buckets) {
            Struct_140834fe0_bucket* bucket = (Struct_140834fe0_bucket*)(buckets + 0x18ULL * (hashValue & (cacheOwner->mapCapacity - 1)));  // src: GUESS (medium)
            for (bool done = bucket->next == nullptr; !done; done = (char*)bucket == (char*)cacheOwner->mapSentinel) {
                if ((char*)bucket->key == (char*)MagicRestoreRestrictionTimerKey) {
                    cachedEntry = (float*)((char*)cacheOwner->stackBuffer + bucket->valueOffset);
                    goto LABEL_9;
                }
                bucket = (Struct_140834fe0_bucket*)bucket->next;
            }
        }
        fallbackEntry = 0;
        cachedEntry = (float*)&fallbackEntry;
    LABEL_9:
        if ((*(float*)AITimer_fTimer - cachedEntry[0]) <= cachedEntry[1])
            return 1;
    }
    char targetHandleStorage[24];  // src: GUESS (low)
    CombatMagicTargetHandle* targetHandle /* src: GUESS (medium) */ = (CombatMagicTargetHandle*)this->GetMagicTarget(targetHandleStorage, (char*)apCombatController);
    long long resolved[2];  // src: GUESS (low)
    resolved[0] = 0;
    Actor* target /* src: GUESS (medium) */;  // src: GUESS (confidence: low) (read off the code: target -> Actor)
    if (targetHandle->handle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(targetHandle, &resolved[0]);
        g.obj = (char*)resolved[0];
        target = (Actor*)resolved[0];
    } else {
        target = (Actor*)targetHandle->target;
    }
    resolved[1] = (long long)target;
    bool stopAllowed /* src: GUESS (low) */ = CombatMagicCasterRestore_CheckRestoreTarget(apCombatController, target, *(unsigned*)this->primaryAV, true) == 0;
    return (unsigned int)(unsigned char)(stopAllowed);
}

// sub_140834cb0  name: CombatMagicCasterRestore::CheckShouldEquip  // src: LE_MAP (?CheckShouldEquip@CombatMagicCasterRestore@@SA_NPBVCombatController@@PBVCombatInventoryItemMagic@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// Resolves a map entry for a key, runs a virtual-dispatch check chain, and returns a bool result (sub_140834cb0).
// static
bool CombatMagicCasterRestore::CheckShouldEquip(CombatController* apCombatController /* name src: FO4_PDB */, CombatInventoryItemMagicT* apMagicItem /* name src: FO4_PDB */) {
    SKD_FN(140834cb0);
    RelGuard g = {0};  // src: GUESS (low) (releases the handle target on return)
    bool result = false;  // src: GUESS (medium)
    CombatBlackboard* table = (CombatBlackboard*)*(char**)&apCombatController->blackboard;  // src: GUESS (medium)
    u64 fallbackEntry = 0;  // src: GUESS (medium)
    unsigned hash = 0;  // src: GUESS (low)
    float* entryValues = 0;  // src: GUESS (medium)
    char* bucketArray = 0;  // src: GUESS (medium)
    Struct_140834cb0_node* node = 0;  // src: GUESS (medium)
    bool atEnd = false;  // src: GUESS (medium)
    MagicItem* target = 0;  // src: GUESS (medium)
    Actor* cacheRef = 0;  // src: GUESS (medium) [retyped cacheRef -> Actor: GUESS (confidence: medium), read off the code]
    unsigned key = 0;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x38..0x48 {keyHandle +0x0, keyPtr +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v16[0x8 + 0x10];  // src: GUESS (low) (stack record backing storage)
    using slf_v16_t0 = unsigned;
    slf_v16_t0& keyHandle = *reinterpret_cast<slf_v16_t0*>(slf_v16 + 0x8 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v16_t0) <= 0x8, "splitlocal_fix: v16 overruns its retail slot");
    using slf_v16_t1 = char*;
    slf_v16_t1& keyPtr = *reinterpret_cast<slf_v16_t1*>(slf_v16 + 0x8 + 0x8);  // src: GUESS (medium)
    static_assert(sizeof(slf_v16_t1) <= 0x8, "splitlocal_fix: v17 overruns its retail slot");
    keyHandle = 0;
    keyPtr = 0;
    char* outPtr[2];  // src: GUESS (medium)

    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)MagicRestoreRestrictionTimerKey);
    bucketArray = (char*)table->mapEntries;
    if (bucketArray) {
        node = &((Struct_140834cb0_node*)bucketArray)[(hash & (unsigned)(table->mapCapacity - 1))];
        atEnd = node->next == nullptr;
        while (!atEnd) {
            if (node->key == (void*)MagicRestoreRestrictionTimerKey) {
                entryValues = (float*)((char*)table->stackBuffer + node->valueOffset);
                goto LABEL_8;
            }
            node = (Struct_140834cb0_node*)node->next;
            atEnd = ((char*)node == (char*)table->mapSentinel);
        }
    }
    fallbackEntry = 0;
    entryValues = (float*)&fallbackEntry;
LABEL_8:
    if ((*(float*)AITimer_fTimer - entryValues[0]) > entryValues[1] && CombatMagicCaster_CheckCost(apCombatController, apMagicItem)) {
        target = apMagicItem->GetMagic();
        if (target->GetDelivery()) {
            if (apCombatController->cacheCount) {
                cacheRef = (Actor*)*(char**)&apCombatController->cachedTarget;
                key = 0;
                goto LABEL_18;
            }
            key = apCombatController->targetHandle;
        } else {
            if (apCombatController->cacheCount) {
                cacheRef = (Actor*)*(char**)&apCombatController->cachedAttacker;
                key = 0;
            LABEL_18:
                keyHandle = key;
                keyPtr = (char*)cacheRef;
                outPtr[0] = 0;
                if (key) {
                    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&keyHandle, outPtr);
                    g.p = outPtr[0];
                    cacheRef = (Actor*)outPtr[0];
                }
                outPtr[1] = (char*)cacheRef;
                if (cacheRef && !CombatMagicCaster_CheckAlreadyCast_338f0(cacheRef, target) && CombatMagicCaster_CheckTargetValid_33780(apCombatController, cacheRef, apMagicItem))
                    result = ((bool (*)(const CombatController* a1, Actor* a2, unsigned int a3, char a4))CombatMagicCasterRestore_CheckRestoreTarget)(apCombatController, cacheRef, ((EffectSetting*)(((Effect*)apMagicItem->effect)->baseEffect))->data.primaryAV, 0);
                return result;
            }
            key = apCombatController->attackerHandle;
        }
        cacheRef = 0;
        goto LABEL_18;
    }
    return result;
}
