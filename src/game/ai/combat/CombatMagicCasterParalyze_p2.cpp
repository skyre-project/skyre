// CombatMagicCasterParalyze: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMagicCasterParalyze.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatMagicCasterParalyze.cpp.
#include "types/CombatMagicCasterParalyze.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/CombatController.h"
#include "types/Struct_140563540.h"
#include "types/Struct_140824a00.h"
#include "types/MagicItem.h"
#include "types/CombatInventoryItemMagicT.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct Actor;
struct CombatInventoryItemMagicT;
struct MagicItem;
struct TESObjectREFR;
namespace {
// Struct_140837fd0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140837fd0_node {
    void* key;                        // 00  src: GUESS (medium)
    unsigned int valueOffset;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140837fd0_node) == 0x18, "Struct_140837fd0_node layout");
}
extern "C" unsigned int CombatController_IsFleeing(void* a);  // 140561300
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" char CombatMagicCaster_CheckCost(void* a, CombatInventoryItemMagicT* b);  // 140833660
extern "C" char CombatMagicCaster_CheckAlreadyCast_338f0(Actor* self, MagicItem* a2);  // 1408338f0
extern "C" bool CombatMagicCaster_CheckTargetValid_33780(void* a, Actor* b, void* c);  // 140833780
extern "C" float CombatUtilities_CalculateAttackRange(Actor* a1, TESObjectREFR* a2);  // 14086b240
extern "C" char DAT_143254a50[];
extern "C" char DAT_14324430c[];
extern "C" char DAT_1420a2f98[];
namespace {
struct RefHold {
    char* p;
    RefHold() : p(0) {}
    // Drops the handle's reference on scope exit.
    ~RefHold() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
// sub_14084b6c0: CombatMagicCasterParalyze autoregister ctor; registers 6 combat-item factories and sets 6 vtable slots.
// Opaque_14084b6c0_scratch: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14084b6c0_scratch;
namespace {
// Struct_14084b6c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14084b6c0_self {
    void* registrationCaster;                        // 00  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationMagicItem;                        // 08  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationShoutItem;                        // 10  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationStaffItem;                        // 18  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationPotionItem;                        // 20  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationScrollItem;                        // 28  src: GUESS (medium) (holds the method table that registers this class)
};
static_assert(sizeof(Struct_14084b6c0_self) == 0x30, "Struct_14084b6c0_self layout");
}
typedef unsigned long long u64;
struct Map;
extern "C" char DAT_141948900[];
extern "C" char DAT_141948940[];
extern "C" char DAT_141948980[];
extern "C" char DAT_1419489c0[];
extern "C" char DAT_141948a00[];
extern "C" char DAT_141948a40[];
extern "C" char DAT_141948a80[];
extern "C" char DAT_141948ac0[];
extern "C" char DAT_141948b00[];
extern "C" char DAT_141948b40[];
extern "C" char DAT_141948b80[];
extern "C" char DAT_141948be0[];
extern "C" char DAT_141948c00[];
extern "C" char DAT_141948c20[];
extern "C" char DAT_141948c40[];
extern "C" char DAT_141948c60[];
extern "C" char DAT_141948c80[];
extern "C" unsigned int CombatMagicCasterParalyze_GetObjectType_50b70(void* self);  // 140850b70
extern "C" unsigned CombatInventoryItemMagicT_GetObjectType_4df30(void);  // 14084df30
extern "C" unsigned CombatInventoryItemMagicT_GetObjectType_4f880(void);  // 14084f880
extern "C" unsigned CombatInventoryItemMagicT_GetObjectType_500f0();  // 1408500f0
extern "C" unsigned CombatInventoryItemMagicT_GetObjectType_4e7a0(void);  // 14084e7a0
extern "C" unsigned CombatInventoryItemMagicT_GetObjectType_4f010(void);  // 14084f010
extern "C" void* BSTSingletonImplicit_QInstance_0dc90(void);  // 14080dc90
extern "C" bool BSScatterTable_Insert_0d6f0(void*, void*, void*, void*);  // 14080d6f0
// 14080d6f0
namespace {
typedef bool (*RegFn4)(Map*, int*, u64*, void*);
__forceinline void reg_factory(unsigned* key /* src: GUESS (medium) */,
                               void** val /* src: GUESS (medium) */,
                               void* scratch /* src: GUESS (low) */) {
    BSScatterTable_Insert_0d6f0((char*)BSTSingletonImplicit_QInstance_0dc90() + 8, key, val, scratch);
}
}

// sub_140837fd0  name: CombatMagicCasterParalyze::CheckShouldEquip  // src: LE_MAP (?CheckShouldEquip@CombatMagicCasterParalyze@@SA_NPBVCombatController@@PBVCombatInventoryItemMagic@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140837fd0: table-lookup threshold check with refcounted helper objects; returns bool result.
// static
bool CombatMagicCasterParalyze::CheckShouldEquip(CombatController* apCombatController /* name src: FO4_PDB */, CombatInventoryItemMagicT* apMagicItem /* name src: FO4_PDB */) {
    SKD_FN(140837fd0);
    bool result = false;  // src: GUESS (high)
    if (CombatController_IsFleeing(apCombatController))
        return result;

    Struct_140563540* lookupTable = apCombatController->blackboard;  // src: GUESS (medium)
    u64 zeroDefault = 0;  // src: GUESS (medium)
    unsigned hashKey;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hashKey, (unsigned long long)MagicParalyzeRestrictionTimerKey);

    // Hash-bucket lookup; falls back to a zeroed default when the key is absent.
    float* thresholds = 0;  // src: GUESS (medium)
    char* buckets = (char*)lookupTable->buckets;  // src: GUESS (medium)
    if (buckets) {
        Struct_140837fd0_node* node = (Struct_140837fd0_node*)(buckets + 0x18ull * (hashKey & (lookupTable->capacity - 1)));  // src: GUESS (medium)
        if (node->next != nullptr) {
            for (;;) {
                if (node->key == (void*)MagicParalyzeRestrictionTimerKey) {
                    thresholds = (float*)((char*)lookupTable->valueStorage + node->valueOffset);
                    break;
                }
                node = (Struct_140837fd0_node*)node->next;
                if ((char*)node == (char*)lookupTable->sentinel)
                    break;
            }
        }
    }
    if (!thresholds) {
        zeroDefault = 0;
        thresholds = (float*)&zeroDefault;
    }

    if (!((*(float*)AITimer_fTimer - thresholds[0]) > thresholds[1]))
        return result;

    MagicItem* targetActor = apMagicItem->GetMagic();  // src: GUESS (medium)
    Actor* refA;  // src: GUESS (low) [retyped refA -> Actor: GUESS (confidence: medium), read off the code]
    unsigned idA;  // src: GUESS (low)
    if (((unsigned (*)(char*))(*(const MagicItem_vtbl**)(targetActor))->GetDelivery)((char*)targetActor)) {
        if (apCombatController->cacheCount) {
            refA = apCombatController->cachedTarget;
            idA = 0;
        } else {
            idA = apCombatController->targetHandle;
            refA = 0;
        }
    } else {
        if (apCombatController->cacheCount) {
            refA = apCombatController->cachedAttacker;
            idA = 0;
        } else {
            idA = apCombatController->attackerHandle;
            refA = 0;
        }
    }

    unsigned keyA = idA;  // src: GUESS (low)
    Actor* refACopy = refA;  // src: GUESS (low)
    RefHold holdA;  // src: GUESS (low)
    if (idA) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&keyA, &holdA.p);  // src: GUESS (low)
        refA = (Actor*)holdA.p;
    }

    if (CombatMagicCaster_CheckCost(apCombatController, apMagicItem)) {
        MagicItem* targetRef = apMagicItem->GetMagic();  // src: GUESS (medium)
        if (!CombatMagicCaster_CheckAlreadyCast_338f0(refA, targetRef) && CombatMagicCaster_CheckTargetValid_33780(apCombatController, refA, apMagicItem)) {
            unsigned idB;  // src: GUESS (low)
            char* refB;  // src: GUESS (low)
            if (apCombatController->cacheCount) {
                refB = (char*)apCombatController->cachedAttacker;
                idB = 0;
            } else {
                idB = apCombatController->attackerHandle;
                refB = 0;
            }
            unsigned keyB = idB;  // src: GUESS (low)
            Actor* refBCopy = (Actor*)refB;  // src: GUESS (low)
            RefHold holdB;  // src: GUESS (low)
            if (idB) {
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&keyB, &holdB.p);  // src: GUESS (low)
                refB = holdB.p;
            }

            float dist = CombatUtilities_CalculateAttackRange(refA, (TESObjectREFR*)refB);  // src: GUESS (medium)
            Struct_140824a00* cfg = (Struct_140824a00*)apCombatController->inventory;  // src: GUESS (medium)
            float baseThreshold = cfg->unk1B8;  // src: GUESS (medium)
            float maxVal = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(baseThreshold), _mm_set_ss(dist)));  // src: GUESS (medium)
            float total = *(float*)fCombatMagicParalyzeDistance + maxVal;  // src: GUESS (medium)
            if (total > cfg->targetDistance)
                result = true;
        }
    }
    return result;
}

// sub_14084b6c0  name: CombatMagicCasterParalyze::CombatMagicCasterParalyze  // src: GUESS (confidence: high) (writes six vtable slots and registers six factories; callee names the class)
// sub_14084b6c0: CombatMagicCasterParalyze autoregister ctor; registers 6 combat-item factories and sets 6 vtable slots.
void** CombatMagicCasterParalyze::Construct_14084b6c0() {
    SKD_FN(14084b6c0);
    Struct_14084b6c0_self* self /* src: GUESS (medium) */ = (Struct_14084b6c0_self*)this;
    unsigned factoryId;  // src: GUESS (medium)
    void* slotAddr;  // src: GUESS (medium)
    Opaque_14084b6c0_scratch* scratch;  // src: GUESS (low)
    try {
        factoryId = CombatMagicCasterParalyze_GetObjectType_50b70(self);
        self->registrationCaster = AutoRegisterFactory_int_CombatObject_256_vftable_10;
        slotAddr = self;
        reg_factory(&factoryId, &slotAddr, &scratch);
        self->registrationCaster = AutoRegisterCombatObject_CombatMagicCasterParalyze_vftable;
        factoryId = CombatInventoryItemMagicT_GetObjectType_4df30();
        self->registrationMagicItem = AutoRegisterFactory_int_CombatObject_256_vftable_11;
        slotAddr = &self->registrationMagicItem;
        reg_factory(&factoryId, &slotAddr, &scratch);
        self->registrationMagicItem = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCast_vftable_2;
        factoryId = CombatInventoryItemMagicT_GetObjectType_4f880();
        self->registrationShoutItem = AutoRegisterFactory_int_CombatObject_256_vftable_12;
        slotAddr = &self->registrationShoutItem;
        reg_factory(&factoryId, &slotAddr, &scratch);
        self->registrationShoutItem = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCast_vftable_3;
        factoryId = CombatInventoryItemMagicT_GetObjectType_500f0();
        self->registrationStaffItem = AutoRegisterFactory_int_CombatObject_256_vftable_13;
        slotAddr = &self->registrationStaffItem;
        reg_factory(&factoryId, &slotAddr, &scratch);
        self->registrationStaffItem = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCast_vftable_3;
        factoryId = CombatInventoryItemMagicT_GetObjectType_4e7a0();
        self->registrationPotionItem = AutoRegisterFactory_int_CombatObject_256_vftable_14;
        slotAddr = &self->registrationPotionItem;
        reg_factory(&factoryId, &slotAddr, &scratch);
        self->registrationPotionItem = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCas_vftable_3;
        factoryId = CombatInventoryItemMagicT_GetObjectType_4f010();
        self->registrationScrollItem = AutoRegisterFactory_int_CombatObject_256_vftable_15;
        slotAddr = &self->registrationScrollItem;
        reg_factory(&factoryId, &slotAddr, &scratch);
        self->registrationCaster = AutoRegisterCombatMagicCaster_CombatMagicCasterParalyze_vftable;
        self->registrationMagicItem = AutoRegisterCombatMagicCaster_CombatMagicCasterParalyze_vftable_AutoRegisterCombatObject;
        self->registrationShoutItem = AutoRegisterCombatMagicCaster_CombatMagicCasterParalyze_vftable_AutoRegisterCombatObject_2;
        self->registrationStaffItem = AutoRegisterCombatMagicCaster_CombatMagicCasterParalyze_vftable_AutoRegisterCombatObject_3;
        self->registrationPotionItem = AutoRegisterCombatMagicCaster_CombatMagicCasterParalyze_vftable_AutoRegisterCombatObject_4;
        self->registrationScrollItem = AutoRegisterCombatMagicCaster_CombatMagicCasterParalyze_vftable_AutoRegisterCombatObject_5;
    } catch (...) {
        throw;
    }
    return (void**)self;
}
