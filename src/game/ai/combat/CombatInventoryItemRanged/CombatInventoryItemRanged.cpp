// CombatInventoryItemRanged: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatInventoryItemRanged.h
#include "types/NiRefObject.h"
#include "types/CombatController.h"
#include "types/MemoryManager.h"
#include "types/TESBoundObject.h"
#include "types/TESAmmo.h"
#include "types/TESObjectWEAP.h"
#include "types/CombatInventoryItemRanged.h"
#include "types/BGSEquipSlot.h"
#include <windows.h>
#include "types/CombatInventoryItem.h"
#include <intrin.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "skd_ints.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/CombatInventoryItemComposite.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block

namespace {
// Struct_RefHold_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefHold_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_RefGuard_heldRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_heldRef {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
extern "C" char DAT_141947678[];
extern "C" void BGSEquipSlot_GetLeftHandSlot();  // 14038fa30
#include <stdint.h>
#include "global_names.h"  // global names
struct CII;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141947518[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" char Actor_IsBlocking(char* self);  // 1406aef60
extern "C" char Actor_IsAttacking_cb940(char* self);  // 1406cb940
namespace {
struct RefHold {
    char* p;
    RefHold() : p(0) {}
    ~RefHold() {
        if (p) {
            unsigned old = _InterlockedExchangeAdd((volatile long*)&((Struct_RefHold_p*)p)->unk28[0], -1);
            if (((old - 1) & 0x3ff) == 0)
                ((NiRefObject*)&((Struct_RefHold_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void CombatInventoryItem_dtor_2cd30(CII* self);  // 14082cd30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct TESAmmo;
struct TESForm;
struct TESObjectREFR;
extern "C" void CombatUtilities_CalculateItemRanges(TESObjectREFR* a, TESForm* b, void* c, void* d, TESAmmo* e);  // 14086aca0
extern "C" float CombatInventoryItemRanged_CalculateScore_2d8b0(CombatController* a1, TESObjectWEAP* a2, TESAmmo* a3, float f);  // 14082d8b0
namespace {
struct RefGuard {
    char* heldRef;  // src: GUESS (medium) ref-counted object released on scope exit
    ~RefGuard() {
        if (heldRef) {
            long old = _InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_heldRef*)heldRef)->unk28[0], -1);
            if (((old - 1) & 0x3ff) == 0)
                ((NiRefObject*)&((Struct_RefGuard_heldRef*)heldRef)->unk20[0])->DeleteThis();
        }
    }
};
}
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" int DAT_143254404;
extern "C" unsigned DAT_143254400;
extern "C" unsigned DAT_14369a278;

// sub_14082d690  name: CombatInventoryItemRanged::CombatInventoryItemRanged  // src: GUESS (confidence: high) (calls base init, sets __vftable to the class vtable, stores target and two float fields, returns sel)
// sub_14082d690: CombatInventoryItemRanged ctor-like init: base init, set vtable, store target, two float fields.
CombatInventoryItemRanged* CombatInventoryItemRanged::Construct(TESObjectWEAP* owner /* src: GUESS (low) */, TESAmmo* target /* src: GUESS (medium) */, float initValue /* src: GUESS (low) */, float field38 /* src: GUESS (low) */, float field3C /* src: GUESS (low) */) {
    SKD_FN(14082d690);
    this->Construct_14082cbf0(owner, initValue);
    (*(void**)this) = CombatInventoryItemRanged_vftable;
    this->secondaryItem = target;
    this->range = field38;  // no header member at 0x38
    this->rangeMaxRange = field3C;  // no header member at 0x3C
    return this;
}

// sub_14082d750  name: CombatInventoryItemRanged::GetEquipType  // src: LE_MAP (?GetEquipType@CombatInventoryItemRanged@@UBE?AW4TYPE@CombatInventoryItem@@PBVBGSEquipSlot@@@Z, matched by vtable slot 0xa of CombatInventoryItemRanged)
// sub_14082d750: returns 0 if a2 == sub_14038fa30(), else 2
__int64 CombatInventoryItemRanged::GetEquipType(BGSEquipSlot* auiSlotIndex /* name src: FO4_PDB */) {
    SKD_FN(14082d750);
    (void)((__int64)this);  // this is not used; cast only silences the warning
    __int64 (*get)() = (__int64 (*)())BGSEquipSlot_GetLeftHandSlot;
    s64 actual = get();  // src: GUESS (medium) value returned by sub_14038fa30
    unsigned int failResult = 2;  // src: GUESS (low) non-matching return code
    if (((__int64)auiSlotIndex) == actual)
        return 0;
    return failResult;  // src: GUESS (low)
}

namespace {
// The new-expression of Clone: memory from the MemoryManager singleton, then the copy of the source item (base copy
// constructor, then the fields of each class under its vtable).
struct Copy_CombatInventoryItemRanged {
    void* vtbl;            // 00
    char base[0x28];       // 08
    void* secondaryItem;   // 30
    unsigned range;        // 38
    unsigned rangeMax;     // 3C
    static void* operator new(size_t bytes) {
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((int*)&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, bytes, 0, 0);
    }
    static void operator delete(void* p, size_t size) { operator_delete_sized(p, size); }
    Copy_CombatInventoryItemRanged(CombatInventoryItemRanged* src) {
        ((CombatInventoryItem*)this)->Construct_14082cc90(src);
        vtbl = CombatInventoryItemComposite_vftable;
        secondaryItem = *(void**)&src->secondaryItem;
        vtbl = CombatInventoryItemRanged_vftable;
        range = *(const unsigned*)&src->range;
        rangeMax = *(const unsigned*)&src->rangeMaxRange;
    }
};
}

// sub_14082d9b0  name: CombatInventoryItemRanged::Clone  // src: LE_MAP (?Clone@CombatInventoryItemRanged@@UBEPAV1@XZ, matched by vtable slot 0xd of CombatInventoryItemRanged)
// Clones a combat inventory item into a new 0x40-byte CombatInventoryItemRanged.
// body: MUDCRAB (leaves/EhCreateCopyDerived1.cpp)
CombatInventoryItemRanged* CombatInventoryItemRanged::Clone() {
    SKD_FN(14082d9b0);
    return (CombatInventoryItemRanged*)new Copy_CombatInventoryItemRanged(this);
}

// sub_14082da60  name: CombatInventoryItemRanged::CheckBusy  // src: LE_MAP (by vtable slot, confidence: high: slot 0xe of CombatInventoryItem; 3 of 3 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_14082da60: resolve object's ref-held handle, test two predicates on it, release handle ref, return bool.
unsigned int CombatInventoryItemRanged::CheckBusy(CombatController* apCombatController /* name src: FO4_PDB */) {
    CombatController* ref = apCombatController;
    SKD_FN(14082da60);
    RefHold g;  // src: GUESS (low)
    char* target;  // src: GUESS (low)
    // splitlocal_fix: retail stack record rsp+0x38..0x48 {v9 +0x0, v10 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v9[0x8 + 0x10];  // src: GUESS (low)
    using slf_v9_t0 = unsigned;
    slf_v9_t0& handle = *reinterpret_cast<slf_v9_t0*>(slf_v9 + 0x8 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v9_t0) <= 0x8, "splitlocal_fix: handle overruns its retail slot");
    using slf_v9_t1 = char*;
    slf_v9_t1& targetCopy = *reinterpret_cast<slf_v9_t1*>(slf_v9 + 0x8 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v9_t1) <= 0x8, "splitlocal_fix: targetCopy overruns its retail slot");
    // splitlocal_fix: retail stack record rsp+0x28..0x38 {v7 +0x0, v8 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v7[0x8 + 0x10];  // src: GUESS (low)
    using slf_v7_t0 = char*;
    slf_v7_t0& resolved = *reinterpret_cast<slf_v7_t0*>(slf_v7 + 0x8 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v7_t0) <= 0x8, "splitlocal_fix: resolved overruns its retail slot");
    using slf_v7_t1 = char*;
    slf_v7_t1& resolvedCopy = *reinterpret_cast<slf_v7_t1*>(slf_v7 + 0x8 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v7_t1) <= 0x8, "splitlocal_fix: resolvedCopy overruns its retail slot");
    bool r;  // src: GUESS (low)
    (void)((void*)this);
    if (ref->cacheCount) {
        target = (char*)ref->cachedAttacker;
        handle = 0;
    } else {
        handle = ref->attackerHandle;
        target = 0;
    }
    targetCopy = target;
    resolved = 0;
    if (handle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &resolved);
        g.p = resolved;
        target = resolved;
        resolvedCopy = resolved;
    } else {
        resolvedCopy = target;
    }
    r = (Actor_IsAttacking_cb940(target) != 0) || (Actor_IsBlocking(target) != 0);
    return (unsigned int)(bool)(r);
}

// sub_14082db20  name: CombatInventoryItemRanged::SaveGame  // src: LE_MAP (?SaveGame@CombatInventoryItemRanged@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of CombatInventoryItemRanged)
// sub_14082db20: calls sub_14082cf00, writes qword at +0x30 via sub_140639b00, then two 4-byte fields via sub_140639f00.
void CombatInventoryItemRanged::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(14082db20);
    // base class save first, then the ranged-specific fields
    this->CombatInventoryItem::SaveGame(apSaveGameBuffer);
    apSaveGameBuffer->WriteTag3((unsigned long long)this->secondaryItem);
    apSaveGameBuffer->SaveDataEndian(&this->range, 4u);
    apSaveGameBuffer->SaveDataEndian(&this->rangeMaxRange, 4u);
}

// sub_14082db90  name: CombatInventoryItemRanged::LoadGame  // src: LE_MAP (?LoadGame@CombatInventoryItemRanged@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of CombatInventoryItemRanged)
// sub_14082db90: calls sub_14082cf80, reads a key via sub_140637ab0, stores sub_1401e5860(key) at +0x30, then fills +0x38 and +0x3C via sub_140637e70.
void CombatInventoryItemRanged::LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(14082db90);
    unsigned key;  // src: GUESS (medium) -- value read from buf, used as lookup key
    this->CombatInventoryItem::LoadGame(apLoadGameBuffer);
    key = 0;
    apLoadGameBuffer->ReadTag3((int*)&key);
    this->secondaryItem = TESForm_GetFormByNumericID(key);
    apLoadGameBuffer->LoadDataEndian(&this->range, 4u);
    apLoadGameBuffer->LoadDataEndian(&this->rangeMaxRange, 4u);
}

// sub_14082f260  name: CombatInventoryItemRanged::~CombatInventoryItemRanged  // src: GUESS (confidence: medium) (vtbl slot 0 deleting dtor; flag bit 1 frees 0x40 bytes)
CombatInventoryItemRanged* CombatInventoryItemRanged::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14082f260);
    // base teardown first, then free the block when the delete bit is set
    CombatInventoryItem_dtor_2cd30((CII*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x40);
    return this;
}

// sub_14082d7b0  name: CombatInventoryItemRanged::CalculateScore  // src: FO4_PDB (order: between 14082d790 and 14082d9b0; position, no other candidate close, 1 direct neighbour paired; FO4 size 213, here 245)
// static
float CombatInventoryItemRanged::CalculateScore(CombatController* self, TESObjectWEAP* context /* src: GUESS (low) */, TESAmmo* extra /* src: GUESS (low) */) {
    SKD_FN(14082d7b0);
    RefGuard guard;  // src: GUESS (medium) scope guard that releases the held ref
    guard.heldRef = 0;
    int rawFloatBits = 0;  // src: GUESS (medium) out-param later read as float
    int tmpInt = 0;  // src: GUESS (medium) second out-param, unused
    TESObjectREFR* refObj;  // src: GUESS (medium) object pointer taken from self [retyped refObj -> TESObjectREFR: GUESS (confidence: medium), read off the code]
    unsigned handleId;  // src: GUESS (medium) handle id read from self
    if (((self->cacheCount))) {
        refObj = (TESObjectREFR*)*(char**)&(*(uint64_t*)&self->cachedAttacker);
        handleId = 0;
    } else {
        handleId = (self->attackerHandle);
        refObj = 0;
    }
    unsigned handle = handleId;  // src: GUESS (medium) copy passed to handle resolver
    Actor* handleObj = (Actor*)refObj;  // src: GUESS (low) backup of refObj
    char* resolvedRef = 0;  // src: GUESS (medium) resolved ref from handle
    if (handleId) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle, &resolvedRef);
        refObj = (TESObjectREFR*)resolvedRef;
    }
    guard.heldRef = resolvedRef;
    CombatUtilities_CalculateItemRanges(refObj, context, &tmpInt, &rawFloatBits, extra);
    float score = *(float*)&rawFloatBits;  // src: GUESS (medium) float reinterpreted from out-param
    float refinedScore = CombatInventoryItemRanged_CalculateScore_2d8b0(self, context, extra, score);  // src: GUESS (medium) final score returned to caller
    return refinedScore;  // src: GUESS (low)
}

// sub_14082d6e0  name: CombatInventoryItemRanged::QAmmo  // src: FO4_PDB (order: between 14082d640 and 14082d6f0; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 5, here 5)
void* CombatInventoryItemRanged::QAmmo() {
    SKD_FN(14082d6e0);
    CombatInventoryItemComposite* self = (CombatInventoryItemComposite*)this;
    return self->secondaryItem;
}

// sub_14082d6f0  name: CombatInventoryItemRanged::GetMinRange  // src: COMMONLIB (vtable slot 0x5)
float CombatInventoryItemRanged::GetMinRange() {
    SKD_FN(14082d6f0);
    return this->range;
}

// sub_14082d700  name: CombatInventoryItemRanged::GetMaxRange  // src: COMMONLIB (vtable slot 0x6)
float CombatInventoryItemRanged::GetMaxRange() {
    SKD_FN(14082d700);
    return this->rangeMaxRange;
}

// sub_14082d730  name: CombatInventoryItemRanged::GetEquipRange  // src: COMMONLIB (vtable slot 0x8)
float CombatInventoryItemRanged::GetEquipRange() {
    SKD_FN(14082d730);
    return this->rangeMaxRange;
}

// sub_14082fbd0  name: CombatInventoryItemRanged::GetObjectType  // src: LE_MAP (?GetObjectType@CombatInventoryItemRanged@@UBEIXZ, matched by vtable slot 0x2 of CombatInventoryItemRanged)
// Thread-safe magic static: cached lookup of "CombatInventoryItemRanged" via TLS-indexed guard.
unsigned CombatInventoryItemRanged::GetObjectType_14082fbd0() {
    SKD_FN(14082fbd0);
    try {
        unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) (TLS slot index of this thread's block)
        ModuleTlsBlock** tlsArr = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TLS array from the thread block)
        unsigned off = 0x2a08;  // src: GUESS (medium) (per-thread offset of the cached counter)
        char* blk = (char*)tlsArr[tlsIndex];  // src: GUESS (medium) (this thread's data block)
        int threadEpoch = *(int*)(blk + off);  // src: GUESS (low) (per-thread copy of the guard counter)
        // Fast path: the per-thread counter already covers the guard, so the cached value is valid.
        if (CombatInventoryItemRanged_GetObjectType_2fbd0_guard <= threadEpoch)
            return CombatInventoryItemRanged_GetObjectType_2fbd0_static_int;
        crt_Init_thread_header(&CombatInventoryItemRanged_GetObjectType_2fbd0_guard);
        if (CombatInventoryItemRanged_GetObjectType_2fbd0_guard != -1)
            return CombatInventoryItemRanged_GetObjectType_2fbd0_static_int;
        CombatInventoryItemRanged_GetObjectType_2fbd0_static_int = BSCRC32_Hash("CombatInventoryItemRanged");
        crt_Init_thread_footer(&CombatInventoryItemRanged_GetObjectType_2fbd0_guard);
        return CombatInventoryItemRanged_GetObjectType_2fbd0_static_int;
    } catch (...) {
        throw;
    }
}
