// CombatMagicCasterOffensive: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMagicCasterOffensive.h
#include "types/Actor.h"
#include "types/CombatInventoryItemMagic.h"
#include "types/CombatController.h"
#include "types/CombatMagicCasterOffensive.h"
#include "types/MagicItem.h"
#include <intrin.h>
#include <windows.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

namespace {
// Struct_ReleaseRef_a0_6: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseRef_a0_6 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
extern "C" float DAT_14324430c;
extern "C" bool CombatMagicCaster_CheckStartCast_339f0(CombatMagicCasterOffensive* self, CombatController* combatController /* src: GUESS (high) */);  // 1408339f0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" float CombatAIFormulas_CalcCastOffensiveConcentrationMagicCastTime(void* a, MagicItem* b);  // 1408f25d0
namespace {
struct Tmp {
    unsigned handle;
    unsigned pad;
    void* refPtr;
};
}
extern "C" float CombatAIFormulas_CalcCastOffensiveConcentrationMagicWaitTime(void* a, MagicItem* b);  // 1408f2630
namespace {
struct Handle {
    unsigned formHandle;  // src: GUESS (medium)
    long long ptrValue;  // src: GUESS (low)
};

struct RefHold {
    char* held;  // src: GUESS (medium)
    __forceinline ~RefHold() {
        if (held) {
            char* obj = held + 0x20;
            long old = _InterlockedExchangeAdd((volatile long*)(held + 0x28), -1);
            if ((((unsigned)(old - 1)) & 0x3FF) == 0)
                ((NiRefObject*)obj)->DeleteThis();
        }
    }
};
}
struct VObj;
extern "C" void CombatObject_SaveGame();  // 140854f80
extern "C" void CombatObject_Save(void* stream, VObj* obj);  // 140854fa0
extern "C" void AITimer_SaveGame(float* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" void AITimer_LoadGame(float* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" char DAT_141953718[];
extern "C" void NiRefObject_dtor_54f30(NiRefObject*);  // 140854f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_14194acc0[];
extern "C" long DAT_14331c620;
struct Actor;
extern "C" float CombatAIFormulas_CalcCastOffensiveImmediateMagicHoldTime(Actor* a1, Actor* a2);  // 1408f24f0
// 1408f24f0
namespace {
struct HandleRef {
    unsigned handle;
    unsigned pad;
    char* ref;
};

__forceinline void ReleaseRef(char* p) {
    long nv = _InterlockedExchangeAdd((volatile long*)&((Struct_ReleaseRef_a0_6*)p)->unk28[0], -1) - 1;
    if ((nv & 0x3ff) == 0)
        ((NiRefObject*)&((Struct_ReleaseRef_a0_6*)p)->unk20[0])->DeleteThis();
}

}
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_1432546cc;
extern "C" unsigned DAT_1432546c8;
extern "C" unsigned BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
// sub_14084b4c0: CombatMagicCasterOffensive auto-register factory/vtable init (6 slots)
namespace {
// Struct_14084b4c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14084b4c0_self {
    void* registrationCaster;                        // 00  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationMagicItem;                        // 08  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationShoutItem;                        // 10  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationStaffItem;                        // 18  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationPotionItem;                        // 20  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationScrollItem;                        // 28  src: GUESS (medium) (holds the method table that registers this class)
};
static_assert(sizeof(Struct_14084b4c0_self) == 0x30, "Struct_14084b4c0_self layout");
}
struct Map;
typedef unsigned long long u64;
extern "C" char DAT_141948cc0[];
extern "C" char DAT_141948d20[];
extern "C" char DAT_141948dc0[];
extern "C" char DAT_141948e20[];
extern "C" char DAT_141948ec0[];
extern "C" char DAT_141948f20[];
extern "C" char DAT_141948fc0[];
extern "C" char DAT_141949020[];
extern "C" char DAT_1419490c0[];
extern "C" char DAT_141949120[];
extern "C" char DAT_1419491c0[];
extern "C" char DAT_141949260[];
extern "C" char DAT_141949280[];
extern "C" char DAT_1419492a0[];
extern "C" char DAT_1419492c0[];
extern "C" char DAT_141949300[];
extern "C" char DAT_141949320[];
extern "C" unsigned int CombatMagicCasterOffensive_GetObjectType_50af0(void* p);  // 140850af0
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4dea0(void);  // 14084dea0
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4f7f0(void);  // 14084f7f0
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_50060(void);  // 140850060
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4e710(void);  // 14084e710
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4ef80(void);  // 14084ef80
extern "C" void* BSTSingletonImplicit_QInstance_0dc90(void);  // 14080dc90
extern "C" bool BSScatterTable_Insert_0d6f0(Map* m, int* pkey, u64* pval);  // 14080d6f0

// sub_140833ca0  name: CombatMagicCasterOffensive::CheckStartCast  // src: COMMONLIB (vtable slot 0x6: bool CheckStartCast(CombatController* a_combatController) override)
// Returns true if (global float - this->+0x28) > this->+0x2c, then defers to sub_1408339f0.
bool CombatMagicCasterOffensive::CheckStartCast(CombatController* apCombatController /* name src: FO4_PDB */) {
    SKD_FN(140833ca0);
    return (AITimer_fTimer - this->stopCastTimer.startTime) > this->stopCastTimer.targetTime && CombatMagicCaster_CheckStartCast_339f0(this, apCombatController);
}

// sub_140833f20  name: CombatMagicCasterOffensive::NotifyStartCast  // src: COMMONLIB (vtable slot 0xb: void NotifyStartCast(CombatController* a_combatController) override)
// Reads a float from a2-derived state, stores a global and computed float into a1, then releases a refcounted handle.
void CombatMagicCasterOffensive::NotifyStartCast(CombatController* apCombatController /* name src: FO4_PDB */) {
    SKD_FN(140833f20);
    MagicItem* magicItem = this->magicItem;
    if ((unsigned)magicItem->GetCastingType() == 2) {
        Tmp t;  // src: GUESS (low)
        unsigned handle;  // src: GUESS (medium)  handle id taken from combatController
        Actor* refPtr;  // src: GUESS (medium)  pointer taken from combatController
        Actor* refCounted;  // src: GUESS (medium)  refcounted object acquired via handle
        Actor* outRef;  // src: GUESS (medium)  out-param of BSPointerHandle::get
        if (apCombatController->cacheCount) {
            refPtr = apCombatController->cachedAttacker;
            refCounted = 0;
            handle = 0;
        } else {
            handle = apCombatController->attackerHandle;
            refCounted = 0;
            refPtr = 0;
        }
        t.handle = handle;
        t.refPtr = refPtr;
        outRef = 0;
        if (handle) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&t.handle, (char**)&outRef);
            refCounted = outRef;
            refPtr = outRef;
        }
        float castDuration = CombatAIFormulas_CalcCastOffensiveConcentrationMagicCastTime(refPtr, this->magicItem);  // src: GUESS (low)  result of CalculateSpellCastDuration
        this->startCastTimer.startTime = AITimer_fTimer;
        this->startCastTimer.targetTime = castDuration;
        if (refCounted) {
            // release the refcounted handle; only the last reference runs the destructor
            if ((_InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) - 1) & 0x3ff)
                return;
            static_cast<BSHandleRefObject&>(*refCounted).DeleteThis();  // src: COMMONLIB (NiRefObject::DeleteThis, slot 1)
        }
    }
}

// sub_140834000  name: CombatMagicCasterOffensive::NotifyStopCast  // src: COMMONLIB (vtable slot 0xc: void NotifyStopCast(CombatController* a_combatController) override)
// sub_140834000: if timer (+0x24) nonzero, resolve handle, refresh +0x28/+0x2c from callee, clear timer, release ref at +0x20.
void CombatMagicCasterOffensive::NotifyStopCast(CombatController* apCombatController /* name src: FO4_PDB */) {
    SKD_FN(140834000);
    CombatController* combatController = apCombatController;
    if (this->startCastTimer.targetTime != 0.0f) {
        Handle handle;  // src: GUESS (medium)
        if (combatController->cacheCount) {
            handle.ptrValue = (long long)combatController->cachedAttacker;
            handle.formHandle = 0;
        } else {
            handle.formHandle = combatController->attackerHandle;
            handle.ptrValue = 0;
        }
        Actor* heldRef = 0;  // src: GUESS (medium)
        Actor* resolved = 0;  // src: GUESS (medium)
        Actor* target;  // src: GUESS (medium)
        if (handle.formHandle) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle.formHandle, (char**)&resolved);
            heldRef = resolved;
            target = resolved;
        } else {
            target = (Actor*)handle.ptrValue;
        }
        if (target) {
            float timerValue = CombatAIFormulas_CalcCastOffensiveConcentrationMagicWaitTime(target, this->magicItem);  // src: GUESS (low)
            this->stopCastTimer.startTime = AITimer_fTimer;
            this->stopCastTimer.targetTime = timerValue;
        }
        *(unsigned*)&this->startCastTimer.targetTime = 0;
        RefHold heldHold;  // src: GUESS (low)
        heldHold.held = (char*)heldRef;
    }
}

// sub_1408340d0  name: CombatMagicCasterOffensive::SaveGame  // src: COMMONLIB (vtable slot 0x3: void SaveGame(BGSSaveGameBuffer* a_buf) override)
// sub_1408340d0: calls nullsub, sub_140854fa0(stream, this->+0x10), then sub_140736e90 on this+0x20 and tail-calls it on this+0x28.
void CombatMagicCasterOffensive::SaveGame(BGSSaveGameBuffer* buf) {
    SKD_FN(1408340d0);
    CombatObject_SaveGame();
    // callee takes an untyped object pointer; inventoryItem is passed through unchanged
    CombatObject_Save(buf, (VObj*)this->inventoryItem);
    // both AITimer members are serialized by the same helper
    AITimer_SaveGame((float*)&this->startCastTimer, buf);
    AITimer_SaveGame((float*)&this->stopCastTimer, buf);
}

// sub_140834120  name: CombatMagicCasterOffensive::LoadGame  // src: COMMONLIB (vtable slot 0x4: void LoadGame(BGSLoadGameBuffer* a_buf) override)
// sub_140834120: calls sub_1408335f0(self, (BGSLoadGameBuffer*)stream), then sub_140736f20 on self+0x20, then tail-calls sub_140736f20 on self+0x28.
void CombatMagicCasterOffensive::LoadGame(BGSLoadGameBuffer* buf) {
    SKD_FN(140834120);
    this->CombatMagicCaster::LoadGame(buf);
    AITimer_LoadGame((float*)(&this->startCastTimer), buf);
    return AITimer_LoadGame((float*)(&this->stopCastTimer), buf);
}

// sub_14083def0  name: CombatMagicCasterOffensive::~CombatMagicCasterOffensive  // src: COMMONLIB (vtable slot 0x0: ~CombatMagicCasterOffensive() override)
CombatMagicCasterOffensive* CombatMagicCasterOffensive::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14083def0);
    (*(void**)this) = CombatMagicCaster_vftable;
    // inventoryItem is a NiPointer: drop our reference, free it when the count hits zero
    CombatInventoryItemMagic* inventoryItemRef = this->inventoryItem;  // src: GUESS (medium)
    if (inventoryItemRef && _InterlockedExchangeAdd((volatile long*)&inventoryItemRef->_refCount, -1) == 1)
        ((NiRefObject*)inventoryItemRef)->DeleteThis();
    NiRefObject_dtor_54f30(this);
    if (flags & 1)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_14084ca70  name: CombatMagicCasterOffensive::CombatMagicCasterOffensive  // src: FO4_PDB (CombatMagicCasterOffensive::CombatMagicCasterOffensive, vtref sim 0.72)
CombatMagicCasterOffensive* CombatMagicCasterOffensive::Construct(volatile long* apMagicItem /* name src: FO4_PDB */) {
    SKD_FN(14084ca70);
    *(void**)this = NiRefObject_vftable;
    this->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    *(void**)this = CombatMagicCaster_vftable;
    *(volatile long**)&this->inventoryItem = apMagicItem;
    if (apMagicItem) {
        // take a reference on the wrapped caster
        _InterlockedIncrement(apMagicItem + 2);
        apMagicItem = (volatile long*)this->inventoryItem;
    }
    long long cachedResult = (long long)((CombatInventoryItemMagic*)apMagicItem)->GetMagic();  // src: GUESS (low)
    *(long long*)&this->magicItem = cachedResult;
    *(void**)this = CombatMagicCasterOffensive_vftable;
    *(long long*)&this->startCastTimer.startTime = 0;
    *(long long*)&this->stopCastTimer.startTime = 0;
    return this;  // src: GUESS (low)
}

// sub_140833de0  name: CombatMagicCasterOffensive::CalcMagicHoldTime  // src: COMMONLIB (vtable slot 0x9: float CalcMagicHoldTime(CombatController* a_combatController) const override)
// sub_140833de0 -- CombatMagicCasterOffensive vfunc (slot 9 of vtable 0x14194acc0): resolve the caster's own target
// (the cast's {handle, ref} pair: from the cast data at a2+0xd0 when a2+0xc8 is set, else the handle at a2+0x28) and
// the target this caster reports through its vfunc +0x50 (a {handle, ref} pair), then return sub_1408f24f0(ref, ref)
// (a float). References looked up by handle are released at the end. Written from the retail asm.
float CombatMagicCasterOffensive::CalcMagicHoldTime_140833de0(CombatController* data) {
    SKD_FN(140833de0);
    Actor* looked = 0;  // reference from the handle lookup (released at the end)
    HandleRef own;
    if (data->cacheCount) {
        own.ref = (char*)data->cachedAttacker;
        own.handle = 0;
    } else {
        own.handle = data->attackerHandle;
        own.ref = 0;
    }
    TESObjectREFR* a = (TESObjectREFR*)own.ref;
    TESObjectREFR* ownLooked = 0;
    if (own.handle) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&own.handle, &ownLooked);
        a = ownLooked;
    }
    alignas(8) char tmp[24];  // retail rsp+0x58 .. +0x70
    HandleRef* other = (HandleRef*)this->GetMagicTarget(tmp, (char*)data);
    Actor* b;
    if (other->handle) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&other->handle, &looked);
        b = looked;
    } else {
        b = (Actor*)other->ref;
    }
    float r = CombatAIFormulas_CalcCastOffensiveImmediateMagicHoldTime((Actor*)a, b);
    if (looked)
        ReleaseRef((char*)looked);
    if (ownLooked)
        ReleaseRef((char*)ownLooked);
    return r;
}

// sub_140850af0  name: CombatMagicCasterOffensive::GetObjectType  // src: LE_MAP (?GetObjectType@CombatMagicCasterOffensive@@UBEIXZ, LE matcher vtable pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
// sub_140850af0: thread-safe function-local static: cached result of sub_140854f50("CombatMagicCasterOffensive").
unsigned CombatMagicCasterOffensive::GetObjectType_140850af0() {
    SKD_FN(140850af0);
    if (CombatMagicCasterOffensive_GetObjectType_50af0_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&CombatMagicCasterOffensive_GetObjectType_50af0_guard);
        if (CombatMagicCasterOffensive_GetObjectType_50af0_guard == -1) {
            try {
                CombatMagicCasterOffensive_GetObjectType_50af0_static_int = BSCRC32_Hash("CombatMagicCasterOffensive");
                crt_Init_thread_footer(&CombatMagicCasterOffensive_GetObjectType_50af0_guard);
            } catch (...) {
                throw;
            }
        }
    }
    return CombatMagicCasterOffensive_GetObjectType_50af0_static_int;
}

// sub_14084b4c0  name: CombatMagicCasterOffensive::CombatMagicCasterOffensive  // src: GUESS (confidence: medium) (writes six vtable pointers into self, registers each in a global map, returns self; constructor shap)
// sub_14084b4c0: CombatMagicCasterOffensive auto-register factory/vtable init (6 slots)
void** CombatMagicCasterOffensive::Construct_14084b4c0() {
    SKD_FN(14084b4c0);
    Struct_14084b4c0_self* self /* src: GUESS (medium) */ = (Struct_14084b4c0_self*)this;
    int key;  // src: GUESS (medium)
    u64 val;  // src: GUESS (medium)
    try {
        // Each slot is registered in the global map under a key, then filled with its vtable pointer.
        key = CombatMagicCasterOffensive_GetObjectType_50af0(self);  // src: GUESS (low)
        self->registrationCaster = AutoRegisterFactory_int_CombatObject_256_vftable_16;
        val = (u64)self;
        BSScatterTable_Insert_0d6f0((Map*)((char*)BSTSingletonImplicit_QInstance_0dc90() + 8), &key, &val);
        self->registrationCaster = AutoRegisterCombatObject_CombatMagicCasterOffensive_vftable;

        key = CombatInventoryItemMagicT_GetObjectType_4dea0();
        self->registrationMagicItem = AutoRegisterFactory_int_CombatObject_256_vftable_18;
        val = (u64)&self->registrationMagicItem;
        BSScatterTable_Insert_0d6f0((Map*)((char*)BSTSingletonImplicit_QInstance_0dc90() + 8), &key, &val);
        self->registrationMagicItem = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCast_vftable_3;

        key = CombatInventoryItemMagicT_GetObjectType_4f7f0();
        self->registrationShoutItem = AutoRegisterFactory_int_CombatObject_256_vftable_20;
        val = (u64)&self->registrationShoutItem;
        BSScatterTable_Insert_0d6f0((Map*)((char*)BSTSingletonImplicit_QInstance_0dc90() + 8), &key, &val);
        self->registrationShoutItem = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCast_vftable_4;

        key = CombatInventoryItemMagicT_GetObjectType_50060();
        self->registrationStaffItem = AutoRegisterFactory_int_CombatObject_256_vftable_22;
        val = (u64)&self->registrationStaffItem;
        BSScatterTable_Insert_0d6f0((Map*)((char*)BSTSingletonImplicit_QInstance_0dc90() + 8), &key, &val);
        self->registrationStaffItem = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCast_vftable_4;

        key = CombatInventoryItemMagicT_GetObjectType_4e710();
        self->registrationPotionItem = AutoRegisterFactory_int_CombatObject_256_vftable_24;
        val = (u64)&self->registrationPotionItem;
        BSScatterTable_Insert_0d6f0((Map*)((char*)BSTSingletonImplicit_QInstance_0dc90() + 8), &key, &val);
        self->registrationPotionItem = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCas_vftable_4;

        key = CombatInventoryItemMagicT_GetObjectType_4ef80();
        self->registrationScrollItem = AutoRegisterFactory_int_CombatObject_256_vftable_26;
        val = (u64)&self->registrationScrollItem;
        BSScatterTable_Insert_0d6f0((Map*)((char*)BSTSingletonImplicit_QInstance_0dc90() + 8), &key, &val);

        // Final pass: write the remaining vtable pointers for all six slots.
        self->registrationCaster = AutoRegisterCombatMagicCaster_CombatMagicCasterOffensive_vftable;
        self->registrationMagicItem = AutoRegisterCombatMagicCaster_CombatMagicCasterOffensive_vftable_AutoRegisterCombatObject;
        self->registrationShoutItem = AutoRegisterCombatMagicCaster_CombatMagicCasterOffensive_vftable_AutoRegisterCombatObject_2;
        self->registrationStaffItem = AutoRegisterCombatMagicCaster_CombatMagicCasterOffensive_vftable_AutoRegisterCombatObject_3;
        self->registrationPotionItem = AutoRegisterCombatMagicCaster_CombatMagicCasterOffensive_vftable_AutoRegisterCombatObject_4;
        self->registrationScrollItem = AutoRegisterCombatMagicCaster_CombatMagicCasterOffensive_vftable_AutoRegisterCombatObject_5;
    } catch (...) {
        throw;
    }
    return (void**)self;  // src: GUESS (low)
}
