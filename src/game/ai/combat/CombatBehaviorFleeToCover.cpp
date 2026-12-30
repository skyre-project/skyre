// CombatBehaviorFleeToCover: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorFleeToCover.h
#include "types/CombatBehaviorFleeToCover.h"
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiRefObject.h"
#include "types/CombatCoverSearchResult.h"
#include "types/MemoryManager.h"
#include "types/Actor.h"
#include "types/CombatCoverSearch.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include <windows.h>
#include <string.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include "types/CombatBehaviorTreeNodeObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408a05f0_g_tls_index: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408a05f0_g_tls_index {
    unsigned char _pad_0[0x6A0];
    char* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
}
namespace {
// Struct_1408a01f0_mem60_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a01f0_mem60_2 {
    unsigned char _pad_0[0x48];
    unsigned char searchState[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408a01f0_mem60_2) == 0x50, "Struct_1408a01f0_mem60_2 layout");
}
namespace {
// Struct_1408a01f0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a01f0_vftable {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408a01f0_vftable) == 0x30, "Struct_1408a01f0_vftable layout");
}
namespace {
// Struct_1408a01f0_mem60: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a01f0_mem60 {
    unsigned char _pad_0[0x38];
    unsigned long long unk38;           // 38
    void* searchRef;                        // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1408a01f0_mem60) == 0x48, "Struct_1408a01f0_mem60 layout");
}
namespace {
// Struct_1408a01f0_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a01f0_subObj {
    unsigned char _pad_0[0xD0];
    unsigned int flags;  // D0  src: GUESS (medium)
    unsigned char _pad_D4[0x4];
};
static_assert(sizeof(Struct_1408a01f0_subObj) == 0xD8, "Struct_1408a01f0_subObj layout");
}
namespace {
// Struct_1408a01f0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408a01f0_ctx {
    unsigned char _pad_0[0x28];
    unsigned int handleVal;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    unsigned int useActorPointers;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* ptrVal;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1408a01f0_ctx) == 0xD8, "Struct_1408a01f0_ctx layout");
}
extern "C" unsigned _tls_index;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_1420a3580;
extern "C" float DAT_1420a3598;
extern "C" void* vtbl_14195e308[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" unsigned char Actor_DoesSwim(char* a);  // 140673b00
extern "C" char* CombatCoverSearchData_ctor(char* self, char* combat, int coverType, float a4, float a5);  // 140813880
extern "C" void CombatCoverSearch_dtor_13af0(char* self);  // 140813af0
extern "C" CombatCoverSearchResult* CombatCoverSearchResult_ctor(CombatCoverSearchResult* self, void* search);  // 1408145f0
extern "C" void CombatBehaviorContextFlee_AddFleeAvoidNodes(char* a1, float a2);  // 14089f020
extern "C" unsigned long long CombatPathT_GetRequest_a4e50(char* a);  // 1408a4e50
extern "C" void* CombatPath_ctor(void* self, Actor* src);  // 1408d8ba0
extern "C" void CombatPath_Start(long long* p);  // 1408d9000
extern "C" void CombatPath_SetSpeed_d95e0(void* self, int speedIndex);  // 1408d95e0
extern "C" void* CombatPath_SetSearchRadius(void* self, float value);  // 1408d9ca0
extern "C" void CombatPath_BuildRequest(long long* self, void* param_2, void* resolveFlags, void* resolveContext);  // 1408da190
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// 1415a743c: operator delete
namespace {

struct RefObj {
    Struct_1408a01f0_vftable* vftable;
    volatile long refCount;
};

struct Del0Obj {
    void** vftable;
    volatile long refCount;
};

__forceinline void ReleaseRef(RefObj* p) {
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
        ((NiRefObject*)p)->DeleteThis();
    }
}

__forceinline void AssignRef(RefObj** slot, RefObj* val) {
    RefObj* old = *slot;
    if (old != val) {
        if (val)
            _InterlockedIncrement(&val->refCount);
        *slot = val;
        ReleaseRef(old);
    }
}

struct HandleGuard {
    char* p;
    ~HandleGuard() {
        if (p) {
            char* sub = p + 0x20;
            if ((_InterlockedExchangeAdd((volatile long*)(sub + 8), -1) - 1 & 0x3FF) == 0) {
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct RefGuard {
    RefObj* p;
    ~RefGuard() {
        ReleaseRef(p);
    }
};

struct Del0Guard {
    Del0Obj* p;
    ~Del0Guard() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct Temp813 {
    char buf[0x60];  // sub_140813880 writes up to +0x58 (retail room 0x78)
    __forceinline Temp813(char* a2, int a3, float a4, float a5) {
        CombatCoverSearchData_ctor(buf, a2, a3, a4, a5);
    }
    __forceinline ~Temp813() {
        CombatCoverSearch_dtor_13af0(buf);
    }
};

struct MMBase {
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t size) noexcept { operator_delete_sized(p, size); }
};

struct Obj88 : MMBase {
    char pad[0x88];
};

struct Obj20 : MMBase {
    char pad[0x20];
};

struct Obj60 : MMBase {
    char pad[0x60];
};

struct SubStruct {
    uint64_t a;
    uint16_t b;
    uint8_t pad;
    uint8_t c;
    uint32_t d;
};

}
struct CombatCoverSearchResult;
namespace {
// Struct_1408a05f0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a05f0_unk00 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408a05f0_unk00) == 0x130, "Struct_1408a05f0_unk00 layout");
}
namespace {
// Struct_1408a05f0_tlsSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a05f0_tlsSlot {
    Struct_1408a05f0_unk00* thread;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a05f0_tlsSlot) == 0x8, "Struct_1408a05f0_tlsSlot layout");
}
// Opaque_1408a05f0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408a05f0_obj;
namespace {
// Struct_1408a05f0_ctx_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408a05f0_ctx::unk00; class not known)
struct Struct_1408a05f0_ctx_unk00 {
    unsigned char _pad_0[0x14];
    int unk14;                          // 14
    int unk18;                          // 18
};
static_assert(sizeof(Struct_1408a05f0_ctx_unk00) == 0x1C, "Struct_1408a05f0_ctx_unk00 layout");
}
namespace {
// Struct_1408a05f0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CombatBehaviorFleeToCover at the same offsets
struct Struct_1408a05f0_ctx {
    Struct_1408a05f0_ctx_unk00* path;  // 00
    void* coverSearch;                        // 08
    void* coverSearchResult;            // 10  // src: FO4_PDB (confidence: medium) (CombatBehaviorFleeToCover::spCoverSearchResult)
};
static_assert(sizeof(Struct_1408a05f0_ctx) == 0x18, "Struct_1408a05f0_ctx layout");
}
extern "C" void CombatBehaviorThread_Ascend(void* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(void* a, void* b);  // 1408732d0
extern "C" void CombatPath_Update(void* s);  // 1408d8da0
extern "C" char CombatCoverSearchResult_GetResult(CombatCoverSearchResult* a, void* b);  // 140814710
extern "C" long long CombatBehaviorAccessors_GetCombatInventory(void* a);  // 1408a7e60
extern "C" unsigned int DAT_14369a278;
namespace {
// Drops one reference; the last release calls the object's vtable slot 1.
__forceinline void relref(volatile long* refCount /* src: GUESS (medium) */) {
    if (_InterlockedExchangeAdd(refCount + 2, -1) == 1)
        ((NiRefObject*)refCount)->DeleteThis();
}
struct Pair16 {
    union {
        __m128i v;
        struct {
            unsigned long long lo;
            unsigned int hi;
        } s;
    };
};
}
struct BGSSaveGameBuffer;
namespace {
}
struct VObj;
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0
namespace {
}
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
namespace {
__forceinline void RefSwap(char** slot /* src: GUESS (medium) */, char* nv /* src: GUESS (medium) */) {
    char* old = *slot;  // src: GUESS (medium) previous value of the slot
    if (old != nv) {
        if (nv)
            _InterlockedIncrement((volatile long*)(nv + 8));
        *slot = nv;
        if (old && _InterlockedExchangeAdd((volatile long*)(old + 8), -1) == 1)
            ((NiRefObject*)old)->DeleteThis();
    }
}
}
extern "C" char DAT_14195f3b8[];
struct CombatBehaviorTreeNode;
struct MemoryManager;
extern "C" CombatBehaviorTreeNode* CombatBehaviorTreeNode_ctor(CombatBehaviorTreeNode* node /* src: GUESS (medium) */);  // 1408752f0

// sub_1408a01f0  name: CombatBehaviorFleeToCover::Enter  // src: LE_MAP (?Enter@CombatBehaviorFleeToCover@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408a01f0: initializes magic/effect controller state and its ref-counted sub-objects on coverNode
void CombatBehaviorFleeToCover::Enter() {
    SKD_FN(1408a01f0);
    RefObj** coverNode = (RefObj**)this;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];
    Struct_1408a01f0_ctx* ctx = (Struct_1408a01f0_ctx*)*(char**)(*(char**)((char*)tls->currentThread + 0x158) + 0x20);

    unsigned handleVal;
    char* ptrVal;
    if (ctx->useActorPointers != 0) {
        ptrVal = (char*)ctx->ptrVal;
        handleVal = 0;
    } else {
        handleVal = ctx->handleVal;
        ptrVal = nullptr;
    }

    struct {
        unsigned h;
        char* p;
    } pairLocal = {handleVal, ptrVal};

    HandleGuard hg{nullptr};
    if (handleVal != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&pairLocal.h, &hg.p);
        ptrVal = hg.p;
    }
    Actor* targetPtr = (Actor*)ptrVal;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatCoverSearch* mem88 = (CombatCoverSearch*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, false);
    float fMax = kFloat_Max;
    RefObj* obj1 = nullptr;
    if (mem88) {
        char* ctx2 = *(char**)(*(char**)((char*)tls->currentThread + 0x158) + 0x20);
        Temp813 tmp(ctx2, 1, fCombatFleeCoverMinDistance, fMax);
        obj1 = (RefObj*)mem88->Construct(tmp.buf);
    }
    AssignRef(&coverNode[1], obj1);

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatCoverSearchResult* mem20 = (CombatCoverSearchResult*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);
    RefObj* obj2 = nullptr;
    if (mem20) {
        obj2 = (RefObj*)CombatCoverSearchResult_ctor(mem20, coverNode[1]);
    }
    AssignRef(&coverNode[2], obj2);

    RefObj* searchRef = coverNode[1];
    RefGuard rg1{searchRef};
    if (searchRef)
        _InterlockedIncrement(&searchRef->refCount);

    union {
        __m128i vec;
        struct {
            uint64_t q0;
            uint16_t w4;
            uint8_t b10;
            uint8_t b11;
            uint32_t d3;
        } s;
    } u25;
    u25.s.q0 = 0;
    u25.s.w4 = 0;
    u25.s.b11 = 0;

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1408a01f0_mem60* mem60 = (Struct_1408a01f0_mem60*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);
    RefObj* obj3 = (RefObj*)mem60;
    if (mem60) {
        Del0Guard dg{nullptr};
        if (searchRef)
            _InterlockedIncrement(&searchRef->refCount);
        RefGuard rg2{searchRef};
        __m128i vecCopy = _mm_loadu_si128(&u25.vec);  // src: GUESS (confidence: low)
        CombatPath_ctor(mem60, targetPtr);
        mem60->unk38 = 0;
        mem60->searchRef = searchRef;
        if (searchRef)
            _InterlockedIncrement(&searchRef->refCount);
        mem60->searchRef = searchRef;
        _mm_storeu_si128((__m128i*)((Struct_1408a01f0_mem60_2*)mem60)->searchState, vecCopy);
        *(void***)mem60 = vtbl_14195e308;
    } else {
        obj3 = nullptr;
    }

    CombatPath_BuildRequest((long long*)obj3, nullptr, nullptr, nullptr);
    CombatPath_SetSpeed_d95e0(obj3, 3);
    AssignRef(&coverNode[0], obj3);

    CombatPath_SetSearchRadius(coverNode[0], fCombatFleeCoverSearchRadius);
    RefObj* cur0 = coverNode[0];
    bool flag = Actor_DoesSwim((char*)targetPtr) != 0;
    Struct_1408a01f0_subObj* subObj = (Struct_1408a01f0_subObj*)(*(char* (**)(RefObj*))(cur0->vftable)->unk28)(cur0);
    if (flag)
        subObj->flags |= 0x20u;
    else
        subObj->flags &= ~0x20u;

    CombatBehaviorContextFlee_AddFleeAvoidNodes((char*)coverNode[0], fMax);
    CombatPath_Start((long long*)coverNode[0]);
}

// sub_1408a05f0  name: CombatBehaviorFleeToCover::Update  // src: LE_MAP (matched by hand, confidence: high: vtable slot of the function that jumps to it; CombatBehaviorFleeToCover::Update: slot 4, Update, of CombatBehaviorTreeNodeObjectBase<CombatBehaviorFleeToCover> jumps to it)
// sub_1408a05f0: refresh cached refcounted pointer pair, TLS-slot cleanup, release out-ref.
void CombatBehaviorFleeToCover::Update() {
    SKD_FN(1408a05f0);
    Struct_1408a05f0_ctx* ctx /* src: GUESS (low) */ = (Struct_1408a05f0_ctx*)this;
    // sub_1408d8da0 is CombatBehaviorTreeNodeObjectBase::Update.
    CombatPath_Update(ctx->path);
    volatile long* cachedRef = nullptr;  // src: GUESS (medium)
    if (ctx->coverSearch && ctx->path->unk18 == 1 && ((ctx->path->unk14 - 1) & 0xFFFFFFFD) != 0 && CombatCoverSearchResult_GetResult((CombatCoverSearchResult*)ctx->coverSearchResult, &cachedRef)) {
        // sub_140814710 is CombatCoverSearchResult::GetResult.
        volatile long* newRef = cachedRef;  // src: GUESS (medium)
        // sub_1408a7e60 is GetThreadContextBaseOffset; the slot holds the cached ref.
        volatile long** slot = (volatile long**)CombatBehaviorAccessors_GetCombatInventory(ctx);  // src: GUESS (medium)
        volatile long* oldRef = *slot;  // src: GUESS (medium)
        if (oldRef != newRef) {
            if (newRef)
                _InterlockedIncrement(newRef + 2);
            *slot = newRef;
            if (oldRef)
                relref(oldRef);
        }
        volatile long* outRef = (volatile long*)ctx->coverSearch;  // src: GUESS (medium)
        if (outRef) {
            ctx->coverSearch = 0;
            relref(outRef);
        }
        volatile long* ref2 = (volatile long*)ctx->coverSearchResult;  // src: GUESS (low)
        if (ref2) {
            ctx->coverSearchResult = 0;
            relref(ref2);
        }
    }
    int stateType = ctx->path->unk14;  // src: GUESS (medium)
    if (stateType == 5) {
        char** tlsBlock = (char**)__readgsqword(0x58);  // src: GUESS (medium)
        Struct_1408a05f0_tlsSlot* tlsSlot = (Struct_1408a05f0_tlsSlot*)(tlsBlock[g_tls_index] + 0x6a0);  // src: GUESS (medium)
        Pair16 pair;  // src: GUESS (low)
        pair.v = _mm_loadu_si128((__m128i*)(tlsSlot->thread)->unk128);
        volatile long** headSlot;  // src: GUESS (low)
        if (pair.s.lo)
            headSlot = (volatile long**)(*(char**)pair.s.lo + pair.s.hi);
        else
            headSlot = nullptr;
        volatile long* head = *headSlot;  // src: GUESS (low)
        if (head) {
            *headSlot = nullptr;
            relref(head);
        }
        char* target = (char*)tlsSlot->thread;  // src: GUESS (medium)
        CombatBehaviorThread_SetStatus(target, (char*)1);
        CombatBehaviorThread_Ascend(target);
    } else {
        // States 1..3 are not handled here; only the TLS target is ascended.
        if ((unsigned int)(stateType - 1) > 2) {
            char** tlsBlock = (char**)__readgsqword(0x58);  // src: GUESS (medium)
            Opaque_1408a05f0_obj* obj = (Opaque_1408a05f0_obj*)((Struct_1408a05f0_g_tls_index*)tlsBlock[g_tls_index])->currentThread;  // src: GUESS (medium)
            CombatBehaviorThread_Ascend(obj);
        }
    }
    if (cachedRef)
        relref(cachedRef);
}

// sub_1408a07a0  name: CombatBehaviorFleeToCover::SaveGame  // src: LE_MAP (?SaveGame@CombatBehaviorFleeToCover@@QBEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408a07a0: calls sub_140854fa0(stream, a1[0..2]) in order, returning the last result
void* CombatBehaviorFleeToCover::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408a07a0);
    CombatBehaviorFleeToCover* items /* src: GUESS (medium) */ = this;
    CombatObject_Save(stream, items->path);
    CombatObject_Save(stream, items->coverSearch);
    CombatObject_Save(stream, items->coverSearchResult);
    return 0;  // the helper results are discarded; the return value is always 0
}

// sub_1408a07f0  name: CombatBehaviorFleeToCover::LoadGame  // src: FO4_PDB (?LoadGame@CombatBehaviorFleeToCover@@QEAAXPEAVBGSLoadFormBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 3.9 above the next one)
CombatProjectileAimController* CombatBehaviorFleeToCover::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408a07f0);
    CombatBehaviorFleeToCover* slots /* src: GUESS (medium) */ = this;
    RefSwap(&*(char**)&slots->path, (char*)ReadTaggedObject_55090(stream));
    RefSwap(&*(char**)&slots->coverSearch, (char*)ReadTaggedObject_55090(stream));
    CombatProjectileAimController* result = ReadTaggedObject_55090(stream);  // src: GUESS (medium) third value is returned to the caller
    RefSwap(&*(char**)&slots->coverSearchResult, (char*)result);
    return result;
}

// sub_1408a5f60  name: CombatBehaviorFleeToCover::Create  // src: GUESS (confidence: medium) (allocates 0x28-byte node from MemoryManager, zeroes fields, runs base ctor, sets FleeToCover vtable)
// sub_1408a5f60: CombatBehaviorFleeToCover node factory (MM alloc 0x28, zero fields, base ctor, set vtable).
// static
CombatBehaviorTreeNodeObject* CombatBehaviorFleeToCover::Create() {
    SKD_FN(1408a5f60);
    CombatBehaviorTreeNodeObject* node;  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    node = (CombatBehaviorTreeNodeObject*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (low)
    if (!node)
        return nullptr;
    // zero the node's five pointer fields before the base ctor runs
    (*(void**)node) = 0;
    node->name.data = 0;
    node->parent = 0;
    node->children = 0;
    *(void**)&node->childCount = 0;
    CombatBehaviorTreeNode_ctor(node);  // src: GUESS (low)
    // install the FleeToCover vtable
    *(void**)node = CombatBehaviorTreeNodeObject_CombatBehaviorFleeToCover_vftable;
    return node;  // src: GUESS (low)
}
