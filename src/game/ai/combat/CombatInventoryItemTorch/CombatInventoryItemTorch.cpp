// CombatInventoryItemTorch: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatInventoryItemTorch.h
#include "types/Actor.h"
#include "types/ActorValueOwner.h"
#include "types/CombatController.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectLIGH.h"
#include "types/CombatInventoryItemTorch.h"
#include <intrin.h>
#include <windows.h>
#include "types/CombatInventoryItem.h"
#include <stdint.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_Ref_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Ref_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14082e360_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14082e360_target {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14082e360_target) == 0xC0, "Struct_14082e360_target layout");
}

namespace {
// Struct_14082e4e0_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14082e4e0_src {
    unsigned char _pad_0[0x30];
    unsigned int maxRange;  // 30  src: GUESS (low) (field of CombatInventoryItemTorch)
};
static_assert(sizeof(Struct_14082e4e0_src) == 0x34, "Struct_14082e4e0_src layout");
}

// Opaque_14082e780_version: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14082e780_version;
extern "C" char DAT_141947888[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" float DAT_141b5bdd0;
namespace {
struct Ref {
    char* p;
    __forceinline ~Ref() {
        if (p) {
            long n = _InterlockedExchangeAdd((volatile long*)&((Struct_Ref_p*)p)->unk28[0], -1) - 1;
            if ((n & 0x3FF) == 0)
                ((NiRefObject*)&((Struct_Ref_p*)p)->unk20[0])->DeleteThis();
        }
    }
};
}
struct CII;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" bool Actor_IsAttackState6(char* a);  // 1406cba10
namespace {
struct RelGuard {
    char* p;
    ~RelGuard() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
extern "C" unsigned int CombatController_IsFleeing(char* a);  // 140561300
extern "C" bool Actor_CalculateDarkEnoughForTorch(Actor* self);  // 140691050
extern "C" unsigned long long AIProcess_GetEquippedLeftHand(char* a);  // 1406eb4a0
namespace {
struct HandlePair {
    unsigned int handle;
    unsigned int pad;
    char* ptr;
};

struct RefGuard {
    char* ref;
    char* ptr;

    __forceinline RefGuard(const HandlePair& hp) : ref(nullptr) {
        char* out = nullptr;
        if (hp.handle) {
            unsigned int h = hp.handle;
            HandlePair localHp = {h, 0, hp.ptr};
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&localHp.handle, &out);
            ref = out;
            ptr = out;
        } else {
            ptr = hp.ptr;
        }
    }

    __forceinline ~RefGuard() {
        if (ref) {
            char* rc = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct RelGuard_14082e420 {
    char* p;
    ~RelGuard_14082e420() {
        if (p && (_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
namespace {
struct Handle {
    unsigned k;
    char* p;
};
}
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" int DAT_14325441c;
extern "C" unsigned int DAT_143254418;
extern "C" unsigned int DAT_14369a278;

// sub_14082e2a0  name: CombatInventoryItemTorch::CombatInventoryItemTorch  // src: LE_MAP (??0CombatInventoryItemTorch@@QAE@PAVTESForm@@MM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Constructs CombatInventoryItemTorch-like object: base init, store float at +0x30, set vtable, return this.
CombatInventoryItemTorch* CombatInventoryItemTorch::Construct(TESObjectLIGH* baseArgs /* src: GUESS (low) */, float baseScore /* src: GUESS (low) */, float initValue /* src: GUESS (low) */) {
    SKD_FN(14082e2a0);
    this->Construct_14082cbf0(baseArgs, baseScore);  // base-class constructor, score passed through
    // +0x30 is unk30 in the header, typed uint32_t there, so the float store stays a raw cast
    this->maxRange = initValue;
    *(char**)this = CombatInventoryItemTorch_vftable;  // install the CombatInventoryItemTorch vtable
    return this;  // src: GUESS (low)
}

// sub_14082e360  name: CombatInventoryItemTorch::CalculateScore  // src: LE_MAP (?CalculateScore@CombatInventoryItemTorch@@UBEMPAVCombatController@@@Z, matched by vtable slot 0xc of CombatInventoryItemTorch)
// Reads a float via vtable slot 1 of the sub-object at +0xB8 (scaled by 0.01f), releasing the ref-counted handle from sub_1402676c0.
float CombatInventoryItemTorch::GetFuelPercent(CombatController* self__p) {
    CombatController* self = self__p;
    SKD_FN(14082e360);
    Ref g;
    g.p = 0;
    // splitlocal_fix: retail stack record rsp+0x38..0x48 {handleValue +0x0, handlePtr +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v9[0x8 + 0x10];
    using slf_v9_t0 = int;
    slf_v9_t0& handleValue = *reinterpret_cast<slf_v9_t0*>(slf_v9 + 0x8 + 0x0);  // src: GUESS (low) (handle id passed to sub_1402676c0)
    static_assert(sizeof(slf_v9_t0) <= 0x8, "splitlocal_fix: handleValue overruns its retail slot");
    using slf_v9_t1 = char*;
    slf_v9_t1& handlePtr = *reinterpret_cast<slf_v9_t1*>(slf_v9 + 0x8 + 0x8);  // src: GUESS (low) (sub-object pointer paired with handle id)
    static_assert(sizeof(slf_v9_t1) <= 0x8, "splitlocal_fix: handlePtr overruns its retail slot");
    // splitlocal_fix: retail stack record rsp+0x28..0x38 {resolvedPtr +0x0, resolvedCopy +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v7[0x8 + 0x10];
    using slf_v7_t0 = char*;
    slf_v7_t0& resolvedPtr = *reinterpret_cast<slf_v7_t0*>(slf_v7 + 0x8 + 0x0);  // src: GUESS (low) (out parameter of sub_1402676c0)
    static_assert(sizeof(slf_v7_t0) <= 0x8, "splitlocal_fix: resolvedPtr overruns its retail slot");
    using slf_v7_t1 = char*;
    slf_v7_t1& resolvedCopy = *reinterpret_cast<slf_v7_t1*>(slf_v7 + 0x8 + 0x8);  // src: GUESS (low) (copy of resolved pointer)
    static_assert(sizeof(slf_v7_t1) <= 0x8, "splitlocal_fix: resolvedCopy overruns its retail slot");
    resolvedPtr = 0;
    Struct_14082e360_target* target;  // src: GUESS (medium) (sub-object selected from self, used as base for +0xB8)
    int handleId;  // src: GUESS (low) (nonzero selects the ref-counted handle path)
    if (self->cacheCount) {
        target = (Struct_14082e360_target*)self->cachedAttacker;
        handleId = 0;
    } else {
        handleId = self->attackerHandle;
        target = 0;
    }
    handleValue = handleId;
    handlePtr = (char*)target;
    resolvedPtr = 0;
    if (handleId) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)&handleValue, &resolvedPtr);
        g.p = resolvedPtr;
        target = (Struct_14082e360_target*)resolvedPtr;
        resolvedCopy = resolvedPtr;
    } else {
        resolvedCopy = (char*)target;
    }
    ActorValueOwner* subObj = (ActorValueOwner*)&target->actorValueOwner;  // src: GUESS (medium) (sub-object whose vtbl slot 1 is called)
    float raw = subObj->GetActorValue(9);  // src: GUESS (low) (raw value from vtbl call)
    float scaled = raw * kFloat_0p01_copy3;  // src: GUESS (medium) (value scaled by 0.01f per header comment)
    return scaled;  // src: GUESS (low)
}

// sub_14082e4e0  name: CombatInventoryItemTorch::Clone  // src: LE_MAP (?Clone@CombatInventoryItemTorch@@UBEPAV1@XZ, matched by vtable slot 0xd of CombatInventoryItemTorch)
// Allocate a 0x38-byte CombatInventoryItemTorch copy of a CII, set its vtable, copy +0x30.
CombatInventoryItemTorch* CombatInventoryItemTorch::CreateFromCII() {
    SKD_FN(14082e4e0);
    const CII* src /* src: GUESS (high) */ = (const CII*)this;
    // Lazily initialise the memory manager's allocator once (state 2 = ready).
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatInventoryItemTorch* torch = (CombatInventoryItemTorch*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium)
    if (!torch)
        return nullptr;
    torch->Construct_14082cc90((void*)src);  // src: GUESS (low)
    (*(void**)(torch)) = CombatInventoryItemTorch_vftable;
    *(uint32_t*)&torch->maxRange = ((Struct_14082e4e0_src*)src)->maxRange;
    return torch;  // src: GUESS (low)
}

// sub_14082e580  name: CombatInventoryItemTorch::CheckBusy  // src: LE_MAP (by vtable slot, confidence: high: slot 0xe of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned int CombatInventoryItemTorch::CheckBusy(CombatController* obj__p /* src: GUESS (medium) */) {
    CombatController* obj = obj__p;
    SKD_FN(14082e580);
    RelGuard g;  // src: GUESS (low)
    g.p = 0;
    char* owner = 0;  // src: GUESS (medium)
    Actor* target;  // src: GUESS (medium) [retyped target -> Actor: GUESS (confidence: medium), read off the code]
    unsigned handle;  // src: GUESS (medium)
    if (obj->cacheCount) {
        target = obj->cachedAttacker;
        handle = 0;
    } else {
        handle = obj->attackerHandle;
        target = 0;
    }
    unsigned handleCopy = handle;  // src: GUESS (medium)
    Actor* targetAlias = target;  // src: GUESS (low)
    // splitlocal_fix: retail stack record rsp+0x28..0x38 {ownerRef +0x0, aliasRef +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v7[0x8 + 0x10];  // src: GUESS (low)
    using slf_v7_t0 = char*;
    slf_v7_t0& ownerRef = *reinterpret_cast<slf_v7_t0*>(slf_v7 + 0x8 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v7_t0) <= 0x8, "splitlocal_fix: ownerRef overruns its retail slot");
    using slf_v7_t1 = char*;
    slf_v7_t1& aliasRef = *reinterpret_cast<slf_v7_t1*>(slf_v7 + 0x8 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v7_t1) <= 0x8, "splitlocal_fix: aliasRef overruns its retail slot");
    ownerRef = 0;
    if (handle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleCopy, &ownerRef);
        owner = ownerRef;
        target = (Actor*)ownerRef;
        aliasRef = ownerRef;
    } else {
        aliasRef = (char*)target;
    }
    bool blocked = Actor_IsAttackState6((char*)target) || target->IsBlocking();  // src: GUESS (medium)
    g.p = owner;
    return (unsigned int)(bool)(blocked);
}

// sub_14082e640  name: CombatInventoryItemTorch::CheckShouldEquip  // src: LE_MAP (?CheckShouldEquip@CombatInventoryItemTorch@@UBE_NPAVCombatController@@@Z, matched by vtable slot 0xf of CombatInventoryItemTorch)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14082e640: check target condition via handle resolution and form comparison
bool CombatInventoryItemTorch::CheckShouldEquip(CombatController* a2__p) {
    CombatController* controller = a2__p;
    SKD_FN(14082e640);
    if ((uint8_t)CombatController_IsFleeing((char*)controller))
        return false;

    char* heldRef = nullptr;  // src: GUESS (medium) ref acquired via handle resolution
    Actor* ptr;  // src: GUESS (confidence: medium) (read off the code: ptr -> Actor)
    unsigned int handle;  // src: GUESS (medium) handle value selected from controller
    if (controller->cacheCount) {
        ptr = controller->cachedAttacker;
        handle = 0;
    } else {
        handle = controller->attackerHandle;
        ptr = nullptr;
    }

    HandlePair hp;
    hp.handle = handle;
    hp.ptr = (char*)ptr;

    struct Guard {
        char* ref;
        char* val;
        ~Guard() {
            if (ref) {
                NiRefObject* rc = (NiRefObject*)(ref + 0x20);
                if (((_InterlockedExchangeAdd((volatile long*)&rc->_refCount, -1) - 1) & 0x3FF) == 0) {
                    rc->DeleteThis();
                }
            }
        }
    } g;

    g.ref = nullptr;
    if (handle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp.handle, &g.ref);
        heldRef = g.ref;
        ptr = (Actor*)heldRef;
        g.val = heldRef;
    } else {
        g.val = (char*)ptr;
    }

    // Compare the stored item against the form key resolved from the held object.
    uint64_t itemKey = (uint64_t)this->item;  // src: GUESS (low) item identity as 64-bit key
    bool res;
    if (AIProcess_GetEquippedLeftHand((char*)ptr->currentProcess) == itemKey) {
        res = true;
    } else {
        res = Actor_CalculateDarkEnoughForTorch(ptr);
    }

    return res;
}

// sub_14082e730  name: CombatInventoryItemTorch::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatObject; the LE vtable of the class has the same number of slots and this function there; 47 of 47 other sourced functions in this slot have the name)
// sub_14082e730: calls sub_14082cf00((CombatInventoryItem*)a1, a2) then returns sub_140639f00(a2, a1+0x30, 4, 4, 0) via wider call signature.
void CombatInventoryItemTorch::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(14082e730);
    this->CombatInventoryItem::SaveGame(buf);
    return (void)(((void* (*)(char*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)(
        (char*)buf, &this->maxRange, 4u, 4u, 0u));
}

// sub_14082e780  name: CombatInventoryItemTorch::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of CombatObject; the LE vtable of the class has the same number of slots and this function there; 48 of 48 other sourced functions in this slot have the name)
// sub_14082e780: call sub_14082cf80, virtual dispatch on a2; if low byte >= 0x21 tail-call sub_140637e70(a2, a1+0x30, 4), else zero dword at a1+0x30.
void* CombatInventoryItemTorch::LoadGame_14082e780(BGSLoadGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(14082e780);
    this->CombatInventoryItem::LoadGame(buf);
    // GetVersion is declared as uint8_t in the header, but the raw void* return is passed through unchanged, so the cast stays.
    Opaque_14082e780_version* version = (Opaque_14082e780_version*)((void* (*)(void*))(*(const BGSLoadGameBuffer_vtbl**)(buf))->GetVersion)(buf);  // src: GUESS (medium) GetVersion result, low byte compared
    if ((unsigned char)(unsigned long long)version >= 0x21u) {
        buf->LoadDataEndian(&this->maxRange, 4u);
        return 0;
    }
    *(uint32_t*)&this->maxRange = 0;
    return version;  // src: GUESS (low)
}

// sub_14082f320  name: CombatInventoryItemTorch::~CombatInventoryItemTorch  // src: GUESS (confidence: high) (scalar deleting wrapper; calls base dtor sub_14082cd30, frees 0x38 bytes when flags&1)
// sub_14082f320: scalar deleting wrapper; runs sub_14082cd30(self), frees self (size 0x38) if flags&1, returns self
CombatInventoryItemTorch* CombatInventoryItemTorch::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14082f320);
    this->Destruct();
    // bit 0 of flags is the "free memory" request of the deleting destructor
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_14082e420  name: CombatInventoryItemTorch::CalculateScore  // src: FO4_PDB (?CalculateScore@CombatInventoryItemTorch@@SAMPEAVCombatController@@PEAVTESObjectLIGH@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 4.2)
// static
float CombatInventoryItemTorch::CalculateScore_14082e420(CombatController* self) {
    SKD_FN(14082e420);
    RelGuard_14082e420 guard;  // src: GUESS (medium) (releases held ref on exit)
    guard.p = 0;
    Handle handle;  // src: GUESS (medium) (pointer handle, resolved via sub_1402676c0)
    Actor* resolved = 0;  // src: GUESS (medium) (out-param of sub_1402676c0)
    Actor* vcallObj;  // src: GUESS (medium) (object whose +0xB8 vtable is called)
    Actor* held = 0;  // src: GUESS (medium) (ref kept alive by guard)
    if ((self->cacheCount)) {
        vcallObj = (Actor*)*(char**)&(*(uint64_t*)&self->cachedAttacker);
        handle.k = 0;
    } else {
        handle.k = (self->attackerHandle);
        vcallObj = 0;
    }
    handle.p = (char*)vcallObj;
    resolved = 0;
    if (handle.k) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle.k, &resolved);
        held = resolved;
        vcallObj = resolved;
    } else {
        vcallObj = (Actor*)handle.p;
    }
    guard.p = (char*)held;
    float scaled = static_cast<ActorValueOwner&>(*vcallObj).GetActorValue(9);  // src: GUESS (medium) (scaled float result)
    return scaled * 0.01f;
}

// sub_14082e2e0  name: CombatInventoryItemTorch::GetMaxRange  // src: COMMONLIB (vtable slot 0x6)
float CombatInventoryItemTorch::GetMaxRange() {
    SKD_FN(14082e2e0);
    return this->maxRange;
}

// sub_14082fcd0  name: CombatInventoryItemTorch::GetObjectType  // src: LE_MAP (?GetObjectType@CombatInventoryItemTorch@@UBEIXZ, matched by vtable slot 0x2 of CombatInventoryItemTorch)
// sub_14082fcd0: thread-safe static init of CombatInventoryItemTorch form id, with per-thread TLS epoch check.
unsigned CombatInventoryItemTorch::GetObjectType_14082fcd0() {
    SKD_FN(14082fcd0);
    try {
        // Fast path: this thread's TLS epoch slot already covers the guard, so the cached id is valid.
        if (CombatInventoryItemTorch_GetObjectType_2fcd0_guard <= *(int*)(*(char**)(__readgsqword(0x58) + (unsigned __int64)g_tls_index * 8) + 0x2a08))
            return CombatInventoryItemTorch_GetObjectType_2fcd0_static_int;
        crt_Init_thread_header(&CombatInventoryItemTorch_GetObjectType_2fcd0_guard);
        if (CombatInventoryItemTorch_GetObjectType_2fcd0_guard != -1)
            return CombatInventoryItemTorch_GetObjectType_2fcd0_static_int;
        CombatInventoryItemTorch_GetObjectType_2fcd0_static_int = BSCRC32_Hash("CombatInventoryItemTorch");
        crt_Init_thread_footer(&CombatInventoryItemTorch_GetObjectType_2fcd0_guard);
        return CombatInventoryItemTorch_GetObjectType_2fcd0_static_int;
    } catch (...) {
        throw;
    }
}
