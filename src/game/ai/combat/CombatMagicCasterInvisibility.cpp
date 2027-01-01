// CombatMagicCasterInvisibility: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMagicCasterInvisibility.h
#include "static_name_hash.h"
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
#include "creator_managers.h"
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
// sub_14084b0c0: CombatMagicCasterInvisibility-style object init; registers six factory/combat slots, returns this.
typedef unsigned long long u64;
struct Map;
extern "C" unsigned int CombatMagicCasterInvisibility_GetObjectType_509f0(void* self);  // 1408509f0
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4dd80(void);  // 14084dd80
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4f6d0(void);  // 14084f6d0
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4ff40(void);  // 14084ff40
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4e5f0(void);  // 14084e5f0
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4ee60(void);  // 14084ee60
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
unsigned CombatMagicCasterInvisibility::GetObjectType_1408509f0() {
    SKD_FN(1408509f0);
    static const unsigned type = BSCRC32_Hash("CombatMagicCasterInvisibility");
    return type;
}

// sub_14084b0c0  name: CombatMagicCasterInvisibility::CombatMagicCasterInvisibility  // src: GUESS (confidence: medium) (writes vtables into self and five embedded slots, registers each in a global map, returns self)
// sub_14084b0c0: CombatMagicCasterInvisibility-style object init; registers six factory/combat slots, returns this.
void* CombatMagicCasterInvisibility::Construct_14084b0c0() {
    SKD_FN(14084b0c0);
    auto_register::Creator* creators = (auto_register::Creator*)this;
    creator_managers::RegisterCombatObject(creators[0], CombatMagicCasterInvisibility_GetObjectType_509f0(this), AutoRegisterFactory_int_CombatObject_256_vftable_70,
                                           AutoRegisterCombatObject_CombatMagicCasterInvisibility_vftable);
    creator_managers::RegisterCombatObject(creators[1], CombatInventoryItemMagicT_GetObjectType_4dd80(), AutoRegisterFactory_int_CombatObject_256_vftable_71,
                                           AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCast_vftable_12);
    creator_managers::RegisterCombatObject(creators[2], CombatInventoryItemMagicT_GetObjectType_4f6d0(), AutoRegisterFactory_int_CombatObject_256_vftable_72,
                                           AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCast_vftable_13);
    creator_managers::RegisterCombatObject(creators[3], CombatInventoryItemMagicT_GetObjectType_4ff40(), AutoRegisterFactory_int_CombatObject_256_vftable_73,
                                           AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCast_vftable_13);
    creator_managers::RegisterCombatObject(creators[4], CombatInventoryItemMagicT_GetObjectType_4e5f0(), AutoRegisterFactory_int_CombatObject_256_vftable_74,
                                           AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCas_vftable_13);
    creator_managers::RegisterCombatObject(creators[5], CombatInventoryItemMagicT_GetObjectType_4ee60(), AutoRegisterFactory_int_CombatObject_256_vftable_75);
    creators[0].vftable = AutoRegisterCombatMagicCaster_CombatMagicCasterInvisibility_vftable;
    creators[1].vftable = AutoRegisterCombatMagicCaster_CombatMagicCasterInvisibility_vftable_AutoRegisterCombatObject;
    creators[2].vftable = AutoRegisterCombatMagicCaster_CombatMagicCasterInvisibility_vftable_AutoRegisterCombatObject_2;
    creators[3].vftable = AutoRegisterCombatMagicCaster_CombatMagicCasterInvisibility_vftable_AutoRegisterCombatObject_3;
    creators[4].vftable = AutoRegisterCombatMagicCaster_CombatMagicCasterInvisibility_vftable_AutoRegisterCombatObject_4;
    creators[5].vftable = AutoRegisterCombatMagicCaster_CombatMagicCasterInvisibility_vftable_AutoRegisterCombatObject_5;
    return this;
}

// sub_14084c990  name: CombatMagicCasterInvisibility::CombatMagicCasterInvisibility  // src: GUESS (confidence: high) (writes vtable chain to self, stores item at +0x10 with refcount take, fills +0x18 via vfunc)
// sub_14084c990: CombatMagicCasterInvisibility ctor (vtable chain, refcount take, vfunc(+0xB0) into +0x18)
Struct_14084c990* CombatMagicCasterInvisibility::Construct_14084c990(CombatInventoryItemMagic* item /* src: GUESS (low) */) {
    SKD_FN(14084c990);
    Struct_14084c990* self /* src: GUESS (high) */ = (Struct_14084c990*)this;
    Struct_14084c990* base = self;  // src: GUESS (medium) alias of self, returned at the end
    {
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
    }
}
