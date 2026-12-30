// CombatMagicCasterDisarm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMagicCasterDisarm.h
#include "types/CombatInventoryItemMagic.h"
#include "types/Actor.h"
#include "types/Struct_140563540.h"
#include "types/CombatController.h"
#include "types/CombatMagicCasterDisarm.h"
#include "types/TESObjectWEAP.h"
#include <intrin.h>
#include <stdint.h>
#include "types/NiRefObject.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "types/MagicItem.h"
#include "types/InventoryEntryData.h"
#include "types/TESBoundObject.h"
#include "types/CombatInventoryItemMagicT.h"
#include "skd_ints.h"

namespace {
// Struct_140835fb0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140835fb0_entry {
    void* key;                        // 00  src: GUESS (medium)
    unsigned int valueOffset;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140835fb0_entry) == 0x18, "Struct_140835fb0_entry layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool CombatMagicCaster_CheckTargetValid_33780(char* self, long long a2, long long* a3);  // 140833780
extern "C" bool CombatMagicCaster_CheckStartCast_339f0(char* self, char* apCombatController);  // 1408339f0
extern "C" float CombatUtilities_GetAttackerTargetExtents(char* p1, char* p2);  // 1408669a0
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(void* a, void* b);  // 14086a730
extern "C" void CombatUtilities_CalculateItemRanges(char* self, char* obj, float* out0, float* out1, char* extra);  // 14086aca0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" float DAT_1420a2e00;
extern "C" float DAT_14324430c;
extern "C" char DAT_143254a30[];
namespace {

struct HandleEntry {
    unsigned int handle;
    unsigned int pad;
    char* ptr;
};

struct RefGuard {
    char* p;
    char* p2;
    __forceinline RefGuard() : p(nullptr), p2(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}
extern "C" float DAT_1420a2e18;
extern "C" __int64 BSTPointerHashMap_FindOrInsert(void* a, void* b, void* c);  // 14084a5b0
extern "C" char DAT_141953718[];
extern "C" void NiRefObject_dtor_54f30(NiRefObject*);  // 140854f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_140835d50_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140835d50_this {
    unsigned char _pad_0[0x2C];
    unsigned int targetHandle;  // 2C  src: GUESS (low) (field of CombatController)
    unsigned char _pad_30[0x98];
    unsigned int cacheCount;  // C8  src: GUESS (low) (field of CombatController)
    unsigned char _pad_CC[0x4];
    char* cachedAttacker;                        // D0  src: GUESS (low) (field of CombatController)
    char* cachedTarget;                        // D8  src: GUESS (low) (field of CombatController)
};
}
namespace {
// Struct_140835d50_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140835d50_item {
    unsigned char _pad_0[0x1B0];
    float targetDistance;  // 1B0  src: GUESS (low)
};
}
// Opaque_14086afe0_params: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14086afe0_params;
namespace {
// Struct_140835d50_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140835d50_node {
    void* key;                        // 00  src: GUESS (medium)
    unsigned int storageOffset;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
}
namespace {
// Struct_140835d50_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140835d50_table {
    unsigned char _pad_0[0xC];
    unsigned int mapCapacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* buckets;                        // 28  src: GUESS (low)
    void* storage;                        // 30  src: GUESS (medium)
};
}
extern "C" bool CombatController_IsFleeing(char* a);  // 140561300
extern "C" double CombatUtilities_CalculateItemMaxRange(Actor* self, TESBoundObject* a, Opaque_14086afe0_params* b);
extern "C" bool CombatMagicCaster_CheckCost(char* a1, char** a2);  // 140833660
namespace {
struct HRef {
    char* p;
    ~HRef() {
        if (p && (_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
namespace {
struct HSrc {
    unsigned h;
    char* p;
};
}
namespace {
// Struct_140850970_threadBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140850970_threadBlock {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_140850970_threadBlock) == 0x2A10, "Struct_140850970_threadBlock layout");
}
extern "C" unsigned int BSCRC32_Hash(const char* s /* src: GUESS (high) */);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard /* src: GUESS (medium) */);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard /* src: GUESS (medium) */);  // 1415a7d0c
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1432546f4;
extern "C" unsigned DAT_1432546f0;

// sub_140835fb0  name: CombatMagicCasterDisarm::CheckStartCast  // src: COMMONLIB (vtable slot 0x6: bool CheckStartCast(CombatController* a_combatController) override)
// Reconstructed sub_140835fb0: evaluates distance condition between target and actor using scatter-table timer and handle guards.
unsigned int CombatMagicCasterDisarm::CheckStartCast_140835fb0(CombatController* apCombatController /* name src: FO4_PDB */) {
    SKD_FN(140835fb0);
    bool res = false;  // src: GUESS (medium) (result of the gate, returned as bool)
    Struct_140563540* scatterTable = apCombatController->blackboard;  // src: GUESS (medium) (scatter table read from controller)
    unsigned long long defaultValue = 0;  // src: GUESS (medium) (fallback timer payload)
    unsigned int keyHash = 0;  // src: GUESS (medium) (hash of the DAT_143254a30 key)
    BSCRC32_CRC_8Bytes(&keyHash, (unsigned long long)MagicDisarmRestrictionTimerKey);

    float* timerValues;  // src: GUESS (medium) (pair of floats read from the table)
    char* buckets = (char*)scatterTable->buckets;
    if (buckets) {
        Struct_140835fb0_entry* entry = (Struct_140835fb0_entry*)(buckets + 0x18ULL * (keyHash & (scatterTable->capacity - 1)));
        if (entry->next != nullptr) {
            char* sentinel = (char*)scatterTable->sentinel;
            do {
                if ((char*)entry->key == MagicDisarmRestrictionTimerKey) {
                    timerValues = (float*)((char*)scatterTable->valueStorage + entry->valueOffset);
                    goto found;
                }
                entry = (Struct_140835fb0_entry*)entry->next;
            } while ((char*)entry != sentinel);
        }
    }
    defaultValue = 0;
    timerValues = (float*)&defaultValue;

found:
    if ((AITimer_fTimer - timerValues[0]) > timerValues[1]) {
        char handleBuf[56];  // src: GUESS (low) (scratch buffer passed to the handle lookup)
        HandleEntry* targetHandleEntry = ((HandleEntry * (*)(char*, char*, char*))(*(const CombatMagicCasterDisarm_vtbl**)(this))->GetMagicTarget)((char*)this, handleBuf, (char*)apCombatController);  // src: GUESS (medium) (entry for the target handle)

        RefGuard targetGuard;  // src: GUESS (medium) (holds a ref on the target while in use)
        Actor* targetRef;  // src: GUESS (medium) (resolved target reference) [retyped targetRef -> Actor: GUESS (confidence: medium), read off the code]
        if (targetHandleEntry->handle) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&targetHandleEntry->handle, &targetGuard.p);
            targetRef = (Actor*)targetGuard.p;
            targetGuard.p2 = targetGuard.p;
        } else {
            targetRef = (Actor*)targetHandleEntry->ptr;
            targetGuard.p2 = (char*)targetRef;
        }

        if (targetRef && targetRef->GetDisarmableWeapon()) {
            HandleEntry otherEntry;  // src: GUESS (medium) (second handle entry, the actor side)
            char* otherRef;  // src: GUESS (medium) (resolved actor-side reference)
            unsigned int otherHandle;  // src: GUESS (medium) (handle id of the actor side)
            if (apCombatController->cacheCount) {
                otherRef = (char*)apCombatController->cachedAttacker;
                otherHandle = 0;
            } else {
                otherHandle = apCombatController->attackerHandle;
                otherRef = nullptr;
            }
            otherEntry.handle = otherHandle;
            otherEntry.ptr = otherRef;

            RefGuard otherGuard;  // src: GUESS (medium) (holds a ref on the actor side while in use)
            if (otherHandle) {
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&otherEntry.handle, &otherGuard.p);
                otherRef = otherGuard.p;
                otherGuard.p2 = otherGuard.p;
            } else {
                otherGuard.p2 = otherRef;
            }

            if (CombatMagicCaster_CheckStartCast_339f0((char*)this, (char*)apCombatController) && CombatMagicCaster_CheckTargetValid_33780((char*)apCombatController, (long long)targetRef, (long long*)this->inventoryItem)) {
                float combatRange0 = 0.0f;  // src: GUESS (low) (first out value of the range query)
                float combatRange1 = 0.0f;  // src: GUESS (low) (second out value, the reach term)
                TESObjectWEAP* targetObj = targetRef->GetCurrentWeapon(0);  // src: GUESS (medium) (weapon of the target)
                CombatUtilities_CalculateItemRanges((char*)targetRef, (char*)targetObj, &combatRange0, &combatRange1, nullptr);
                float baseReach = fCombatMagicDisarmDistance;  // src: GUESS (low) (base reach constant)
                float combinedRadius = CombatUtilities_GetAttackerTargetExtents(otherRef, (char*)targetRef);  // src: GUESS (medium) (combined ref radius)
                float thresholdSq = CombatUtilities_CalculateDistanceSquared_6a730(otherRef, targetRef);  // src: GUESS (medium) (squared distance compared against)
                float combinedReach = combinedRadius + (baseReach + combatRange1);  // src: GUESS (medium) (total reach)
                // Start-cast gate: combined reach must exceed the squared-distance threshold d2.
                if ((combinedReach * combinedReach) > thresholdSq) {
                    res = true;
                }
            }
        }
    }
    return (unsigned int)(bool)(res);
}

// sub_140836230  name: CombatMagicCasterDisarm::NotifyStopCast  // src: COMMONLIB (vtable slot 0xc: void NotifyStopCast(CombatController* a_combatController) override)
// Calls BSTPointerHashMap::FindOrInsert with the controller's +0x18 field and a float pair built from two globals.
void CombatMagicCasterDisarm::NotifyStopCast(CombatController* apCombatController /* name src: FO4_PDB */) {
    SKD_FN(140836230);
    CombatController* a_combatController = apCombatController;
    float pair[2];  // src: GUESS (low) two globals packed into a stack array
    Struct_140563540* target = a_combatController->blackboard;  // src: GUESS (low) field at +0x18 passed as first arg
    pair[0] = AITimer_fTimer;
    pair[1] = fCombatMagicDisarmRestrictTime;
    return (void)(BSTPointerHashMap_FindOrInsert(target, MagicDisarmRestrictionTimerKey, pair));
}

// sub_14083efd0  name: CombatMagicCasterDisarm::~CombatMagicCasterDisarm  // src: COMMONLIB (vtable slot 0x0: ~CombatMagicCasterDisarm() override)
// sub_14083efd0: CombatMagicCaster scalar deleting dtor (vptr set, release +0x10 ctrl block, base dtor, optional sized delete 0x20)
CombatMagicCasterDisarm* CombatMagicCasterDisarm::DeletingDtor(unsigned int flags) {
    SKD_FN(14083efd0);
    *(void**)this = CombatMagicCaster_vftable;
    volatile CombatInventoryItemMagic* ctrlBlock = this->inventoryItem;  // src: GUESS (medium) (refcounted block at +0x10, released below)
    if (ctrlBlock && _InterlockedExchangeAdd((volatile long*)&ctrlBlock->_refCount, -1) == 1)
        ((NiRefObject*)ctrlBlock)->DeleteThis();
    NiRefObject_dtor_54f30(this);
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_140835d50  name: CombatMagicCasterDisarm::CheckShouldEquip  // src: LE_MAP (?CheckShouldEquip@CombatMagicCasterDisarm@@SA_NPBVCombatController@@PBVCombatInventoryItemMagic@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// static
bool CombatMagicCasterDisarm::CheckShouldEquip(CombatInventoryItemMagicT* self, CombatInventoryItemMagicT* owner /* src: GUESS (low) */) {
    SKD_FN(140835d50);
    bool result = false;  // src: GUESS (high)
    if (!CombatController_IsFleeing((char*)self)) {
        Struct_140835d50_table* table = (Struct_140835d50_table*)*(char**)&self->itemScore;  // src: GUESS (medium)
        s64 defaultVal = 0;  // src: GUESS (medium)
        unsigned hashKey;  // src: GUESS (medium)
        ((void (*)(unsigned* out, void* key))BSCRC32_CRC_8Bytes)(&hashKey, MagicDisarmRestrictionTimerKey);
        float* entry = 0;  // src: GUESS (medium)
        char* buckets = (char*)table->buckets;  // src: GUESS (medium)
        if (buckets) {
            Struct_140835d50_node* node = (Struct_140835d50_node*)(buckets + 0x18ull * (hashKey & (table->mapCapacity - 1)));  // src: GUESS (medium)
            bool atEnd = node->next == nullptr;  // src: GUESS (medium)
            while (!atEnd) {
                if (node->key == MagicDisarmRestrictionTimerKey) {
                    entry = (float*)((char*)table->storage + node->storageOffset);
                    break;
                }
                node = (Struct_140835d50_node*)node->next;
                atEnd = (char*)node == (char*)table->sentinel;
            }
        }
        if (!entry) {
            defaultVal = 0;
            entry = (float*)&defaultVal;
        }
        if ((AITimer_fTimer - entry[0]) > entry[1]) {
            MagicItem* /* src: FO4_PDB */ target = owner->GetMagic();  // src: GUESS (low)
            HSrc src1;  // src: GUESS (medium)
            if (target->GetDelivery()) {
                if (((Struct_140835d50_this*)self)->cacheCount) {
                    src1.p = ((Struct_140835d50_this*)self)->cachedTarget;
                    src1.h = 0;
                } else {
                    src1.h = ((Struct_140835d50_this*)self)->targetHandle;
                    src1.p = 0;
                }
            } else {
                if (((Struct_140835d50_this*)self)->cacheCount) {
                    src1.p = ((Struct_140835d50_this*)self)->cachedAttacker;
                    src1.h = 0;
                } else {
                    src1.h = self->itemSlot.unk08;
                    src1.p = 0;
                }
            }
            HRef ref1;  // src: GUESS (medium)
            ref1.p = 0;
            Actor* handle;  // src: GUESS (low)
            if (src1.h) {
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&src1.h, &ref1.p);
                handle = (Actor*)ref1.p;
            } else {
                handle = (Actor*)src1.p;
            }
            if (handle && handle->GetDisarmableWeapon()) {
                HSrc src2;  // src: GUESS (medium)
                if (((Struct_140835d50_this*)self)->cacheCount) {
                    src2.p = ((Struct_140835d50_this*)self)->cachedAttacker;
                    src2.h = 0;
                } else {
                    src2.h = self->itemSlot.unk08;
                    src2.p = 0;
                }
                HRef ref2;  // src: GUESS (medium)
                ref2.p = 0;
                if (src2.h)
                    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&src2.h, &ref2.p);
                if (CombatMagicCaster_CheckCost((char*)self, (char**)owner) && ((bool (*)(char* a1, char* a2, char** a3))CombatMagicCaster_CheckTargetValid_33780)((char*)self, (char*)handle, (char**)owner)) {
                    TESBoundObject* magicVal = handle->GetCurrentWeapon(0);  // src: GUESS (low)
                    double value = CombatUtilities_CalculateItemMaxRange(handle, magicVal, 0);  // src: GUESS (low)
                    result = (fCombatMagicDisarmDistance + (float)value) > ((Struct_140835d50_item*)self->item)->targetDistance;
                }
            }
        }
    }
    return result;
}

// sub_140850970  name: CombatMagicCasterDisarm::GetObjectType  // src: LE_MAP (?GetObjectType@CombatMagicCasterDisarm@@UBEIXZ, LE matcher vtable pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 2)
unsigned CombatMagicCasterDisarm::GetObjectType_140850970() {
    SKD_FN(140850970);
    try {
        char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (medium) (TEB thread-local storage pointer)
        Struct_140850970_threadBlock* threadBlock = (Struct_140850970_threadBlock*)*(char**)(tlsBase + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) (per-thread slot block for this TLS index)
        if (CombatMagicCasterDisarm_GetObjectType_50970_guard <= threadBlock->initThreadEpoch)  // already initialised for this thread
            return CombatMagicCasterDisarm_GetObjectType_50970_static_int;
        crt_Init_thread_header(&CombatMagicCasterDisarm_GetObjectType_50970_guard);
        if (CombatMagicCasterDisarm_GetObjectType_50970_guard != -1)
            return CombatMagicCasterDisarm_GetObjectType_50970_static_int;
        CombatMagicCasterDisarm_GetObjectType_50970_static_int = BSCRC32_Hash("CombatMagicCasterDisarm");
        crt_Init_thread_footer(&CombatMagicCasterDisarm_GetObjectType_50970_guard);
        return CombatMagicCasterDisarm_GetObjectType_50970_static_int;
    } catch (...) {
        throw;
    }
}
