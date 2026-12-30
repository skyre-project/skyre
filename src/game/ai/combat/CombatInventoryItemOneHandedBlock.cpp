// CombatInventoryItemOneHandedBlock: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatInventoryItemOneHandedBlock.h
#include "types/Struct_14082e1e0.h"
#include "types/MemoryManager.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectWEAP.h"
#include "types/CombatInventoryItemOneHandedBlock.h"
#include "types/CombatInventoryItem.h"
#include "types/BGSEquipSlot.h"
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block

namespace {
// Struct_14082e1e0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14082e1e0_unk10 {
    unsigned char _pad_0[0x148];
    unsigned char currentEquipment[0x8];  // 148  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatInventory)
};
static_assert(sizeof(Struct_14082e1e0_unk10) == 0x150, "Struct_14082e1e0_unk10 layout");
}
extern "C" char DAT_1419477d8[];
struct CII;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct BGSEquipSlot;
struct CombatInventoryItem;
struct MemoryManager;
extern "C" char DAT_141947728[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int CombatController_IsFleeing(void* a);  // 140561300
extern "C" void* BGSEquipSlot_GetRightHandSlot();  // 14038fa40
extern "C" unsigned int CombatInventory_GetSlot(void* a, BGSEquipSlot* b);  // 140825340
extern "C" CombatInventoryItem* CombatEquipment_GetItem(void* p, unsigned int v);  // 140823510
extern "C" int DAT_143254414;
extern "C" unsigned DAT_143254410;
extern "C" unsigned DAT_14369a278;
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

// sub_14082e0e0  name: CombatInventoryItemOneHandedBlock::CombatInventoryItemOneHandedBlock  // src: LE_MAP (??0CombatInventoryItemOneHandedBlock@@QAE@PAVTESForm@@MM@Z, LE matcher vtref pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_14082e0e0: CombatInventoryItemOneHandedBlock-style ctor; base init, store float at +0x30, set vftable, return this
CombatInventoryItemOneHandedBlock* CombatInventoryItemOneHandedBlock::Construct(TESObjectWEAP* apItem /* name src: FO4_PDB */, float afScore /* name src: FO4_PDB */, float afMaxRange /* name src: FO4_PDB */) {
    SKD_FN(14082e0e0);
    this->Construct_14082cbf0(apItem, afScore);
    this->maxRange = afMaxRange;  // header has maxRange as int32_t; keep the float store at the raw offset
    (*(void**)(this)) = CombatInventoryItemOneHandedBlock_vftable;  // vftable pointer
    return this;
}

// sub_14082e140  name: CombatInventoryItemOneHandedBlock::Clone  // src: LE_MAP (?Clone@CombatInventoryItemOneHandedBlock@@UBEPAV1@XZ, matched by vtable slot 0xd of CombatInventoryItemOneHandedBlock)
namespace {
// the clone: a 0x38-byte block from the process memory manager; the constructor runs the base copy,
// sets the shield vptr, copies +0x30, then sets this class's vptr
struct OneHandedBlockClone_14082e140 {
    void* vtable;
    unsigned char _pad_08[0x28];
    uint32_t maxRange;  // raw bits of the float at +0x30, copied without conversion
    unsigned char _pad_34[0x4];

    explicit OneHandedBlockClone_14082e140(const CombatInventoryItemOneHandedBlock* src /* src: GUESS (medium) */) {
        ((CombatInventoryItem*)this)->Construct_14082cc90((void*)src);
        vtable = CombatInventoryItemShield_vftable;
        maxRange = *(const uint32_t*)&src->maxRange;
        vtable = CombatInventoryItemOneHandedBlock_vftable;
    }
    // one-time MemoryManager init guard (2 = initialised), then the raw allocation for the new item
    static void* operator new(size_t bytes) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, bytes, 0, false);
    }
    static void operator delete(void* block) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(block, 0);
    }
};
static_assert(sizeof(OneHandedBlockClone_14082e140) == 0x38, "OneHandedBlockClone_14082e140 layout");
}

// sub_14082e140: allocate 0x38-byte CombatInventoryItemOneHandedBlock/Shield, copy-construct from src, set vptrs and copy +0x30.
// body: MUDCRAB (leaves/EhCreateCopyDerived1.cpp)
CombatInventoryItem* CombatInventoryItemOneHandedBlock::Clone() {
    SKD_FN(14082e140);
    return (CombatInventoryItem*)new OneHandedBlockClone_14082e140(this);
}

// sub_14082e1e0  name: CombatInventoryItemOneHandedBlock::CheckShouldEquip  // src: LE_MAP (?CheckShouldEquip@CombatInventoryItemOneHandedBlock@@UBE_NPAVCombatController@@@Z, matched by vtable slot 0xf of CombatInventoryItemOneHandedBlock)
// sub_14082e1e0: returns true when context's dispatch object (via sub_140823510) reports state 1 and flag bits 0xFD are set.
unsigned int CombatInventoryItemOneHandedBlock::CheckShouldEquip(Struct_14082e1e0* context /* src: GUESS (low) */) {
    SKD_FN(14082e1e0);
    (void)((void*)this);
    if (CombatController_IsFleeing(context))
        return (unsigned int)(bool)(false);
    BGSEquipSlot* dispatchCtx = (BGSEquipSlot*)(BGSEquipSlot_GetRightHandSlot());  // src: GUESS (low)
    int dispatchKey = CombatInventory_GetSlot(context->unk10, dispatchCtx);  // src: GUESS (low)
    CombatInventoryItem* dispatchItem = CombatEquipment_GetItem(((Struct_14082e1e0_unk10*)context->unk10)->currentEquipment, dispatchKey);  // src: GUESS (medium)
    if (!dispatchItem)
        return (unsigned int)(bool)(false);
    if (((unsigned (*)(void*))(*(const CombatInventoryItem_vtbl**)(dispatchItem))->GetType)(dispatchItem) != 1)
        return (unsigned int)(bool)(false);
    return (unsigned int)(bool)((((TESObjectWEAP*)dispatchItem->item)->weaponData.animationType & 0xFD) != 0);
}

// sub_14082e130  name: CombatInventoryItemOneHandedBlock::CalculateScore  // src: LE_MAP (?CalculateScore@CombatInventoryItemOneHandedBlock@@UBEMPAVCombatController@@@Z, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: CombatInventoryItem::CalculateScore)
float CombatInventoryItemOneHandedBlock::CalculateScore_14082e130() {
    SKD_FN(14082e130);
    CombatInventoryItem* self = (CombatInventoryItem*)this;
    return self->itemScore;
}

// sub_14082fb50  name: CombatInventoryItemOneHandedBlock::GetObjectType  // src: LE_MAP (?GetObjectType@CombatInventoryItemOneHandedBlock@@UBEIXZ, matched by vtable slot 0x2 of CombatInventoryItemOneHandedBlock)
// sub_14082fb50: thread-local-epoch-guarded lazy init of a cached name hash (CombatInventoryItemOneHandedBlock).
unsigned CombatInventoryItemOneHandedBlock::GetObjectType_14082fb50() {
    SKD_FN(14082fb50);
    try {
        unsigned idx = g_tls_index;  // src: GUESS (medium) (TLS slot index)
        // per-thread block, indexed by TLS slot
        ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)idx * 8);  // src: GUESS (medium) (per-thread data block)
        // cached value is valid while the guard epoch has not advanced past this thread's epoch
        if (CombatInventoryItemOneHandedBlock_GetObjectType_2fb50_guard <= tls->initThreadEpoch)
            return CombatInventoryItemOneHandedBlock_GetObjectType_2fb50_static_int;
        crt_Init_thread_header(&CombatInventoryItemOneHandedBlock_GetObjectType_2fb50_guard);
        // another thread already computed the value while we waited for the lock
        if (CombatInventoryItemOneHandedBlock_GetObjectType_2fb50_guard != -1)
            return CombatInventoryItemOneHandedBlock_GetObjectType_2fb50_static_int;
        CombatInventoryItemOneHandedBlock_GetObjectType_2fb50_static_int = BSCRC32_Hash("CombatInventoryItemOneHandedBlock");
        crt_Init_thread_footer(&CombatInventoryItemOneHandedBlock_GetObjectType_2fb50_guard);
        return CombatInventoryItemOneHandedBlock_GetObjectType_2fb50_static_int;
    } catch (...) {
        throw;
    }
}
