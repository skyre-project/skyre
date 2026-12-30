// CombatMagicCasterInvisibility: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMagicCasterInvisibility.h
#include "types/CombatInventoryItemMagic.h"
#include "types/CombatMagicCasterInvisibility.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "types/CombatController.h"
#include "types/Struct_140824a00.h"
#include "types/MagicItem.h"
#include "types/CombatInventoryItemMagicT.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_14084c990.h"
#include "global_names.h"  // global names
struct CombatController;
struct CombatMagicCaster;
extern "C" bool CombatMagicCaster_CheckStartCast_339f0(CombatMagicCaster* self, const CombatController* apCombatController);  // 1408339f0
extern "C" unsigned char CombatMagicCaster_CheckAlreadyCast_33bb0(CombatMagicCaster* self, const CombatController* combatController);  // 140833bb0
extern "C" char DAT_141953718[];
extern "C" void NiRefObject_dtor_54f30(NiRefObject* self);  // 140854f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct Actor;
struct CombatInventoryItemMagicT;
struct MagicItem;
namespace {
// Struct_140836960_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140836960_oldRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140836960_oldRef) == 0xC, "Struct_140836960_oldRef layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" unsigned int CombatController_IsFleeing(void* a);  // 140561300
extern "C" bool CombatController_IsTargetReachable(CombatController* a, float b);  // 140563540
extern "C" char CombatMagicCaster_CheckAlreadyCast_338f0(Actor* a, MagicItem* b);  // 1408338f0
extern "C" char CombatMagicCaster_CheckCost(void* a, CombatInventoryItemMagicT* b);  // 140833660
extern "C" char DAT_1420a2ea8[];
extern "C" int DAT_14325470c;
extern "C" unsigned DAT_143254708;
extern "C" int DAT_14369a278;
extern "C" char DAT_141953860[];
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
// sub_14084b0c0: CombatMagicCasterInvisibility-style object init; registers six factory/combat slots, returns this.
namespace {
// Struct_14084b0c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14084b0c0_self {
    void* registrationCaster;                        // 00  src: GUESS (medium) (holds the method table that registers this class)
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_14084b0c0_self) == 0x30, "Struct_14084b0c0_self layout");
}
typedef unsigned long long u64;
struct Map;
extern "C" unsigned int CombatMagicCasterInvisibility_GetObjectType_509f0(void* self);  // 1408509f0
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4dd80(void);  // 14084dd80
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4f6d0(void);  // 14084f6d0
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4ff40(void);  // 14084ff40
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4e5f0(void);  // 14084e5f0
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4ee60(void);  // 14084ee60
extern "C" bool BSScatterTable_Insert_0d6f0(Map* m, int* pkey, u64* pval);  // 14080d6f0
extern "C" void* BSTSingletonImplicit_QInstance_0dc90(void);  // 14080dc90
extern "C" char DAT_14194e118[];
extern "C" char DAT_14194e218[];
extern "C" char DAT_14194e318[];
extern "C" char DAT_14194e418[];
extern "C" char DAT_14194e518[];
extern "C" char DAT_14194e618[];
extern "C" char DAT_14194e718[];
extern "C" char DAT_14194e758[];
extern "C" char DAT_14194e918[];
extern "C" char DAT_14194e958[];
extern "C" char DAT_14194ea58[];
extern "C" char DAT_14194eb78[];
extern "C" char DAT_14194eb98[];
extern "C" char DAT_14194ebb8[];
extern "C" char DAT_14194ebd8[];
extern "C" char DAT_14194ebf8[];
extern "C" char DAT_14194ec18[];
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_14194ba00[];
extern "C" volatile long DAT_14331c620;

// sub_140836b40  name: CombatMagicCasterInvisibility::CheckStartCast  // src: COMMONLIB (vtable slot 0x6: bool CheckStartCast(CombatController* a_combatController) override)
// sub_140836b40: returns sub_1408339f0(a1,a2) && !sub_140833bb0(a1,a2)
unsigned int CombatMagicCasterInvisibility::CheckStartCast_140836b40(CombatController* apCombatController /* name src: FO4_PDB */) {
    SKD_FN(140836b40);
    return (unsigned int)(bool)(CombatMagicCaster_CheckStartCast_339f0(this, apCombatController) && !CombatMagicCaster_CheckAlreadyCast_33bb0(this, apCombatController));
}

// sub_14083f9a0  name: CombatMagicCasterInvisibility::~CombatMagicCasterInvisibility  // src: COMMONLIB (vtable slot 0x0: ~CombatMagicCasterInvisibility() override)
CombatMagicCasterInvisibility* CombatMagicCasterInvisibility::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083f9a0);
    *(void**)this = CombatMagicCaster_vftable;
    // Refcounted member at +0x10; drop one reference and release it when the count hits zero.
    CombatInventoryItemMagic* rc = this->inventoryItem;  // src: GUESS (medium)
    if (rc && _InterlockedExchangeAdd((volatile long*)rc + 2, -1) == 1)
        rc->DeleteThis();
    NiRefObject_dtor_54f30(this);
    // Bit 0 of flags requests freeing the object (size 0x20).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_140836960  name: CombatMagicCasterInvisibility::CheckShouldEquip  // src: LE_MAP (?CheckShouldEquip@CombatMagicCasterInvisibility@@SA_NPBVCombatController@@PBVCombatInventoryItemMagic@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// static
bool CombatMagicCasterInvisibility::CheckShouldEquip(CombatController* apCombatController /* name src: FO4_PDB */, CombatInventoryItemMagicT* apMagicItem /* name src: FO4_PDB */) {
    SKD_FN(140836960);
    bool result = false;  // src: GUESS (medium)
    Struct_140836960_oldRef* oldRef = 0;  // src: GUESS (low)
    char* pendingRelease = 0;  // src: GUESS (low)
    NiRefObject* refHandle = 0;  // src: GUESS (low)
    int flags;  // src: GUESS (low)
    struct {
        unsigned id;
        unsigned pad;
        char* p;
    } handle;  // src: GUESS (low)
    char* resolved[2];  // src: GUESS (low)
    char* target;  // src: GUESS (low)

    if (apCombatController->cacheCount) {
        target = (char*)apCombatController->cachedAttacker;
        handle.id = 0;
    } else {
        handle.id = apCombatController->attackerHandle;
        target = 0;
    }
    handle.p = target;
    resolved[0] = 0;
    if (handle.id) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle.id, resolved);
        target = resolved[0];
    }
    resolved[1] = target;

    if (CombatMagicCaster_CheckCost(apCombatController, apMagicItem)) {
        MagicItem* candidate = apMagicItem->GetMagic();  // src: GUESS (low)
        if (!CombatMagicCaster_CheckAlreadyCast_338f0((Actor*)target, candidate)) {
            if (CombatController_IsFleeing(apCombatController)) {
                result = true;
            } else {
                Struct_140824a00* holder = (Struct_140824a00*)*(char**)&apCombatController->inventory;  // src: GUESS (low)
                if (holder->targetDistance > *(float*)fCombatMagicInvisibilityDistance_value) {
                    volatile long* ref;  // src: GUESS (low)
                    // take a counted reference on the holder's handle; released below
                    if (holder->unk18) {
                        ref = *(volatile long**)holder->unk08;
                        if (ref)
                            _InterlockedIncrement(ref + 2);
                        refHandle = (NiRefObject*)ref;
                        flags = 1;
                        oldRef = (Struct_140836960_oldRef*)pendingRelease;
                    } else {
                        pendingRelease = 0;
                        flags = 2;
                        ref = 0;
                    }
                    if (flags & 2) {
                        flags &= ~2;
                        if (oldRef) {
                            if (!_InterlockedDecrement((volatile long*)&oldRef->refCount))
                                (*(void (**)(char*))(*(char**)pendingRelease + 8))(pendingRelease);
                        }
                    }
                    if ((flags & 1) && refHandle && _InterlockedExchangeAdd((volatile long*)&refHandle->_refCount, -1) == 1)
                        refHandle->DeleteThis();
                    if (ref && (*(unsigned (**)(volatile long*))(*(char**)ref + 0x48))(ref) == 1)
                        result = CombatController_IsTargetReachable(apCombatController, 0.0f);
                }
            }
        }
    }

    if (resolved[0]) {
        char* base = resolved[0] + 0x20;  // src: GUESS (low)
        int refCount = _InterlockedDecrement((volatile long*)(resolved[0] + 0x28));  // src: GUESS (low)
        if ((refCount & 0x3FF) == 0)
            ((NiRefObject*)base)->DeleteThis();
    }
    return result;
}

// sub_1408509f0  name: CombatMagicCasterInvisibility::GetObjectType  // src: LE_MAP (?GetObjectType@CombatMagicCasterInvisibility@@UBEIXZ, LE matcher vtable pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
// Thread-safe lazy init of cached unsigned from "CombatMagicCasterInvisibility" (sub_1408509f0)
unsigned CombatMagicCasterInvisibility::GetObjectType_1408509f0() {
    SKD_FN(1408509f0);
    try {
        ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TLS array pointer from gs:[0x58])
        int tlsIndex = g_tls_index;  // src: GUESS (medium) (per-thread slot index)
        // Fast path: cached value is valid once the guard is at or below this thread's counter
        if (CombatMagicCasterInvisibility_GetObjectType_509f0_guard <= tlsSlots[tlsIndex]->initThreadEpoch)
            return CombatMagicCasterInvisibility_GetObjectType_509f0_static_int;
        crt_Init_thread_header(&CombatMagicCasterInvisibility_GetObjectType_509f0_guard);
        // Another thread already finished initialising the cache
        if (CombatMagicCasterInvisibility_GetObjectType_509f0_guard != -1)
            return CombatMagicCasterInvisibility_GetObjectType_509f0_static_int;
        CombatMagicCasterInvisibility_GetObjectType_509f0_static_int = BSCRC32_Hash(str_CombatMagicCasterInvisibility);
        crt_Init_thread_footer(&CombatMagicCasterInvisibility_GetObjectType_509f0_guard);
        return CombatMagicCasterInvisibility_GetObjectType_509f0_static_int;
    } catch (...) {
        throw;
    }
}

// sub_14084b0c0  name: CombatMagicCasterInvisibility::CombatMagicCasterInvisibility  // src: GUESS (confidence: medium) (writes vtables into self and five embedded slots, registers each in a global map, returns self)
// sub_14084b0c0: CombatMagicCasterInvisibility-style object init; registers six factory/combat slots, returns this.
void* CombatMagicCasterInvisibility::Construct_14084b0c0() {
    SKD_FN(14084b0c0);
    Struct_14084b0c0_self* self /* src: GUESS (high) */ = (Struct_14084b0c0_self*)this;
    // Each step: set the vtable, register self's slot in the global map under a type hash, then set the final vtable.
    int key;  // src: GUESS (medium)
    u64 value;  // src: GUESS (medium)
    key = CombatMagicCasterInvisibility_GetObjectType_509f0(self);
    self->registrationCaster = AutoRegisterFactory_int_CombatObject_256_vftable_70;
    value = (u64)self;
    BSScatterTable_Insert_0d6f0((Map*)((char*)BSTSingletonImplicit_QInstance_0dc90() + 8), &key, &value);
    self->registrationCaster = AutoRegisterCombatObject_CombatMagicCasterInvisibility_vftable;

    void** slot1 = &self->unk08;  // src: GUESS (medium)
    key = CombatInventoryItemMagicT_GetObjectType_4dd80();
    *slot1 = AutoRegisterFactory_int_CombatObject_256_vftable_71;
    value = (u64)slot1;
    BSScatterTable_Insert_0d6f0((Map*)((char*)BSTSingletonImplicit_QInstance_0dc90() + 8), &key, &value);
    *slot1 = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCast_vftable_12;

    void** slot2 = &self->unk10;  // src: GUESS (medium)
    key = CombatInventoryItemMagicT_GetObjectType_4f6d0();
    *slot2 = AutoRegisterFactory_int_CombatObject_256_vftable_72;
    value = (u64)slot2;
    BSScatterTable_Insert_0d6f0((Map*)((char*)BSTSingletonImplicit_QInstance_0dc90() + 8), &key, &value);
    *slot2 = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCast_vftable_13;

    void** slot3 = &self->unk18;  // src: GUESS (medium)
    key = CombatInventoryItemMagicT_GetObjectType_4ff40();
    *slot3 = AutoRegisterFactory_int_CombatObject_256_vftable_73;
    value = (u64)slot3;
    BSScatterTable_Insert_0d6f0((Map*)((char*)BSTSingletonImplicit_QInstance_0dc90() + 8), &key, &value);
    *slot3 = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCast_vftable_13;

    void** slot4 = &self->unk20;  // src: GUESS (medium)
    key = CombatInventoryItemMagicT_GetObjectType_4e5f0();
    *slot4 = AutoRegisterFactory_int_CombatObject_256_vftable_74;
    value = (u64)slot4;
    BSScatterTable_Insert_0d6f0((Map*)((char*)BSTSingletonImplicit_QInstance_0dc90() + 8), &key, &value);
    *slot4 = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCas_vftable_13;

    void** slot5 = &self->unk28;  // src: GUESS (medium)
    key = CombatInventoryItemMagicT_GetObjectType_4ee60();
    *slot5 = AutoRegisterFactory_int_CombatObject_256_vftable_75;
    value = (u64)slot5;
    BSScatterTable_Insert_0d6f0((Map*)((char*)BSTSingletonImplicit_QInstance_0dc90() + 8), &key, &value);

    self->registrationCaster = AutoRegisterCombatMagicCaster_CombatMagicCasterInvisibility_vftable;
    self->unk08 = AutoRegisterCombatMagicCaster_CombatMagicCasterInvisibility_vftable_AutoRegisterCombatObject;
    self->unk10 = AutoRegisterCombatMagicCaster_CombatMagicCasterInvisibility_vftable_AutoRegisterCombatObject_2;
    self->unk18 = AutoRegisterCombatMagicCaster_CombatMagicCasterInvisibility_vftable_AutoRegisterCombatObject_3;
    self->unk20 = AutoRegisterCombatMagicCaster_CombatMagicCasterInvisibility_vftable_AutoRegisterCombatObject_4;
    self->unk28 = AutoRegisterCombatMagicCaster_CombatMagicCasterInvisibility_vftable_AutoRegisterCombatObject_5;
    return self;
}

// sub_14084c990  name: CombatMagicCasterInvisibility::CombatMagicCasterInvisibility  // src: GUESS (confidence: high) (writes vtable chain to self, stores item at +0x10 with refcount take, fills +0x18 via vfunc)
// sub_14084c990: CombatMagicCasterInvisibility ctor (vtable chain, refcount take, vfunc(+0xB0) into +0x18)
Struct_14084c990* CombatMagicCasterInvisibility::Construct_14084c990(CombatInventoryItemMagic* item /* src: GUESS (low) */) {
    SKD_FN(14084c990);
    Struct_14084c990* self /* src: GUESS (high) */ = (Struct_14084c990*)this;
    Struct_14084c990* base = self;  // src: GUESS (medium) alias of self, returned at the end
    try {
        // vtable chain: base class, then derived class, then the final one
        self->unk00 = NiRefObject_vftable;
        self->_refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        self->unk00 = CombatMagicCaster_vftable;
        self->inventoryItem = item;
        if (item) {
            // take a reference on the stored object
            _InterlockedIncrement((volatile long*)&item->_refCount);
            item = (CombatInventoryItemMagic*)self->inventoryItem;
        }
        // cache a value from a virtual getter (slot +0xB0) on the stored item
        self->magicItem = item->GetMagic();
        self->unk00 = CombatMagicCasterInvisibility_vftable;
        return base;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
