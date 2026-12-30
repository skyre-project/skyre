// CombatInventoryItemShield: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatInventoryItemShield.h
#include "types/Actor.h"
#include "types/NiRefObject.h"
#include "types/ActorValueOwner.h"
#include "types/CombatController.h"
#include "types/MemoryManager.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectARMO.h"
#include "types/CombatInventoryItemShield.h"
#include <intrin.h>
#include <stddef.h>
#include "types/CombatInventoryItem.h"
#include <windows.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"

namespace {
// Struct_RefRelease_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRelease_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_RelGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RelGuard_p {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14082dcd0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14082dcd0_obj {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14082dcd0_obj) == 0xC0, "Struct_14082dcd0_obj layout");
}

namespace {
// Struct_14082dcd0_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14082dcd0_base {
    unsigned char _pad_0[0x200];
    unsigned short armorRating;  // 200  src: GUESS (medium)
};
static_assert(sizeof(Struct_14082dcd0_base) == 0x202, "Struct_14082dcd0_base layout");
}

namespace {
// Struct_14082dcd0_controller: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14082dcd0_controller {
    unsigned char _pad_0[0x28];
    unsigned int attackerHandle;  // 28  src: GUESS (low) (field of CombatController)
    unsigned char _pad_2C[0x9C];
    int cacheCount;  // C8  src: GUESS (low) (field of CombatController)
    unsigned char _pad_CC[0x4];
    void* cachedAttacker;  // D0  src: GUESS (low) (field of CombatController)
};
static_assert(sizeof(Struct_14082dcd0_controller) == 0xD8, "Struct_14082dcd0_controller layout");
}
extern "C" char DAT_141947728[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
namespace {
struct RefGuard {
    char* p;  // src: GUESS (medium) object pointer whose refcount is released on exit
    ~RefGuard() {
        if (p) {
            char* o = (char*)&((Struct_RefRelease_p*)p)->unk20[0];  // src: GUESS (medium) embedded refcounted sub-object
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)o)->_refCount, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)o)->DeleteThis();
        }
    }
};
struct Handle {
    unsigned id;
    char* ptr;
};
}
#include <stdint.h>
#include "global_names.h"  // global names
struct CII;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" bool Actor_IsAttackState6(char* a);  // 1406cba10
namespace {
struct RefRelease {
    char* p;
    ~RefRelease() {
        if (p && (_InterlockedDecrement((volatile long*)&((Struct_RefRelease_p*)p)->unk28[0]) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_RefRelease_p*)p)->unk20[0])->DeleteThis();
    }
};
}
extern "C" void CombatInventoryItem_dtor_2cd30(CII* self /* src: GUESS (low) */);  // 14082cd30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_14082ddd0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14082ddd0_target {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
namespace {
struct Pair {
    unsigned idx;
    char* ptr;
};
}
namespace {
struct RelGuard {
    char* p;
    ~RelGuard() {
        if (p && (_InterlockedDecrement((volatile long*)&((Struct_RelGuard_p*)p)->unk28[0]) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_RefRelease_p*)p)->unk20[0])->DeleteThis();
    }
};
}
// Opaque_14082fc50_tlsBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14082fc50_tlsBase;
namespace {
// Struct_14082fc50_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14082fc50_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14082fc50_tlsBlock) == 0x2A10, "Struct_14082fc50_tlsBlock layout");
}
extern "C" int DAT_14325440c;
extern "C" unsigned DAT_143254408;
extern "C" unsigned DAT_14369a278;
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

// sub_14082dc20  name: CombatInventoryItemShield::CombatInventoryItemShield  // src: LE_MAP (??0CombatInventoryItemShield@@QAE@PAVTESForm@@MM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14082dc20: CombatInventoryItemShield ctor-like init; calls base init, stores float at +0x30, sets vptr, returns this.
CombatInventoryItemShield* CombatInventoryItemShield::Construct(TESObjectARMO* owner /* src: GUESS (low) */, float baseValue /* src: GUESS (low) */, float extraValue /* src: GUESS (low) */) {
    SKD_FN(14082dc20);
    this->Construct_14082cbf0(owner, baseValue);
    // +0x30 is stored as float here, though the header types it as int32; keep the float store.
    this->maxRange = extraValue;
    (*(void**)this) = CombatInventoryItemShield_vftable;
    return this;
}

// sub_14082dcd0  name: CombatInventoryItemShield::CalculateScore  // src: LE_MAP (?CalculateScore@CombatInventoryItemShield@@UBEMPAVCombatController@@@Z, matched by vtable slot 0xc of CombatInventoryItemShield)
float CombatInventoryItemShield::CalculateScore(void* apCombatController /* name src: FO4_PDB */) {
    SKD_FN(14082dcd0);
    Struct_14082dcd0_controller* controller = (Struct_14082dcd0_controller*)apCombatController;
    Struct_14082dcd0_base* base = (Struct_14082dcd0_base*)this->item;  // src: GUESS (medium) item form whose u16 at +0x200 scales the result
    Handle h;  // src: GUESS (medium) handle read from the controller (id or direct pointer)
    if (controller->cacheCount) {
        h.ptr = (char*)controller->cachedAttacker;
        h.id = 0;
    } else {
        h.id = controller->attackerHandle;
        h.ptr = 0;
    }
    char* out = 0;  // src: GUESS (medium) resolved object returned by the handle lookup
    RefGuard g;  // src: GUESS (medium) keeps the resolved object alive until return
    g.p = 0;
    Struct_14082dcd0_obj* obj;  // src: GUESS (medium) target object for the getter call
    if (h.id) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&h.id, &out);
        g.p = out;
        obj = (Struct_14082dcd0_obj*)out;
    } else {
        obj = (Struct_14082dcd0_obj*)h.ptr;
    }
    float scale = (float)base->armorRating * 0.01f;  // src: GUESS (medium) u16 field scaled by 1%
    ActorValueOwner* o = (ActorValueOwner*)&obj->actorValueOwner;  // src: GUESS (medium) embedded sub-object holding the getter vtable
    float r = o->GetActorValue(9);  // src: GUESS (low) raw getter result
    return r * scale * 0.01f;
}

// sub_14082dec0  name: CombatInventoryItemShield::Clone  // src: LE_MAP (?Clone@CombatInventoryItemShield@@UBEPAV1@XZ, matched by vtable slot 0xd of CombatInventoryItemShield)
// sub_14082dec0: allocate CombatInventoryItemShield (0x38) and copy-construct from a1.
CombatInventoryItem* CombatInventoryItemShield::Clone() {
    SKD_FN(14082dec0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CombatInventoryItemShield* allocated = (CombatInventoryItemShield*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // this: GUESS (medium)
        if (!allocated)
            return nullptr;
        allocated->Construct_14082cc90(this);  // this: GUESS (low)
        (*(void**)(allocated)) = CombatInventoryItemShield_vftable;
        allocated->maxRange = this->maxRange;
        return allocated;  // this: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14082df60  name: CombatInventoryItemShield::CheckBusy  // src: LE_MAP (by vtable slot, confidence: high: slot 0xe of CombatInventoryItem; 3 of 3 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_14082df60: resolve object from a2 via sub_1402676c0 when needed, test with two predicates, release temp ref.
unsigned int CombatInventoryItemShield::CheckBusy(CombatController* apCombatController /* name src: FO4_PDB */) {
    CombatController* target = apCombatController;
    SKD_FN(14082df60);
    char* resolved = 0;  // src: GUESS (medium)
    Actor* obj;  // src: GUESS (medium) [retyped obj -> Actor: GUESS (confidence: medium), read off the code]
    unsigned handle;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x28..0x38 {outObj +0x0, outCopy +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v7[0x8 + 0x10];  // src: GUESS (low)
    using slf_v7_t0 = char*;  // src: GUESS (low)
    slf_v7_t0& outObj = *reinterpret_cast<slf_v7_t0*>(slf_v7 + 0x8 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v7_t0) <= 0x8, "splitlocal_fix: v7 overruns its retail slot");
    using slf_v7_t1 = char*;  // src: GUESS (low)
    slf_v7_t1& outCopy = *reinterpret_cast<slf_v7_t1*>(slf_v7 + 0x8 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v7_t1) <= 0x8, "splitlocal_fix: v8 overruns its retail slot");
    outObj = 0;
    // splitlocal_fix: retail stack record rsp+0x38..0x48 {handleTmp +0x0, objTmp +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v9[0x8 + 0x10];  // src: GUESS (low)
    using slf_v9_t0 = unsigned;  // src: GUESS (low)
    slf_v9_t0& handleTmp = *reinterpret_cast<slf_v9_t0*>(slf_v9 + 0x8 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v9_t0) <= 0x8, "splitlocal_fix: v9 overruns its retail slot");
    using slf_v9_t1 = char*;  // src: GUESS (low)
    slf_v9_t1& objTmp = *reinterpret_cast<slf_v9_t1*>(slf_v9 + 0x8 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v9_t1) <= 0x8, "splitlocal_fix: v10 overruns its retail slot");
    bool pass;  // src: GUESS (low)
    if (target->cacheCount) {
        obj = target->cachedAttacker;
        handle = 0;
    } else {
        handle = target->attackerHandle;
        obj = 0;
    }
    handleTmp = handle;
    objTmp = (char*)obj;
    outObj = 0;
    if (handle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleTmp, &outObj);
        resolved = outObj;
        obj = (Actor*)outObj;
        outCopy = outObj;
    } else {
        outCopy = (char*)obj;
    }
    // Scope guard: releases the temporary ref on exit (retail destructor order preserved).
    RefRelease tempRefGuard = {resolved};  // src: GUESS (medium)
    pass = Actor_IsAttackState6((char*)obj) || obj->IsBlocking();
    return (unsigned int)(bool)(pass);
}

// sub_14082e020  name: CombatInventoryItemShield::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatObject; the LE vtable of the class has the same number of slots and this function there; 47 of 47 other sourced functions in this slot have the name)
// sub_14082e020: calls sub_14082cf00((CombatInventoryItem*)a1, a2), then sub_140639f00(a2, a1+0x30, 4).
void CombatInventoryItemShield::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(14082e020);
    this->CombatInventoryItem::SaveGame(apSaveGameBuffer);
    apSaveGameBuffer->SaveDataEndian(&this->maxRange, 4u);
}

// sub_14082e070  name: CombatInventoryItemShield::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of CombatObject; the LE vtable of the class has the same number of slots and this function there; 48 of 48 other sourced functions in this slot have the name)
// sub_14082e070: base-class load, then read the save version; copy the stored dword at +0x30 if version >= 0x21, else clear it.
void CombatInventoryItemShield::LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(14082e070);
    this->CombatInventoryItem::LoadGame(buf);
    unsigned char version = buf->GetVersion();  // src: GUESS (medium) save-format version byte
    if (version >= 0x21) {
        buf->LoadDataEndian(&this->maxRange, 4);
        return;
    }
    this->maxRange = 0;
}

// sub_14082f2a0  name: CombatInventoryItemShield::~CombatInventoryItemShield  // src: GUESS (confidence: high) (scalar deleting dtor; calls base dtor sub_14082cd30, conditionally frees 0x38 bytes)
// sub_14082f2a0: scalar deleting destructor (dtor; if (flags & 1) delete(this, 0x38); return this)
CombatInventoryItemShield* CombatInventoryItemShield::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14082f2a0);
    CombatInventoryItem_dtor_2cd30((CII*)this);
    // flags bit 0 selects freeing the 0x38-byte object
    if (flags & 1)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_14082ddd0  name: CombatInventoryItemShield::CalculateScore  // src: LE_MAP (?CalculateScore@CombatInventoryItemShield@@SAMPAVCombatController@@PAVTESObjectARMO@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
float CombatInventoryItemShield::CalculateScore(CombatController* self, TESObjectARMO* controller /* src: GUESS (medium) */) {
    SKD_FN(14082ddd0);
    char* tempRef = 0;  // src: GUESS (medium) holds the resolved handle ref to release
    Struct_14082ddd0_target* target;  // src: GUESS (medium) object whose vfunc is queried
    unsigned handleIdx;  // src: GUESS (medium) handle index, 0 when no handle
    if ((self->cacheCount)) {
        target = (Struct_14082ddd0_target*)*(char**)&(*(uint64_t*)&self->cachedAttacker);
        handleIdx = 0;
    } else {
        handleIdx = (self->attackerHandle);
        target = 0;
    }
    Pair handlePair;  // src: GUESS (medium) index/pointer pair passed to BSPointerHandle::get
    handlePair.idx = handleIdx;
    handlePair.ptr = (char*)target;
    char* resolved = 0;  // src: GUESS (medium) out param of BSPointerHandle::get
    if (handleIdx) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handlePair.idx, &resolved);
        tempRef = resolved;
        target = (Struct_14082ddd0_target*)resolved;
    }
    RelGuard tempRelease = {tempRef};  // src: GUESS (medium) scope guard releasing the temp ref
    float scale = (float)*(unsigned short*)&controller->armorRating * 0.01f;  // src: GUESS (medium) scale percent from controller
    ActorValueOwner* subObj = (ActorValueOwner*)&target->actorValueOwner;  // src: GUESS (medium) sub-object at +0xB8
    float rawValue = subObj->GetActorValue(9);  // src: GUESS (medium) vfunc +8 result
    return (rawValue * scale) * 0.01f;
}

// sub_14082dc60  name: CombatInventoryItemShield::GetMaxRange  // src: COMMONLIB (vtable slot 0x6)
float CombatInventoryItemShield::GetMaxRange() {
    SKD_FN(14082dc60);
    return this->maxRange;
}

// sub_14082fc50  name: CombatInventoryItemShield::GetObjectType  // src: LE_MAP (?GetObjectType@CombatInventoryItemShield@@UBEIXZ, matched by vtable slot 0x2 of CombatInventoryItemShield)
// Thread-safe lazy init of cached unsigned from "CombatInventoryItemShield" (TLS-guarded static).
unsigned CombatInventoryItemShield::GetObjectType_14082fc50() {
    SKD_FN(14082fc50);
    Opaque_14082fc50_tlsBase* tlsBase = (Opaque_14082fc50_tlsBase*)__readgsqword(0x58);  // src: GUESS (medium) (thread environment block TLS array)
    Struct_14082fc50_tlsBlock* tlsBlock = (Struct_14082fc50_tlsBlock*)((char**)tlsBase)[g_tls_index];  // src: GUESS (medium) (per-thread data block for this module)
    // Unlocked fast path: the cached value is valid once the stored generation is up to date.
    if (CombatInventoryItemShield_GetObjectType_2fc50_guard <= tlsBlock->initThreadEpoch)
        return CombatInventoryItemShield_GetObjectType_2fc50_static_int;
    crt_Init_thread_header(&CombatInventoryItemShield_GetObjectType_2fc50_guard);
    if (CombatInventoryItemShield_GetObjectType_2fc50_guard != -1)
        return CombatInventoryItemShield_GetObjectType_2fc50_static_int;
    CombatInventoryItemShield_GetObjectType_2fc50_static_int = BSCRC32_Hash("CombatInventoryItemShield");
    crt_Init_thread_footer(&CombatInventoryItemShield_GetObjectType_2fc50_guard);
    return CombatInventoryItemShield_GetObjectType_2fc50_static_int;
}
