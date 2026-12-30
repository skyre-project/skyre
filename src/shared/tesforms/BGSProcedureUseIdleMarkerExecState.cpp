// BGSProcedureUseIdleMarkerExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureUseIdleMarkerExecState.h
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/PathingStreamLoadGame.h"
#include "types/PathingRequest.h"
#include "types/MemoryManager.h"
#include "types/BGSProcedureUseIdleMarkerExecState.h"
#include "types/Actor.h"
#include <stdint.h>
#include "types/BGSSaveGameBuffer.h"
#include <intrin.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/AIProcess.h"
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include "types/BSPathingRequest.h"
#include <stddef.h>
#include <windows.h>
#include "global_names.h"  // global names
#include "skd_ints.h"
#include <math.h>

namespace {
// Struct_p_a0_27: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_27 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_14048dfa0_oldRequest: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14048dfa0_oldRequest {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_14048dfa0_oldRequest) == 0xC, "Struct_14048dfa0_oldRequest layout");
}

namespace {
// Struct_14048d9d0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14048d9d0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14048d9d0_unk20) == 0x10, "Struct_14048d9d0_unk20 layout");
}

namespace {
// Struct_14048dfa0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14048dfa0_p {
    unsigned char _pad_0[0x50];
    float heading;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_14048dfa0_p) == 0x54, "Struct_14048dfa0_p layout");
}

namespace {
// Struct_14048db30_tmpObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14048db30_tmpObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14048db30_tmpObj) == 0x10, "Struct_14048db30_tmpObj layout");
}

namespace {
// Struct_14048d9d0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14048d9d0_obj {
    unsigned char _pad_0[0x20];
    Struct_14048d9d0_unk20* handleRefObject;      // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14048d9d0_obj) == 0x30, "Struct_14048d9d0_obj layout");
}
extern "C" char DAT_1418d17c0[];
extern "C" unsigned DAT_14219e55c;
extern "C" __int64* BGSProcedureUseIdleMarkerExecState_ProcessLow(__int64 self, __int64** actionContext);  // 14048dfa0
extern "C" __int64* BGSProcedureUseIdleMarkerExecState_ProcessHigh(__int64 self, __int64** a2);  // 14048dcf0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" char* PathingStreamSaveGame_ctor(char* a, char* b);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void** a);  // 1407ac2b0
namespace {
struct StreamObj {
    char* p[5];
    ~StreamObj() { PathingStreamSaveGame_dtor((void**)p); }
};
}
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" char* PathingStreamLoadGame_ctor(char* a, char* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void** a);  // 1407abb00
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420dfd60[];
namespace {
struct Obj {
    void** vt;
    void* data;
    ~Obj() { PathingStreamLoadGame_dtor((void**)this); }
};
}
extern "C" void BGSProcedureUseIdleMarkerExecState_StartMoving(char* a, char*** b);  // 14048e260
extern "C" void BGSProcedureUseIdleMarkerExecState_UpdateAtTarget(char* a, char*** b);  // 14048e600
extern "C" void BGSProcessContext_SetNodeFailed(char* a);  // 140496600
extern "C" void Actor_GetCurrentPathingRequest(Actor* self, void* b);  // 1406a5bc0
extern "C" bool Actor_IsPathingComplete(Actor* self);  // 1406a6940
extern "C" bool Actor_DidPathingFail(void* self);  // 1406a69e0
extern "C" unsigned short AIProcess_CalculateMoveMode(long long self, long long* param_2, float param_3, float param_4, float param_5, char forceFlag, char param_7);  // 1406f59a0
extern "C" float DAT_1418d1868;
extern "C" float DAT_141b5be68;
extern "C" float DAT_14209f9e0;
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct PtrGuard {
    void* p;
    __forceinline PtrGuard() : p(nullptr) {}
    __forceinline ~PtrGuard() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};
}
extern "C" void* BSTSmartPointer_PathingRequest_assign(char** self, char* n);  // 140467bc0
extern "C" void* PathingRequest_ctor_e3260(void** self);  // 1404e3260
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, char** param_2);  // 1406a56b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_1418121c8;
extern "C" float DAT_141b5be90;
extern "C" float DAT_1420a0e68;
namespace {

struct RefObj {
    void (**vtbl)(void*, unsigned);
    volatile long refCount;
};

struct PtrGuard_14048dfa0 {
    char* p;
    __forceinline PtrGuard_14048dfa0(char* v) : p(v) {
        if (v)
            _InterlockedIncrement((volatile long*)&((Struct_p_a0_27*)v)->unk08[0]);
    }
    __forceinline ~PtrGuard_14048dfa0() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};

struct OutPtrGuard {
    char* p;
    __forceinline OutPtrGuard() : p(nullptr) {}
    __forceinline ~OutPtrGuard() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};

struct HandleGuard {
    char* p;
    __forceinline HandleGuard() : p(nullptr) {}
    __forceinline ~HandleGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)rc)->DeleteThis();
        }
    }
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct AllocObj {
    char data[0x100];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline AllocObj() {
        PathingRequest_ctor_e3260((void**)this);
    }
};

}
extern "C" char DAT_1418c6910[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_14048d880_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14048d880_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08;  // 08
    unsigned char _pad_9[0x3];
    int unk0C;                          // 0C
    unsigned long long unk10;           // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
    void* unk20;                        // 20
    bool unk28;                         // 28
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_14048d880_self) == 0x30, "Struct_14048d880_self layout");
}
namespace {
}
namespace {
struct RefRel {
    char* p;
    ~RefRel() {
        if (p) {
            unsigned d = (unsigned)_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1;
            if ((d & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
namespace {
// Struct_14048e600_baseForm_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14048e600_baseForm_2 {
    unsigned char _pad_0[0x58];
    unsigned char idleCollection[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14048e600_baseForm_2) == 0x60, "Struct_14048e600_baseForm_2 layout");
}
namespace {
// Struct_14048e600_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14048e600_self {
    unsigned char _pad_0[0xC];
    unsigned int targetHandle;  // 0C  src: GUESS (low) (field of BGSProcedureUseIdleMarkerExecState)
};
static_assert(sizeof(Struct_14048e600_self) == 0x10, "Struct_14048e600_self layout");
}
namespace {
// Struct_14048e600_baseForm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14048e600_baseForm {
    unsigned char _pad_0[0x60];
    unsigned char markerFlags;                // 60  src: GUESS (low)
    unsigned char idleCount;                // 61  src: GUESS (medium)
};
static_assert(sizeof(Struct_14048e600_baseForm) == 0x62, "Struct_14048e600_baseForm layout");
}
// Opaque_14048e600_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14048e600_item;
struct ScrapArray {
    void* allocator;
    void** data;
    unsigned int size;
    unsigned int pad14;
    char unk18[16];
};
extern "C" unsigned int BGSIdleCollection_GetPickType(char* a);  // 1401d7e30
extern "C" int BGSIdleCollection_GetIdlesForActor(char* tbl, Actor* owner, TESObjectREFR* ctx, char* out);  // 1401d82b0
extern "C" void BGSProcessContext_SetNodeSucceeded(void* a);  // 1404965e0
extern "C" unsigned long long AIProcess_SetupSpecialIdle(long long self, Actor* actor, unsigned param_3, TESForm* target, char param_5, char param_6, long long param_7);  // 1406f0a20
extern "C" bool sub_1406f12b0(void* a);
extern "C" void AIProcess_SetIdleTimer(char* a, float b);  // 1406f5500
extern "C" unsigned int AIProcess_GetCurrentHeadTrackType(void* a);  // 1406ff0e0
extern "C" TESForm* AIProcess_GetCurrentProcessIdle(void* a);  // 1406ff3e0
extern "C" float* AIProcess_GetHeadNode(AIProcess* a);  // 140727440
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" float NiPoint3_GetUnclampedZAngleFromVector(float* p);  // 140edbe70
extern "C" bool NiMatrix3_ToEulerAnglesZXY(float* m, float* a, float* b, float* c);  // 140edf800
extern "C" __declspec(dllimport) int rand(void);
extern "C" void* vtbl_1417efb40[];
extern "C" void* vtbl_1417e1408[];
extern "C" float DAT_1417e2820;
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_1417ed6b0;
extern "C" float DAT_14182480c;
extern "C" float DAT_141b5be20;
extern "C" float DAT_141b5be64;
namespace {

struct RefGuard_14048e600 {
    char* p;
    __forceinline RefGuard_14048e600() : p(nullptr) {}
    __forceinline ~RefGuard_14048e600() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* obj = p + 0x20;
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};

struct AllocFunctor {
    void** vptr;
    void* arr;
    __forceinline AllocFunctor(void* a) : vptr(vtbl_1417efb40), arr(a) {}
    __forceinline ~AllocFunctor() { vptr = vtbl_1417e1408; }
};

struct ScrapArrayGuard {
    ScrapArray s;
    __forceinline ScrapArrayGuard() {
        s.allocator = nullptr;
        s.data = nullptr;
        s.size = 0;
        BSTArrayBase_ctor(s.unk18);
        *(unsigned int*)s.unk18 = 0;
        AllocFunctor func(&s);
        BSTArrayBase_InitialReserve(s.unk18, (void***)&func, 10, 8);
    }
    __forceinline ~ScrapArrayGuard() {
        if (s.data) {
            BSScrapArrayAllocator_Deallocate(&s);
            *(unsigned int*)s.unk18 = 0;
        }
        BSTArrayBase_dtor_e0ca0(s.unk18);
    }
};

}

// sub_14048d840  name: BGSProcedureUseIdleMarkerExecState::BGSProcedureUseIdleMarkerExecState  // src: FO4_PDB (BGSProcedureUseIdleMarkerExecState::BGSProcedureUseIdleMarkerExecState, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.5; callees same 0, other 0)
// sub_14048d840: ctor for BGSProcedureUseIdleMarkerExecState (vtable 0x1418d17c0); +0xc seeded from the invalid-handle global.
BGSProcedureUseIdleMarkerExecState* BGSProcedureUseIdleMarkerExecState::Construct() {
    SKD_FN(14048d840);
    BGSProcedureUseIdleMarkerExecState* bytes = this;  // src: GUESS (medium)
    bytes->newPackage = 1;
    ((void**)this)[0] = BGSProcedureUseIdleMarkerExecState_vftable;
    bytes->targetHandle = BSUntypedPointerHandle_16_10_hNull;
    this->currentIdle = nullptr;
    *(unsigned*)&bytes->packageIdleNumber = 0xffffffffu;  // invalid handle value
    this->pathRequest = nullptr;
    bytes->skipMovement = 0;
    return this;  // src: GUESS (low)
}

// sub_14048d930  name: BGSProcedureUseIdleMarkerExecState::Process  // src: FO4_PDB (order: between 14048d8e0 and 14048d9d0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 132, here 94)
__int64* BGSProcedureUseIdleMarkerExecState::Process(__int64** objSlot /* src: GUESS (low) */) {
    SKD_FN(14048d930);
    __int64* result = *objSlot;  // src: GUESS (medium)
    Actor* actor = (Actor*)(**objSlot);  // src: GUESS (medium)
    if (actor->currentProcess) {
        int dispatchIndex = actor->GetProcessLevel();  // src: GUESS (medium)
        result = (__int64*)(unsigned __int64)(unsigned)dispatchIndex;
        if (dispatchIndex >= 0) {
            if (dispatchIndex <= 1) {
                return BGSProcedureUseIdleMarkerExecState_ProcessHigh((__int64)this, objSlot);
            } else if (dispatchIndex <= 3) {
                return BGSProcedureUseIdleMarkerExecState_ProcessLow((__int64)this, objSlot);
            }
        }
    }
    return result;
}

// sub_14048d9d0  name: BGSProcedureUseIdleMarkerExecState::SaveGame  // src: LE_MAP (?SaveGame@BGSProcedureUseIdleMarkerExecState@@UAEXPAVBGSSaveFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x6 of BGSProcedureUseIdleMarkerExecState)
// sub_14048d9d0: copies/releases ref-counted members of a1 into stream a2, then releases the local stream object.
void BGSProcedureUseIdleMarkerExecState::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14048d9d0);
    char* refs[2];  // src: GUESS (low) (slot 0 holds unk20 ref, slot 1 sentinel)
    StreamObj buf;  // src: GUESS (low) (local stream object, released at exit)
    unsigned handle;  // src: GUESS (medium) (passed by address as callee's handle)
    Struct_14048d9d0_obj* outObj;  // src: GUESS (medium) (out-param of sub_14017ebe0)
    refs[1] = (char*)0xFFFFFFFFFFFFFFFEull;
    stream->SaveDataEndian(&this->newPackage, 1);
    handle = this->targetHandle;
    outObj = 0;
    BSPointerHandleManagerInterface_GetSmartPointer(&handle, (char**)&outObj);
    Struct_14048d9d0_obj* obj = outObj;  // src: GUESS (medium) (ref-counted object from the lookup)
    stream->WriteTag3((unsigned long long)outObj);
    if (obj && ((_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) - 1) & 0x3FF) == 0)
        ((NiRefObject*)&obj->handleRefObject)->DeleteThis();
    stream->WriteTag3((unsigned long long)this->currentIdle);
    stream->SaveDataEndian(&this->packageIdleNumber[0], 4);
    PathingStreamSaveGame_ctor((char*)buf.p, (char*)stream);
    PathingRequest* ptr = this->pathRequest;  // src: GUESS (medium) (unk20 ref, addref'd below)
    refs[0] = (char*)ptr;
    if (ptr)
        _InterlockedIncrement((volatile long*)&ptr->_refCount);
    (*(void (**)(void*, void*))((char*)buf.p[0] + 0x60))(buf.p, refs);
    stream->SaveDataEndian(&this->skipMovement, 1);
    char** ptrRef = (char**)refs[0];  // src: GUESS (low) (release target of the unk20 ref)
    if (refs[0] && _InterlockedExchangeAdd((volatile long*)(refs[0] + 8), -1) == 1)
        ((PolymorphicObject*)ptrRef)->DeletingDtor(1);
}

// sub_14048db30  name: BGSProcedureUseIdleMarkerExecState::LoadGame  // src: LE_MAP (?LoadGame@BGSProcedureUseIdleMarkerExecState@@UAEXPAVBGSLoadFormBuffer@@PAVCustomActorPackageData@@@Z, matched by vtable slot 0x7 of BGSProcedureUseIdleMarkerExecState)
// sub_14048db30: fills a1 form fields (+0xC,+0x10,+0x18,+0x20,+0x28) from reader a2 via refcounted handle.
void BGSProcedureUseIdleMarkerExecState::LoadGame(BGSLoadGameBuffer* reader /* src: GUESS (medium) */) {
    SKD_FN(14048db30);
    Obj refHandle;  // src: GUESS (medium) handle wrapper, destructor releases it
    void* resultPtr[2];  // src: GUESS (medium) out-pointer for the handle lookup
    unsigned newHandle;  // src: GUESS (medium) output of sub_14017e640
    unsigned formKey1;  // src: GUESS (medium) first key read from the reader
    unsigned formKey2;  // src: GUESS (medium) second key read from the reader
    unsigned handleValue;  // src: GUESS (medium) value stored at unk0C

    reader->LoadDataEndian(&this->newPackage, 1);
    formKey1 = 0;
    reader->ReadTag3((int*)&formKey1);
    TESObjectREFR* refr = (TESObjectREFR*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(formKey1), 0, TESForm_TypeDescriptor, TESObjectREFR_TypeDescriptor, 0);  // src: GUESS (medium) looked-up reference
    if (!refr || (refr->_refCount & 0x3FF)) {
        CreateRefHandle(&newHandle, refr);
        handleValue = newHandle;
    } else {
        handleValue = (BSUntypedPointerHandle_16_10_hNull);
    }
    this->targetHandle = handleValue;
    formKey2 = 0;
    reader->ReadTag3((int*)&formKey2);
    *(void**)&this->currentIdle = RTDynamicCast_a97da(TESForm_GetFormByNumericID(formKey2), 0, TESForm_TypeDescriptor, TESIdleForm_TypeDescriptor, 0);
    reader->LoadDataEndian(&this->packageIdleNumber[0], 4);
    PathingStreamLoadGame_ctor((char*)&refHandle, (char*)reader);
    resultPtr[0] = 0;
    PathingStreamLoadGame* objBase = (PathingStreamLoadGame*)&refHandle;  // src: GUESS (low) [retyped objBase -> PathingStreamLoadGame: GUESS (confidence: medium), read off the code]
    (*(void (**)(void*, void*))(*(char**)objBase + 0x68))(objBase, resultPtr);
    PathingRequest* newObj = (PathingRequest*)resultPtr[0];  // src: GUESS (medium) refcounted object returned by the call
    PathingRequest* oldObj = this->pathRequest;  // src: GUESS (medium) previously held object
    if (newObj != oldObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);
        this->pathRequest = newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
    }
    reader->LoadDataEndian(&this->skipMovement, 1);
    Struct_14048db30_tmpObj* tmpObj = (Struct_14048db30_tmpObj*)resultPtr[0];  // src: GUESS (medium) reference to release
    if (tmpObj && _InterlockedExchangeAdd((volatile long*)&tmpObj->refCount, -1) == 1)
        ((PolymorphicObject*)tmpObj)->DeletingDtor(1);
}

// sub_14048dcf0  name: BGSProcedureUseIdleMarkerExecState::ProcessHigh  // src: FO4_PDB (order: between 14048db30 and 14048eaf0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 454, here 678)
// sub_14048dcf0: updates actor combat/movement state and target package
void BGSProcedureUseIdleMarkerExecState::ProcessHigh(char*** ctx /* src: GUESS (low) */) {
    SKD_FN(14048dcf0);
    Actor* actor = (Actor*)(**ctx);  // src: GUESS (medium)
    actor->boolBits &= ~0x400000u;
    if (this->newPackage != 0) {
        this->newPackage = 0;
    }
    AIProcess* pathData = (AIProcess*)(*(char**)&actor->currentProcess);  // src: GUESS (low)
    if (!pathData) {
        BGSProcessContext_SetNodeFailed((char*)ctx);
        return;
    }

    RefGuard handleRef;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer(&this->targetHandle, &handleRef.p);
    if (handleRef.p) {
        char* refData = (char*)((TESObjectREFR*)handleRef.p)->data.objectReference;  // src: GUESS (low)
        if (refData && ((TESForm*)refData)->formType == 0x2F) {
            unsigned handleValue = this->targetHandle;  // src: GUESS (low)
            pathData->SetTarget(actor, &handleValue);

            PtrGuard otherRef;  // src: GUESS (low)
            Actor_GetCurrentPathingRequest(actor, &otherRef.p);

            PathingRequest* prevRef = this->pathRequest;  // src: GUESS (low)
            if (prevRef != otherRef.p && prevRef) {
                this->pathRequest = nullptr;
                if (_InterlockedExchangeAdd((volatile long*)&prevRef->_refCount, -1) == 1) {
                    ((PolymorphicObject*)prevRef)->DeletingDtor(1);
                }
            }

            if (this->pathRequest && Actor_DidPathingFail(actor)) {
                BGSProcessContext_SetNodeFailed((char*)ctx);
            } else if (this->skipMovement) {
                BGSProcedureUseIdleMarkerExecState_UpdateAtTarget((char*)this, ctx);
            } else if (this->pathRequest) {
                if (actor->IsPathing()) {
                    RefGuard targetRef;  // src: GUESS (low)
                    BSPointerHandleManagerInterface_GetSmartPointer(&this->targetHandle, &targetRef.p);
                    Actor* actorObj = (Actor*)(**ctx);  // src: GUESS (medium)
                    AIProcess* targetData = (AIProcess*)(*(long long*)&actorObj->currentProcess);  // src: GUESS (low)
                    TESObjectREFR* targetObj = (TESObjectREFR*)(targetRef.p);  // src: GUESS (low)
                    if (targetObj) {
                        float scale = fAIMarkerDestinationRadius;  // src: GUESS (low)
                        float dist = actorObj->GetDistanceSqFromReference(targetObj, false, false);  // src: GUESS (medium)
                        unsigned int result = 0x41;  // src: GUESS (low)
                        bool inRange = dist > kFloat_16384;  // src: GUESS (medium)
                        if (inRange) {
                            float scaleSq = scale * scale;  // src: GUESS (low)
                            result = AIProcess_CalculateMoveMode((long long)targetData, (long long*)actorObj, dist, scaleSq, scaleSq * kFloat_4, 0, 0);
                        }
                        targetData->SetActorsAnimation(actorObj, result, inRange);
                    }
                } else if (Actor_IsPathingComplete(actor)) {
                    BGSProcedureUseIdleMarkerExecState_UpdateAtTarget((char*)this, ctx);
                } else {
                    BGSProcedureUseIdleMarkerExecState_StartMoving((char*)this, ctx);
                }
            } else {
                BGSProcedureUseIdleMarkerExecState_StartMoving((char*)this, ctx);
            }
            return;
        }
    }
    BGSProcessContext_SetNodeFailed((char*)ctx);
}

// sub_14048dfa0  name: BGSProcedureUseIdleMarkerExecState::ProcessLow  // src: FO4_PDB (?ProcessLow@BGSProcedureUseIdleMarkerExecState@@IEAAXAEAVBGSProcessContext@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14048dfa0: initializes and attaches a 0x100-byte refcounted object on a1+0x20 from a handle lookup at a1+0xC
void BGSProcedureUseIdleMarkerExecState::ProcessLow(char*** actionContext /* src: GUESS (medium) */) {
    SKD_FN(14048dfa0);
    Actor* actor = (Actor*)(**actionContext);  // src: GUESS (high)
    AIProcess* process = actor->currentProcess;  // src: GUESS (medium)

    HandleGuard hg;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->targetHandle, &hg.p);

    if (process && hg.p) {
        OutPtrGuard outRef;  // src: GUESS (low)
        Actor_GetCurrentPathingRequest(actor, &outRef.p);

        PathingRequest* oldRequest = this->pathRequest;  // src: GUESS (medium)
        if ((char*)oldRequest != outRef.p && oldRequest) {
            this->pathRequest = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&*(int*)&oldRequest->_refCount, -1) == 1)
                ((PolymorphicObject*)oldRequest)->DeletingDtor(1);
        }

        if (!this->pathRequest) {
            TagScope ts(0x4E);

            AllocObj* obj = new AllocObj();
            BSTSmartPointer_PathingRequest_assign((char**)&this->pathRequest, (char*)obj);

            {
                PtrGuard_14048dfa0 pathGuard((char*)this->pathRequest);
                TESObjectREFR* rbx = (TESObjectREFR*)(hg.p);
                TESObjectCELL* rdi = (TESObjectCELL*)(*(uintptr_t*)&rbx->parentCell);
                TESWorldSpace* rax = rbx->GetWorldSpace();
                actor->BuildRequest(&pathGuard.p, &rbx->data.location, rdi, rax, kFloat_25, nullptr);
            }

            PathingRequest* goalRequest = this->pathRequest;
            goalRequest->goal.location.clientData = (goalRequest->goal.location.clientData & 0xFD) | 1;

            float targetX = ((Struct_14048dfa0_p*)hg.p)->heading;  // src: GUESS (medium)
            PathingRequest* angleRequest = this->pathRequest;
            float angleTolerance = fIdleMarkerAngleTolerance * kFloat_0p01745329;  // src: GUESS (medium)
            angleRequest->goal.location.clientData = (angleRequest->goal.location.clientData & 0xF7) | 4;
            angleRequest->goal.targetPoint.x = targetX;
            angleRequest->goal.targetAngleTolerance = angleTolerance;

            {
                PtrGuard_14048dfa0 goalGuard((char*)this->pathRequest);
                Actor_SetPathfindingGoal_a56b0(actor, &goalGuard.p);
            }
        }
    }

    this->currentIdle = nullptr;
}

// sub_14048ec30  name: BGSProcedureUseIdleMarkerExecState::`scalar deleting destructor'  // src: LE_MAP (??_GBGSProcedureUseIdleMarkerExecState@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureUseIdleMarkerExecState)
BGSProcedureUseIdleMarkerExecState* BGSProcedureUseIdleMarkerExecState::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14048ec30);
    (*(void**)this) = BGSProcedureUseIdleMarkerExecState_vftable;
    PathingRequest* req = this->pathRequest;  // ref-counted object, +8 is its refcount (src: GUESS (low))
    PathingRequest* obj = req;  // src: GUESS (low)
    if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
        ((PolymorphicObject*)obj)->DeletingDtor(1);
    (*(void**)this) = IProcedureTreeExecState_vftable;
    if (flags & 1)  // bit 0 set: free the object storage
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_14048d880  name: BGSProcedureUseIdleMarkerExecState::Init  // src: FO4_PDB (BGSProcedureUseIdleMarkerExecState::Init, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.763), agrees with candidate rank 1)
unsigned long long BGSProcedureUseIdleMarkerExecState::Init(int* ahTarget /* name src: FO4_PDB */, bool abSkipMovement /* name src: FO4_PDB */) {
    SKD_FN(14048d880);
    unsigned long long result;  // src: GUESS (medium)
    this->newPackage = 1;
    this->targetHandle = *ahTarget;
    result = 0xFFFFFFFFULL;
    this->currentIdle = 0;
    (*(int*)&this->packageIdleNumber) = -1;
    PathingRequest* obj = this->pathRequest;  // src: GUESS (medium)
    if (obj) {
        // Detach the held object, then drop one reference; destroy it on the last release.
        this->pathRequest = 0;
        result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);
        if ((unsigned int)result == 1)
            result = ((unsigned long long (*)(void*, int))(*(PathingRequest_vtbl**)obj)->__vecDelDtor)(obj, 1);
    }
    this->skipMovement = abSkipMovement;
    return result;
}

// sub_14048d8e0  name: BGSProcedureUseIdleMarkerExecState::~BGSProcedureUseIdleMarkerExecState  // src: FO4_PDB (order: between 14048d880 and 14048d9d0; position, no other candidate close, 2 direct neighbours paired; FO4 size 100, here 69)
void** BGSProcedureUseIdleMarkerExecState::Destruct() {
    SKD_FN(14048d8e0);
    BGSProcedureUseIdleMarkerExecState* base = this;  // src: GUESS (medium)
    *(void**)base = BGSProcedureUseIdleMarkerExecState_vftable;
    PathingRequest* refObj = base->pathRequest;  // src: GUESS (medium)
    // Refcount at +8; when the last reference drops, call slot 0 with delete flag 1.
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(PathingRequest_vtbl**)refObj)->__vecDelDtor)(refObj, 1);
    *(void**)base = IProcedureTreeExecState_vftable;
    return (void**)IProcedureTreeExecState_vftable;
}

// sub_14048e4f0  name: BGSProcedureUseIdleMarkerExecState::UpdateMovingToTarget  // src: FO4_PDB (order: between 14048db30 and 14048eaf0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 248, here 255)
long long BGSProcedureUseIdleMarkerExecState::UpdateMovingToTarget(s64* holder /* src: GUESS (low) */) {
    SKD_FN(14048e4f0);
    BGSProcedureUseIdleMarkerExecState* self /* src: GUESS (high) */ = this;
    RefRel g;
    g.p = 0;
    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer)(&self->targetHandle, &g.p);
    long long holderValue = *holder;  // src: GUESS (medium)
    Actor* actor = (Actor*)(*(long long*)holderValue);  // src: GUESS (medium)
    AIProcess* scaleCtx = (AIProcess*)(*(long long*)&actor->currentProcess);  // src: GUESS (low)
    TESObjectREFR* target = (TESObjectREFR*)(g.p);  // src: GUESS (medium)
    if (target) {
        float scaleBase = fAIMarkerDestinationRadius;  // src: GUESS (medium)
        float distance = actor->GetDistanceSqFromReference(target, false, false);  // src: GUESS (medium)
        unsigned flags = 0x41;  // src: GUESS (low)
        bool needsScale = distance > kFloat_16384;  // src: GUESS (medium)
        if (needsScale) {
            // Scale only applies past the distance threshold.
            float scaleSq = scaleBase * scaleBase;  // src: GUESS (medium)
            flags = ((unsigned short (*)(AIProcess* param_1, long long* param_2, float param_3, float param_4, float param_5, char param_6, char param_7))AIProcess_CalculateMoveMode)(scaleCtx, (long long*)actor, distance, scaleSq, scaleSq * kFloat_4, 0, 0);
        }
        scaleCtx->SetActorsAnimation(actor, flags, needsScale);
        holderValue = 0;
    }
    return holderValue;  // src: GUESS (low)
}

// sub_14048e600  name: BGSProcedureUseIdleMarkerExecState::UpdateAtTarget  // src: FO4_PDB (order: between 14048db30 and 14048eaf0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1021, here 918)
// sub_14048e600: evaluates furniture/idle entry angle and selects or triggers an idle on the actor's process
void BGSProcedureUseIdleMarkerExecState::UpdateAtTarget(char*** actorHandle /* src: GUESS (low) */) {
    SKD_FN(14048e600);
    AIProcess* self = (AIProcess*)this;
    char* out = nullptr;
    RefGuard_14048e600 ref;
    BSPointerHandleManagerInterface_GetSmartPointer(&((Struct_14048e600_self*)self)->targetHandle, &out);
    Actor* actor = (Actor*)(**actorHandle);  // src: GUESS (high)
    AIProcess* process = (AIProcess*)(*(char**)&actor->currentProcess);  // src: GUESS (low)
    TESObjectREFR* furnitureRef = (TESObjectREFR*)out;  // src: GUESS (medium)
    ref.p = out;
    if (!furnitureRef)
        return;

    if (AIProcess_GetCurrentHeadTrackType(process /* src: GUESS (low) */) == 2 && (actor->boolBits >> 22) & 1) {
        float* targetPos = AIProcess_GetHeadNode(process);  // src: GUESS (low)
        if (targetPos) {
            float delta[4];  // src: GUESS (low)
            float dz = furnitureRef->data.location.z - targetPos[0x2A];
            float dy = furnitureRef->data.location.y - targetPos[0x29];
            float dx = furnitureRef->data.location.x - targetPos[0x28];
            delta[0] = dx;
            delta[1] = dy;
            delta[2] = dz;
            float angleC = 0.0f;  // src: GUESS (low)
            float angleB = 0.0f;  // src: GUESS (low)
            float angleA = 0.0f;  // src: GUESS (low)
            NiMatrix3_ToEulerAnglesZXY(targetPos + 0x1F, &angleA, &angleC, &angleB);
            float len = NiPoint3_GetUnclampedZAngleFromVector(delta);  // src: GUESS (low)
            float angleDiff = len - angleA;  // src: GUESS (low)
            if (angleDiff != 0.0f) {
                if (angleDiff < 0.0f) {
                    if (angleDiff <= kFloat_Neg3p141593)
                        angleDiff = angleDiff + kFloat_6p283185;
                } else {
                    if (angleDiff > kFloat_3p141593)
                        angleDiff = kFloat_6p283185 - angleDiff;
                }
            }
            if (fabsf(angleDiff * kFloat_57p29578) > fIdleMarkerAngleTolerance * kFloat_57p29578)
                return;
        }
    }

    if (self->high && !sub_1406f12b0(process))  // src: GUESS (low)
        return;

    if ((actor->boolBits >> 31) != 0)
        return;

    Struct_14048e600_baseForm* baseForm = (Struct_14048e600_baseForm*)*(char**)&furnitureRef->data.objectReference;  // src: GUESS (low)
    bool allowIdle = true;  // src: GUESS (medium)
    if (self->high) {
        BGSProcessContext_SetNodeSucceeded(actorHandle);
        if (baseForm)
            allowIdle = (baseForm->markerFlags & 4) == 0;
    }

    if (AIProcess_GetCurrentProcessIdle(process /* src: GUESS (low) */)) {
        process->StopCurrentIdle(actor, 0);  // src: GUESS (low)
        return;
    }

    if (!allowIdle)
        return;

    if (baseForm->idleCount > 0) {
        ScrapArrayGuard arr;
        unsigned int idleCount = BGSIdleCollection_GetIdlesForActor((char*)((Struct_14048e600_baseForm_2*)baseForm)->idleCollection, actor, furnitureRef, (char*)&arr.s);  // src: GUESS (medium)
        if (idleCount) {
            unsigned int mode = BGSIdleCollection_GetPickType((char*)((Struct_14048e600_baseForm_2*)baseForm)->idleCollection);  // src: GUESS (medium)
            if (mode == 0) {
                unsigned int idx = (unsigned int)rand() % idleCount;  // src: GUESS (medium)
                Opaque_14048e600_item* item = (Opaque_14048e600_item*)arr.s.data[idx];
                *(void**)&self->high = item;
                self->currentPackage.packageLock.owningThread = idx;
                if (item)
                    AIProcess_SetIdleTimer((char*)process, kFloat_0p8_copy2);  // src: GUESS (low)
            } else if (mode == 1) {
                int cur = self->currentPackage.packageLock.owningThread;  // src: GUESS (low)
                unsigned int next;  // src: GUESS (low)
                if (cur == -1 || (next = cur + 1, (int)next >= (int)idleCount)) {
                    self->currentPackage.packageLock.owningThread = 0;
                    next = 0;
                } else {
                    self->currentPackage.packageLock.owningThread = next;
                }
                *(void**)&self->high = arr.s.data[next];
                AIProcess_SetIdleTimer((char*)process, kFloat_Neg1);  // src: GUESS (low)
            }
            TESForm* idleForm = (TESForm*)(*(long long*)&self->high);  // src: GUESS (medium)
            if (idleForm && !(unsigned char)AIProcess_SetupSpecialIdle((long long)actor->currentProcess, actor, 0x40, idleForm, 0, 0, 0))
                self->high = nullptr;
        }
    } else {
        if (!(unsigned char)AIProcess_SetupSpecialIdle((long long)actor->currentProcess, actor, 0x40, 0, 0, 0, 0))
            self->high = nullptr;
    }
}
