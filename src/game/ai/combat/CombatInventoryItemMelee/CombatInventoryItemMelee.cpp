// CombatInventoryItemMelee: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatInventoryItemMelee.h
#include "types/Actor.h"
#include "types/NiRefObject.h"
#include "types/CombatController.h"
#include "types/MemoryManager.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectWEAP.h"
#include "types/CombatInventoryItemMelee.h"
#include "types/BGSEquipSlot.h"
#include <intrin.h>
#include <windows.h>
#include "types/CombatInventoryItem.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESObjectREFR.h"
#include "types/Struct_14082d3c0.h"

namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_RefRelease_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRelease_p {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}
extern "C" char DAT_1419475c8[];
extern "C" void* BGSEquipSlot_GetLeftHandSlot();  // 14038fa30
extern "C" long long DAT_1431df2c0;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" float CombatFormulas_CalcCombatWeaponDPS(long long* self, TESObjectWEAP* st, void* unused, char* blk);  // 14041edd0
extern "C" char DAT_1420a34d8[];
namespace {
struct Handle {
    unsigned a;  // src: GUESS (low)
    long long b;  // src: GUESS (low)
};

struct RefGuard {
    char* p;  // src: GUESS (low)
    ~RefGuard() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_p*)p)->unk28[0], -1) - 1) & 0x3ff) == 0) {
            char* o = (char*)&((Struct_RefGuard_p*)p)->unk20[0];
            ((NiRefObject*)o)->DeleteThis();
        }
    }
};
}
#include <stdint.h>
#include "global_names.h"  // global names
struct CII;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char Actor_IsAttacking_cb940(char* self);  // 1406cb940
namespace {
struct HandlePair {
    unsigned k;
    char* p;
};
struct RefRelease {
    char* p;
    ~RefRelease() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)&((Struct_RefRelease_p*)p)->unk28[0], -1);
            unsigned nv = old - 1;
            if ((nv & 0x3FF) == 0)
                ((NiRefObject*)&((Struct_RefGuard_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
typedef void* (*Fn5)(char*, const void*, unsigned, unsigned, int);
extern "C" void CombatInventoryItem_dtor_2cd30(CII* self);  // 14082cd30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct TESAmmo;
struct TESForm;
// 14041edd0
namespace {
struct RefGuard_14082d3c0 {
    char* p;
    ~RefGuard_14082d3c0() {
        if (p) {
            char* counted = (char*)&((Struct_RefGuard_p*)p)->unk20[0];
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)counted)->_refCount, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)counted)->DeleteThis();
        }
    }
};
}
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_1432543fc;
extern "C" unsigned DAT_1432543f8;
extern "C" char DAT_141948150[];

// sub_14082d1b0  name: CombatInventoryItemMelee::CombatInventoryItemMelee  // src: FO4_PDB (CombatInventoryItemMelee::CombatInventoryItemMelee, tufill sim 0.62)
// sub_14082d1b0: CombatInventoryItemMelee-style ctor body; base init, store float at +0x30, set vftable, return this.
CombatInventoryItemMelee* CombatInventoryItemMelee::Construct(TESObjectWEAP* initData /* src: GUESS (low) */, float score /* src: GUESS (low) */, float value /* src: GUESS (low) */) {
    SKD_FN(14082d1b0);
    this->Construct_14082cbf0(initData, score);
    // +0x30 is unk30 in the header, but this ctor writes it as a float
    this->maxRange = value;
    *(void**)this = CombatInventoryItemMelee_vftable;
    return this;
}

// sub_14082d250  name: CombatInventoryItemMelee::GetEquipType  // src: LE_MAP (?GetEquipType@CombatInventoryItemMelee@@UBE?AW4TYPE@CombatInventoryItem@@PBVBGSEquipSlot@@@Z, matched by vtable slot 0xa of CombatInventoryItemMelee)
// sub_14082d250: compares slot against self+0x20 and the callee result, then returns 0/1/3 based on self+0x10 vs a global.
int CombatInventoryItemMelee::GetEquipType(BGSEquipSlot* auiSlotIndex /* name src: FO4_PDB */) {
    SKD_FN(14082d250);
    // itemSlot (0x20) is read as a raw 8-byte value, so it is compared through a cast
    if (((long long)auiSlotIndex) == (long long)this->itemSlot.unk00) return 1;
    if (((long long)auiSlotIndex) != (long long)BGSEquipSlot_GetLeftHandSlot()) return 1;
    if ((long long)this->item == pUnarmed) return 0;
    return 3;
}

// sub_14082d2c0  name: CombatInventoryItemMelee::CalculateScore  // src: LE_MAP (?CalculateScore@CombatInventoryItemMelee@@UBEMPAVCombatController@@@Z, matched by vtable slot 0xc of CombatInventoryItemMelee)
float CombatInventoryItemMelee::CalculateScore(CombatController* apCombatController /* name src: FO4_PDB */) {
    CombatController* ctx = apCombatController;
    SKD_FN(14082d2c0);
    TESObjectWEAP* itemForm = (TESObjectWEAP*)(this->item);  // src: GUESS (medium)
    char* refPtr = 0;  // src: GUESS (low)
    long long handleTarget;  // src: GUESS (low)
    unsigned handleId;  // src: GUESS (low)
    if (ctx->cacheCount) {
        handleTarget = (long long)ctx->cachedAttacker;
        handleId = 0;
    } else {
        handleId = ctx->attackerHandle;
        handleTarget = 0;
    }
    Handle handle;  // src: GUESS (low)
    handle.a = handleId;
    handle.b = handleTarget;
    char* outRef = 0;  // src: GUESS (medium)
    long long target;  // src: GUESS (low)
    if (handleId) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)&handle, &outRef);
        refPtr = outRef;
        target = (long long)outRef;
    } else {
        target = handleTarget;
    }
    float score;  // src: GUESS (low)
    {
        RefGuard guard;  // src: GUESS (low)
        guard.p = refPtr;
        score = CombatFormulas_CalcCombatWeaponDPS((long long*)target, itemForm, 0, (char*)ctx->combatStyle);
    }
    char* owner = (char*)this->itemSlot.unk00;  // src: GUESS (low)
    typedef char* (*fn_t)();
    float bonus;  // src: GUESS (low)
    if (owner == ((fn_t)BGSEquipSlot_GetLeftHandSlot)())
        bonus = *(float*)fCombatInventoryDualWieldScorePenalty_value;
    else
        bonus = 0.0f;
    return score - bonus;
}

// sub_14082d490  name: CombatInventoryItemMelee::Clone  // src: LE_MAP (?Clone@CombatInventoryItemMelee@@UBEPAV1@XZ, matched by vtable slot 0xd of CombatInventoryItemMelee)
// Allocates a 0x38-byte CombatInventoryItemMelee copy of *source (base copy + vtable + +0x30 dword); returns null on alloc failure.
CombatInventoryItemMelee* CombatInventoryItemMelee::Clone() {
    SKD_FN(14082d490);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatInventoryItemMelee* copy = (CombatInventoryItemMelee*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
    if (!copy)
        return nullptr;
    copy->Construct_14082cc90(this);  // src: GUESS (low)
    (*(void**)(copy)) = CombatInventoryItemMelee_vftable;
    copy->maxRange = this->maxRange;
    return copy;  // src: GUESS (low)
}

// sub_14082d530  name: CombatInventoryItemMelee::CheckBusy  // src: LE_MAP (by vtable slot, confidence: high: slot 0xe of CombatInventoryItem; 3 of 3 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_14082d530: resolve a ref-counted handle from a2, test two predicates on it, release the handle, return bool.
unsigned int CombatInventoryItemMelee::CheckBusy(CombatController* apCombatController /* name src: FO4_PDB */) {
    CombatController* entry = apCombatController;
    SKD_FN(14082d530);
    RefRelease releaser;  // src: GUESS (medium) releases the handle on every exit
    releaser.p = 0;
    Actor* target;  // src: GUESS (medium) object the predicates test
    unsigned handleId;  // src: GUESS (medium) handle key, zero when no handle
    if (entry->cacheCount) {
        target = entry->cachedAttacker;
        handleId = 0;
    } else {
        handleId = entry->attackerHandle;
        target = 0;
    }
    HandlePair handlePair;  // src: GUESS (medium) key/pointer pair passed to the resolver
    handlePair.k = handleId;
    handlePair.p = (char*)target;
    Actor* resolved = 0;  // src: GUESS (medium) out-pointer filled by the resolver
    if (handleId) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handlePair.k, (char**)&resolved);
        releaser.p = (char*)resolved;
        target = resolved;
    }
    // sub_1406cb940 is tried first; Actor::IsBlocking (sub_1406aef60) is the fallback predicate.
    bool result = Actor_IsAttacking_cb940((char*)target) || target->IsBlocking();  // src: GUESS (medium) combined predicate
    return (unsigned int)(bool)(result);
}

// sub_14082d5f0  name: CombatInventoryItemMelee::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatObject; the LE vtable of the class has the same number of slots and this function there; 47 of 47 other sourced functions in this slot have the name)
// sub_14082d5f0: calls sub_14082cf00((CombatInventoryItem*)a1, a2) then tail-calls sub_140639f00(a2, a1+0x30, 4, 4, 0) and returns its rax.
void CombatInventoryItemMelee::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(14082d5f0);
    // base class save first, then the melee-specific dword at 0x30
    this->CombatInventoryItem::SaveGame(apSaveGameBuffer);
    return (void)(((Fn5)BGSSaveGameBuffer_SaveDataEndian)((char*)apSaveGameBuffer, &this->maxRange, 4u, 4u, 0));
}

// sub_14082d640  name: CombatInventoryItemMelee::LoadGame  // src: LE_MAP (?LoadGame@CombatInventoryItemMelee@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of CombatInventoryItemMelee)
// sub_14082d640: calls sub_14082cf80((CombatInventoryItem*)a1, a2), then tail-calls sub_140637e70(a2, a1+0x30, 4).
void CombatInventoryItemMelee::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(14082d640);
    this->CombatInventoryItem::LoadGame(apLoadGameBuffer);
    apLoadGameBuffer->LoadDataEndian(&this->maxRange, 4u);
}

// sub_14082f220  name: CombatInventoryItemMelee::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_14082f220: scalar-deleting dtor wrapper for CII (dtor body, then sized free of 0x38 bytes if flag bit 0 set)
CombatInventoryItemMelee* CombatInventoryItemMelee::DeletingDtor(unsigned int flags) {
    SKD_FN(14082f220);
    CombatInventoryItem_dtor_2cd30((CII*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_14082d1f0  name: CombatInventoryItemMelee::GetMaxRange  // src: COMMONLIB (vtable slot 0x6)
float CombatInventoryItemMelee::GetMaxRange() {
    SKD_FN(14082d1f0);
    return this->maxRange;
}

// sub_14082d3c0  name: CombatInventoryItemMelee::CalculateScore  // src: FO4_PDB (order: between 14082d2c0 and 14082d490; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 330, here 195)
// sub_14082d3c0: resolve a ref-counted handle from owner, call sub_14041edd0, release the ref, return float.
// static
float CombatInventoryItemMelee::CalculateScore_14082d3c0(Struct_14082d3c0* self_ /* src: GUESS (low) */, TESObjectWEAP* state /* src: GUESS (low) */) {
    SKD_FN(14082d3c0);
    RefGuard_14082d3c0 guard;  // src: GUESS (medium) // releases the resolved ref on every return path
    guard.p = 0;
    TESObjectREFR* target;  // src: GUESS (low)
    unsigned handleId;  // src: GUESS (medium)
    TESObjectREFR* outRef = 0;  // src: GUESS (medium)
    if (self_->isAttackerCached) {
        target = (TESObjectREFR*)*(char**)&self_->cachedAttacker;
        handleId = 0;
    } else {
        handleId = self_->attackerHandle;
        target = 0;
    }
    if (handleId) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handleId, &outRef);
        guard.p = (char*)outRef;
        target = outRef;
    }
    return ((float (*)(TESForm* self, TESForm* st, TESAmmo* unused, void* blk))CombatFormulas_CalcCombatWeaponDPS)(target, state, 0, (char*)self_->unk38);
}

// sub_14082fad0  name: CombatInventoryItemMelee::GetObjectType  // src: LE_MAP (?GetObjectType@CombatInventoryItemMelee@@UBEIXZ, matched by vtable slot 0x2 of CombatInventoryItemMelee)
unsigned CombatInventoryItemMelee::GetObjectType_14082fad0() {
    SKD_FN(14082fad0);
    try {
        if (CombatInventoryItemMelee_GetObjectType_2fad0_guard <= *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08))
            return CombatInventoryItemMelee_GetObjectType_2fad0_static_int;
        crt_Init_thread_header(&CombatInventoryItemMelee_GetObjectType_2fad0_guard);
        if (CombatInventoryItemMelee_GetObjectType_2fad0_guard != -1)
            return CombatInventoryItemMelee_GetObjectType_2fad0_static_int;
        CombatInventoryItemMelee_GetObjectType_2fad0_static_int = BSCRC32_Hash(str_CombatInventoryItemMelee);
        crt_Init_thread_footer(&CombatInventoryItemMelee_GetObjectType_2fad0_guard);
        return CombatInventoryItemMelee_GetObjectType_2fad0_static_int;
    } catch (...) {
        throw;
    }
}
