// CombatPathT_Generic_Flank_Flank_Ref -- class file (docs/code-layout.md): methods REHOMED from src/game/ai/combat/CombatPathT/CombatPathT_p5.cpp by our tools:
// retail proves their `this` is a CombatPathT_Generic_Flank_Flank_Ref (it reaches members CombatPathT_Generic_Flank_Flank_Ref has beyond its CombatPathT part, or passes
// `this` to such a method). Methods of CombatPathT's class files keep their address tags and SKD_FN markers.
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/CombatPath.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/CombatPathT.h"
#include <intrin.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <windows.h>
#include "types/CombatPathingRequest.h"
#include <stdint.h>
#include <new>
#include "types/PathingRequest.h"
#include <string.h>
#include "types/CombatPathT_Generic_Flank_Flank_Ref.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_ObjRel_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ObjRel_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140894dc0_ref60: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140894dc0_ref60 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140894dc0_ref60) == 0xC, "Struct_140894dc0_ref60 layout");
}

namespace {
// Struct_140894dc0_ref70: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140894dc0_ref70 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140894dc0_ref70) == 0xC, "Struct_140894dc0_ref70 layout");
}

namespace {
// Struct_140894f20_refAt138: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140894f20_refAt138 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140894f20_refAt138) == 0xC, "Struct_140894f20_refAt138 layout");
}

namespace {
// Struct_140894f20_refAt148: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140894f20_refAt148 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140894f20_refAt148) == 0xC, "Struct_140894f20_refAt148 layout");
}

namespace {
// Struct_140894d50_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140894d50_p {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140894d50_p) == 0x10, "Struct_140894d50_p layout");
}

namespace {
// Struct_140894dc0_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140894dc0_request {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0x110];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk118;                       // 118
    unsigned short unk120;              // 120
    unsigned char _pad_122[0x6];
    unsigned int unk128;                // 128
    unsigned int unk12C;                // 12C
    unsigned int unk130;                // 130
    unsigned char _pad_134[0x4];
    void* targetLocationSearch;                       // 138  src: GUESS (medium)
    void* unk140;                       // 140
    void* flankingData;                       // 148  src: GUESS (medium)
    unsigned char searchPolicy[0x8];          // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140894dc0_request) == 0x158, "Struct_140894dc0_request layout");
}

namespace {
// Struct_140894f20_newRequest: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140894f20_newRequest {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0x110];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk118;                       // 118
    unsigned short unk120;              // 120
    unsigned char _pad_122[0x6];
    unsigned int unk128;                // 128
    unsigned int unk12C;                // 12C
    unsigned int unk130;                // 130
    unsigned char _pad_134[0x4];
    void* unk138;                       // 138
    void* unk140;                       // 140
    void* unk148;                       // 148
    unsigned char searchPolicy[0x8];          // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140894f20_newRequest) == 0x158, "Struct_140894f20_newRequest layout");
}
namespace {
// Struct_140894f20_srcRequest: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140894f20_srcRequest {
    unsigned char _pad_0[0x118];
    void* unk118;                       // 118
    unsigned short unk120;              // 120
    unsigned char _pad_122[0x6];
    unsigned int unk128;                // 128
    unsigned int unk12C;                // 12C
    unsigned int unk130;                // 130
    unsigned char _pad_134[0x4];
    Struct_140894f20_refAt138* unk138;  // 138
    void* unk140;                       // 140
    Struct_140894f20_refAt148* unk148;  // 148
    unsigned char searchPolicy[0x1];          // 150 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_140894f20_srcRequest) == 0x158, "Struct_140894f20_srcRequest layout");
}
struct VObj;
extern "C" char* PathingStreamSaveGame_ctor(char* a, char* b);  // 1407ac290
struct Struct_14089b3c0;
extern "C" void PathingStreamSaveGame_dtor(void** a);  // 1407ac2b0
extern "C" void CombatObject_Save(BGSSaveGameBuffer* self, VObj* obj);  // 140854fa0
extern "C" void CombatPathingSearchPolicyStandard_SaveGame(Struct_14089b3c0* src, BGSSaveGameBuffer* buf);  // 1408e44b0
extern "C" void CombatPathT_Save(float* self, BGSSaveGameBuffer* stream);  // 1408dbf70
extern "C" void CombatPathDestinationRef_LoadGame(char* self, BGSLoadGameBuffer* stream);  // 1408dbfe0
extern "C" void CombatPath_Queue(CombatPath* self);  // 1408d8fd0
extern "C" int CombatPathDestinationRef_Update(void* a, void* b);  // 1408dbeb0
extern "C" void CombatPath_UpdateRequest(void* p);  // 1408da4d0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool Actor_SetPathfindingGoal_a56b0(char* self, char** param_2);  // 1406a56b0
namespace {
struct ObjRel {
    char* p;
    ~ObjRel() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_ObjRel_p*)p)->unk28[0], -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_ObjRel_p*)p)->unk20[0])->DeleteThis();
    }
};
}
extern "C" void* DAT_143254a80;
extern "C" bool CombatPathManager_QueueRequest(void* mgr, void* self, void** out);  // 1408dc9d0
namespace {
struct RefGuard {
    void* p;
    ~RefGuard() {
        if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" CombatPathingRequest* CombatPathingRequest_ctor_e4d90(void** self);  // 1408e4d90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void CombatPath_dtor_d8c20(CombatPath* self, void* p2, void* p3, void* p4) throw(...);  // 1408d8c20
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
// sub_140894ac0: init/update sequence on self with refcounted sub-object at +0x38, tail-calls sub_1408dbf70.
struct VObj_140894ac0;
extern "C" void CombatPathingGoalPolicyFindTargetLocation_SaveGame(char* a, char* b);  // 14085d1f0
namespace {
struct Holder {
    char buf[32];  // src: GUESS (medium)
    __forceinline Holder(char* b) { PathingStreamSaveGame_ctor(buf, b); }
    __forceinline ~Holder() { PathingStreamSaveGame_dtor((void**)buf); }
};
}
extern "C" void CombatData_Load(char* self, BGSLoadGameBuffer* r);  // 14089e220
extern "C" void CombatPathingSearchPolicyFlank_ctor(void* dst, void* src);  // 14089c4b0
extern "C" char DAT_14195c948[];
namespace {
struct EhGuard {
    char* p;
    ~EhGuard() {}
};
}
extern "C" char DAT_14195c8d8[];
extern "C" void sub_14089c800(void* p) throw(...);

// sub_140894ac0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>,CombatPathDestinationRef>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@VCombatPathDestinationRef@@@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@VCombatPathDestinationRef@@)
// locals: src: GUESS (confidence: medium) (named from their use)
void CombatPathT_Generic_Flank_Flank_Ref::SaveGame_140894ac0(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140894ac0);
    ((CombatPath*)this)->CombatPath::SaveGame(stream);
    {
        Holder h((char*)stream);  // src: GUESS (medium)
        char* refCounted = (char*)this->request;  // src: GUESS (medium)
        long long reqRef = (long long)refCounted;  // src: GUESS (low)
        if (refCounted)
            _InterlockedIncrement((volatile long*)(refCounted + 8));
        (*(void (**)(void*, long long*))(*(char**)h.buf + 0x60))(h.buf, &reqRef);
        char* p = (char*)reqRef;  // src: GUESS (medium)
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
            void** vt = *(void***)p;  // src: GUESS (medium)
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
    CombatPathingGoalPolicyFindTargetLocation_SaveGame((char*)&this->unk40, (char*)stream);  // retail lea rcx,[rsi+0x40] (was a1 + 8: lost QWORD scale)
    CombatObject_Save(stream, (VObj*)*(char**)&this->flankingData);
    CombatPathingSearchPolicyStandard_SaveGame((Struct_14089b3c0*)&this->searchPolicy, stream);
    CombatObject_Save(stream, (VObj*)*(char**)&this->searchPolicyTargetSearch);
    CombatObject_Save(stream, (VObj*)*(char**)&this->searchPolicyFlankingData);
    CombatPathT_Save((float*)&this->destination, stream);
}
// sub_140894bb0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>,CombatPathDestinationRef>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@VCombatPathDestinationRef@@@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@VCombatPathDestinationRef@@)
// sub_140894bb0: init a1 subobjects with a2; if a1->+0x14 == 6, tail-call sub_1408d8fd0(a1)
long long CombatPathT_Generic_Flank_Flank_Ref::LoadGame_140894bb0(BGSLoadGameBuffer* initData /* src: GUESS (low) */) {
    SKD_FN(140894bb0);
    ((CombatPath*)this)->CombatPath::LoadGame(initData);
    CombatData_Load((char*)&this->request, initData);
    s64 result = ((long long (*)(char* self, BGSLoadGameBuffer* r))CombatPathDestinationRef_LoadGame)((char*)&this->destination, initData);  // src: GUESS (medium)
    // State 6 takes a separate path that replaces the returned value.
    if ((int)this->state == 6)
        return ((long long (*)(void*))CombatPath_Queue)(this);
    return result;
}
// sub_140894c00  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>,CombatPathDestinationRef>::UpdateDestination  // src: LE_MAP (?UpdateDestination@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@VCombatPathDestinationRef@@@@MAEXXZ, matched by vtable slot 0x6 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@VCombatPathDestinationRef@@)
// Dispatches on sub_1408dbeb0's status: 0 -> set state 5; 1 -> cleanup then tail-call sub_1408d9000.
// body: MUDCRAB (skyrim/ai/combat/TargetedPath_85e850.cpp)
void CombatPathT_Generic_Flank_Flank_Ref::UpdateState_140894c00() {
    SKD_FN(140894c00);
    switch (CombatPathDestinationRef_Update(&this->destination, this)) {  // src: GUESS (medium)
    case 1:
        this->state = 5;  // kUnreachable: the target is gone (state field at 0x14)
        break;
    case 2:
        CombatPath_UpdateRequest(this);
        ((CombatPath*)this)->Start();  // CombatPath::Start
        break;
    default:
        break;
    }
}
// sub_140894c70  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>,CombatPathDestinationRef>::StartRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x9 of CombatPath; the LE vtable of the same class and base has the same number of slots (13) and this function there)
// sub_140894c70: cloned from sub_1408940d0 (same instruction shape; address references re-pointed by shapeclone.py)
unsigned int CombatPathT_Generic_Flank_Flank_Ref::RefreshTarget() {
    SKD_FN(140894c70);
    ObjRel g;
    g.p = 0;
    char had_obj = 0;  // src: GUESS (low)
    // splitlocal_fix: retail stack record rsp+0x60..0x6c {v8 +0x0, v9 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v8[0x0 + 0x10];
    using slf_v8_t0 = unsigned;
    slf_v8_t0& handle = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x0 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v8_t0) <= 0x8, "splitlocal_fix: v8 overruns its retail slot");
    using slf_v8_t1 = volatile int;
    slf_v8_t1& pending = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x0 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v8_t1) <= 0x4, "splitlocal_fix: v9 overruns its retail slot");
    pending = 0;
    handle = this->actor;
    char* obj_found = 0;  // src: GUESS (medium)
    char* owner_ref = 0;  // src: GUESS (medium)
    bool result = false;  // src: GUESS (medium)
    // BSPointerHandle::get
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &obj_found);
    char* obj_ptr = obj_found;  // src: GUESS (low)
    if (obj_found) {
        owner_ref = (char*)this->request;
        if (owner_ref)
            _InterlockedIncrement((volatile long*)&((PathingRequest*)owner_ref)->_refCount);
        obj_ptr = obj_found;
        had_obj = 1;
        pending = 1;
        // Actor::RefreshCachedObject
        if (Actor_SetPathfindingGoal_a56b0(obj_ptr, &owner_ref))  // src: GUESS (low)
            result = true;
    }
    if (had_obj) {
        char* owner_release = owner_ref;  // src: GUESS (low)
        if (owner_release) {
            if (_InterlockedExchangeAdd((volatile long*)&((PathingRequest*)owner_release)->_refCount, -1) - 1 == 0)
                ((PolymorphicObject*)owner_release)->DeletingDtor(1);
            obj_ptr = obj_found;
        }
    }
    g.p = obj_ptr;
    return (unsigned int)(bool)(result);
}
// sub_140894d50  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>,CombatPathDestinationRef>::QueueRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of CombatPath; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// Reads a refcounted pointer at obj+0x38, calls sub_1408dc9d0 with it as an out-param, then releases it.
unsigned int CombatPathT_Generic_Flank_Flank_Ref::ResolveDestinationRef() {
    SKD_FN(140894d50);
    RefGuard guard;  // src: GUESS (medium)
    guard.p = this->request;
    if (guard.p)
        _InterlockedIncrement((volatile long*)((Struct_140894d50_p*)guard.p)->refCount);
    bool ok = ((bool (*)(void* ctx /* src: GUESS (low) */, void* obj /* src: GUESS (low) */, void** outRef /* src: GUESS (medium) */))CombatPathManager_QueueRequest)(CombatPathManager_pInstance, this, &guard.p);  // src: GUESS (medium)
    return (unsigned int)(bool)(ok);  // src: GUESS (medium)
}
// sub_140894dc0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>,CombatPathDestinationRef>::CreateRequest  // src: LE_MAP (?CreateRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@VCombatPathDestinationRef@@@@MAEPAVCombatPathingRequest@@XZ, matched by vtable slot 0xb of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@VCombatPathDestinationRef@@)
long long CombatPathT_Generic_Flank_Flank_Ref::CreateCombatPathingRequest_140894dc0() {
    SKD_FN(140894dc0);
    char* newRequest;  // src: GUESS (medium)
    Struct_140894dc0_request* request;  // src: GUESS (medium)
    Struct_140894dc0_ref60* ref60;  // src: GUESS (low)
    Struct_140894dc0_ref70* ref70;  // src: GUESS (low)
    char* oldRequest;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    newRequest = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1a8, 0, 0);
    request = (Struct_140894dc0_request*)newRequest;
    if (newRequest) {
        CombatPathingRequest_ctor_e4d90((void**)newRequest);
        request->vtbl = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicyFlank_CombatPat_vftable;
        request->unk118 = *(void**)&this->unk40;
        request->unk120 = this->unk48;
        request->unk128 = this->unk50;
        request->unk12C = this->unk54;
        request->unk130 = this->unk58;
        request->targetLocationSearch = (void*)this->targetLocationSearch;
        // Each copied refcounted pointer gets its own reference for the new request.
        ref60 = (Struct_140894dc0_ref60*)*(char**)&this->targetLocationSearch;
        if (ref60)
            _InterlockedIncrement((volatile long*)&ref60->refCount);
        request->targetLocationSearch = ref60;
        request->unk140 = (void*)this->unk68;
        request->flankingData = (void*)this->flankingData;
        ref70 = (Struct_140894dc0_ref70*)*(char**)&this->flankingData;
        if (ref70)
            _InterlockedIncrement((volatile long*)&ref70->refCount);
        request->flankingData = ref70;
        CombatPathingSearchPolicyFlank_ctor(&request->searchPolicy, &this->searchPolicy);
    } else {
        request = 0;
    }
    // Swap the new request into this+0x38; the old one is released below.
    oldRequest = (char*)this->request;
    if ((char*)request == oldRequest)
        return (long long)this->request;
    if (request)
        _InterlockedIncrement((volatile long*)&request->refCount);
    this->request = request;
    if (!oldRequest)
        return (long long)request;
    if (_InterlockedExchangeAdd((volatile long*)&((PathingRequest*)oldRequest)->_refCount, -1) == 1)
        ((PolymorphicObject*)oldRequest)->DeletingDtor(1);
    return (long long)this->request;
}
// sub_140894f20  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>,CombatPathDestinationRef>::UpdateCurrentRequest  // src: LE_MAP (?UpdateCurrentRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@VCombatPathDestinationRef@@@@MAEPAVCombatPathingRequest@@XZ, matched by vtable slot 0xc of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@VCombatPathDestinationRef@@)
// Clone CombatPathingRequest (Flank policy) from self+0x38, swap into self+0x38, release old.
void* CombatPathT_Generic_Flank_Flank_Ref::CloneRequest_140894f20() {
    SKD_FN(140894f20);
    EhGuard guard = {0};  // src: GUESS (low)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    CombatPathingRequest* clone = (CombatPathingRequest*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1a8, 0, 0);  // src: GUESS (medium)
    Struct_140894f20_newRequest* newRequest = (Struct_140894f20_newRequest*)clone;  // src: GUESS (medium)
    if (clone) {
        Struct_140894f20_srcRequest* srcRequest = (Struct_140894f20_srcRequest*)this->request;  // src: GUESS (medium)
        clone->Construct_140887c50((CombatPathingRequest*)srcRequest);
        newRequest->vtbl = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicyFlank_CombatPat_vftable;
        newRequest->unk118 = srcRequest->unk118;
        newRequest->unk120 = srcRequest->unk120;
        newRequest->unk128 = srcRequest->unk128;
        newRequest->unk12C = srcRequest->unk12C;
        newRequest->unk130 = srcRequest->unk130;
        newRequest->unk138 = srcRequest->unk138;
        Struct_140894f20_refAt138* refAt138 = srcRequest->unk138;  // src: GUESS (low)
        if (refAt138)
            _InterlockedIncrement((volatile long*)&refAt138->refCount);
        newRequest->unk138 = refAt138;
        newRequest->unk140 = srcRequest->unk140;
        newRequest->unk148 = srcRequest->unk148;
        Struct_140894f20_refAt148* refAt148 = srcRequest->unk148;  // src: GUESS (low)
        if (refAt148)
            _InterlockedIncrement((volatile long*)&refAt148->refCount);
        newRequest->unk148 = refAt148;
        CombatPathingSearchPolicyFlank_ctor(&newRequest->searchPolicy, &srcRequest->searchPolicy);  // src: GUESS (low)
    } else {
        newRequest = 0;
    }
    char* oldRequest = (char*)this->request;  // src: GUESS (medium)
    if ((char*)newRequest == oldRequest)
        return this->request;
    if (newRequest)
        _InterlockedIncrement((volatile long*)&newRequest->refCount);
    this->request = newRequest;
    if (!oldRequest)
        return newRequest;  // src: GUESS (low)
    // Drop the old request's reference; destroy it when the count hits zero.
    if (_InterlockedExchangeAdd((volatile long*)&((PathingRequest*)oldRequest)->_refCount, -1) == 1)
        ((PolymorphicObject*)oldRequest)->DeletingDtor(1);
    return this->request;
}
namespace {
// the request member, released when the object's members are destroyed
struct RequestMember1408950c0 {
    void** request;
    ~RequestMember1408950c0() { sub_14089c800(request); }
};

// CombatPath's destructor, run last
struct CombatPathBase1408950c0 {
    CombatPath* self;
    ~CombatPathBase1408950c0() { ((void (*)(void*))CombatPath_dtor_d8c20)(self); }
};
}

// sub_1408950c0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>,CombatPathDestinationRef>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@VCombatPathDestinationRef@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlank@@VCombatPathingSearchPolicyFlank@@@@VCombatPathDestinationRef@@)
// sub_1408950c0: CombatPathT dtor (vtable store, member/base dtors, conditional delete of 0x108 bytes)
// body: MUDCRAB (unmapped/support/Obj8950c0.cpp)
void* CombatPathT_Generic_Flank_Flank_Ref::Destruct_1408950c0(unsigned int deleteFlags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1408950c0);
    // vtable store, then the body's own work
    *(char**)this = CombatPathT_CombatPathingGoalPolicyFlank_CombatPathingSearchPolicyFlank_Combat_vftable;
    ((CombatPath*)this)->Stop();
    {
        // declared base first, so it is destroyed last: the member, then CombatPath's destructor
        CombatPathBase1408950c0 base{(CombatPath*)this};
        RequestMember1408950c0 request{&this->request};
    }
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x108);
    return this;
}
