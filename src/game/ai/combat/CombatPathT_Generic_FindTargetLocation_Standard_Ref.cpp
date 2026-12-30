// CombatPathT_Generic_FindTargetLocation_Standard_Ref -- class file (docs/code-layout.md): methods REHOMED from src/game/ai/combat/CombatPathT/CombatPathT_p5.cpp by our tools:
// retail proves their `this` is a CombatPathT_Generic_FindTargetLocation_Standard_Ref (it reaches members CombatPathT_Generic_FindTargetLocation_Standard_Ref has beyond its CombatPathT part, or passes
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
#include "types/CombatPathT_Generic_FindTargetLocation_Standard_Ref.h"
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
// Struct_14085eb50_shared: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14085eb50_shared {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14085eb50_shared) == 0xC, "Struct_14085eb50_shared layout");
}

namespace {
// Struct_14085e9a0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085e9a0_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14085e9a0_obj) == 0x10, "Struct_14085e9a0_obj layout");
}

namespace {
// Struct_14085eb50_srcReq_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085eb50_srcReq_2 {
    unsigned char _pad_0[0x148];
    unsigned char unk148[0x8];  // 148  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14085eb50_srcReq_2) == 0x150, "Struct_14085eb50_srcReq_2 layout");
}

namespace {
// Struct_14085ea10_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14085ea10_request {
    void* _refCount;                        // 00  src: GUESS (low) (field of CombatPathingRequest)
    unsigned char refCount[0x110];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk118;          // 118
    unsigned short unk120;              // 120
    unsigned char _pad_122[0x6];
    unsigned int unk128;                // 128
    unsigned int unk12C;                // 12C
    unsigned int unk130;                // 130
    unsigned char _pad_134[0x4];
    void* ref;                       // 138  src: GUESS (low)
    void* unk140;                       // 140
    unsigned char searchPolicy[0x8];          // 148  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14085ea10_request) == 0x150, "Struct_14085ea10_request layout");
}

namespace {
// Struct_14085eb50_clone: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14085eb50_clone {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0xF8];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk100;                // 100
    unsigned int unk104;                // 104
    unsigned int unk108;                // 108
    unsigned char _pad_10C[0x4];
    void* unk110;                       // 110
    void* unk118;                       // 118
    unsigned short unk120;              // 120
    unsigned char _pad_122[0x6];
    unsigned int unk128;                // 128
    unsigned int unk12C;                // 12C
    unsigned int unk130;                // 130
    unsigned char _pad_134[0x4];
    void* shared;                       // 138  src: GUESS (low)
    void* unk140;                       // 140
    unsigned char unk148[0x8];          // 148  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14085eb50_clone) == 0x150, "Struct_14085eb50_clone layout");
}
namespace {
// Struct_14085eb50_srcReq: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14085eb50_srcReq {
    unsigned char _pad_0[0x100];
    unsigned int unk100;                // 100
    unsigned int unk104;                // 104
    unsigned int unk108;                // 108
    unsigned char _pad_10C[0x4];
    void* unk110;                       // 110
    void* unk118;                       // 118
    unsigned short unk120;              // 120
    unsigned char _pad_122[0x6];
    unsigned int unk128;                // 128
    unsigned int unk12C;                // 12C
    unsigned int unk130;                // 130
    unsigned char _pad_134[0x4];
    void* shared;                       // 138  src: GUESS (low)
    void* unk140;                       // 140
};
static_assert(sizeof(Struct_14085eb50_srcReq) == 0x148, "Struct_14085eb50_srcReq layout");
}
struct VObj;
extern "C" char* PathingStreamSaveGame_ctor(char* a, char* b);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void** a);  // 1407ac2b0
extern "C" void CombatObject_Save(void* stream, VObj* obj);  // 140854fa0
extern "C" void CombatPathingSearchPolicyStandard_SaveGame(char* a, void* b);  // 1408e44b0
extern "C" long long CombatPathT_Save(char* a, BGSSaveGameBuffer* b);  // 1408dbf70
extern "C" char* PathingStreamLoadGame_ctor(char* a, char* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void** a);  // 1407abb00
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(void* stream);  // 140855090
extern "C" void CombatPathingSearchPolicyStandard_LoadGame(void* self, BGSLoadGameBuffer* r);  // 1408e45b0
extern "C" void CombatPathDestinationRef_LoadGame(void* self, BGSLoadGameBuffer* r);  // 1408dbfe0
extern "C" void CombatPath_Queue(CombatPath* self);  // 1408d8fd0
namespace {
struct Ctx10 {
    void* v[4];
    __forceinline Ctx10(char* b) { PathingStreamLoadGame_ctor((char*)v, b); }
    __forceinline ~Ctx10() { PathingStreamLoadGame_dtor(v); }
};
}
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
extern "C" char DAT_141954a38[];
extern "C" char DAT_141954488[];
extern "C" char DAT_1419549c8[];
extern "C" void operator_delete_sized(long long*, unsigned long long);  // 1415a743c

// sub_14085e630  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>,CombatPathDestinationRef>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationRef@@@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationRef@@)
// sub_14085e630: refcounted dispatch on self (vtable +0x60 call, release, then tail-call sub_1408dbf70).
long long CombatPathT_Generic_FindTargetLocation_Standard_Ref::SaveGame_14085e630(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14085e630);
    void* holder[4];  // src: GUESS (medium) — object whose vtable is dispatched on
    long long heldRef;  // src: GUESS (medium) — refcounted pointer kept alive during the call
    ((CombatPath*)this)->CombatPath::SaveGame(stream);
    PathingStreamSaveGame_ctor((char*)holder, (char*)stream);
    long long refObj = (long long)this->request;  // src: GUESS (low)
    heldRef = refObj;
    if (refObj)
        _InterlockedIncrement((volatile long*)(refObj + 8));  // addref
    (*(void (**)(void*, void*))((char*)holder[0] + 0x60))(holder, &heldRef);
    void** refPtr = (void**)heldRef;  // src: GUESS (low)
    if (heldRef && _InterlockedExchangeAdd((volatile long*)(heldRef + 8), -1) == 1)  // release
        ((PolymorphicObject*)refPtr)->DeletingDtor(1);
    PathingStreamSaveGame_dtor(holder);
    CombatObject_Save(stream, (VObj*)this->unk60);
    CombatPathingSearchPolicyStandard_SaveGame((char*)&this->searchPolicy, stream);
    return CombatPathT_Save((char*)&this->destination, stream);
}
// sub_14085e6f0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>,CombatPathDestinationRef>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationRef@@@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationRef@@)
// sub_14085e6f0: refresh cached refcounted refs at a1+0x38/+0x60 from a2, init subobjects, call sub_1408d8fd0 if state==6
long long CombatPathT_Generic_FindTargetLocation_Standard_Ref::LoadGame_14085e6f0(BGSLoadGameBuffer* src /* src: GUESS (medium) */) {
    SKD_FN(14085e6f0);
    s64 ret;  // src: GUESS (low)
    void* outRef;  // src: GUESS (low)
    ((CombatPath*)this)->CombatPath::LoadGame(src);
    {
        Ctx10 ctx((char*)src);  // src: GUESS (low)
        outRef = 0;
        (*(void (**)(void*, void*))(*(char**)ctx.v + 0x68))(ctx.v, &outRef);
        char* newRef = (char*)outRef;  // src: GUESS (medium)
        if (newRef) _InterlockedIncrement((volatile long*)(newRef + 8));
        char* oldRef = (char*)this->request;  // src: GUESS (medium)
        if (newRef != oldRef) {
            if (newRef) _InterlockedIncrement((volatile long*)(newRef + 8));
            this->request = newRef;
            if (oldRef && _InterlockedExchangeAdd((volatile long*)(oldRef + 8), -1) == 1)
                ((PolymorphicObject*)oldRef)->DeletingDtor(1);
        }
        if (newRef && _InterlockedExchangeAdd((volatile long*)(newRef + 8), -1) == 1)
            ((PolymorphicObject*)newRef)->DeletingDtor(1);
        char* tmpRef = (char*)outRef;  // src: GUESS (low)
        if (tmpRef && _InterlockedExchangeAdd((volatile long*)(tmpRef + 8), -1) == 1)
            ((PolymorphicObject*)tmpRef)->DeletingDtor(1);
    }
    CombatProjectileAimController* newRef60 = ReadTaggedObject_55090(src);  // src: GUESS (medium)
    NiRefObject* oldRef60 = (NiRefObject*)*(char**)&this->unk60;  // src: GUESS (medium)
    if ((char*)oldRef60 != (char*)newRef60) {
        if (newRef60) _InterlockedIncrement((volatile long*)&newRef60->_refCount);
        *(char**)&this->unk60 = (char*)newRef60;
        if (oldRef60 && _InterlockedExchangeAdd((volatile long*)&oldRef60->_refCount, -1) == 1)
            oldRef60->DeleteThis();
    }
    CombatPathingSearchPolicyStandard_LoadGame(&this->searchPolicy, src);
    CombatPathDestinationRef_LoadGame(&this->destination, src);
    if ((int)this->state == 6)
        CombatPath_Queue((CombatPath*)this);
    return ret;  // src: GUESS (low)
}
// sub_14085e850  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>,CombatPathDestinationRef>::UpdateDestination  // src: LE_MAP (?UpdateDestination@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationRef@@@@MAEXXZ, matched by vtable slot 0x6 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationRef@@)
// sub_14085e850: dispatches on sub_1408dbeb0 result; stores 5 at +0x14 or runs cleanup/tail-call.
// body: MUDCRAB (skyrim/ai/combat/TargetedPath_85e850.cpp)
void CombatPathT_Generic_FindTargetLocation_Standard_Ref::UpdateState_14085e850() {
    SKD_FN(14085e850);
    // check result: 1 = target gone, 2 = target checked (still valid), anything else = no result
    switch (CombatPathDestinationRef_Update((char*)&this->destination, this)) {
    case 1:
        this->state = 5;
        break;
    case 2:
        CombatPath_UpdateRequest(this);
        ((CombatPath*)this)->Start();  // CombatPath::Start
        break;
    default:
        break;
    }
}
// sub_14085e8c0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>,CombatPathDestinationRef>::StartRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x9 of CombatPath; the LE vtable of the same class and base has the same number of slots (13) and this function there)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14085e8c0: cloned from sub_1408940d0 (same instruction shape; address references re-pointed by shapeclone.py)
unsigned int CombatPathT_Generic_FindTargetLocation_Standard_Ref::RefreshTargetRef_14085e8c0() {
    SKD_FN(14085e8c0);
    ObjRel g;  // src: GUESS (low) (owns the object to release on exit)
    g.p = 0;
    char hasObj = 0;  // src: GUESS (medium) (set once the lookup succeeds)
    // splitlocal_fix: retail stack record rsp+0x60..0x6c {v8 +0x0, lookupFlag +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v8[0x0 + 0x10];  // src: GUESS (low) (stack record holding handle and flag)
    using slf_v8_t0 = unsigned;
    slf_v8_t0& handle = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x0 + 0x0);  // src: GUESS (medium) (handle copied from this+0x10)
    static_assert(sizeof(slf_v8_t0) <= 0x8, "splitlocal_fix: v8 overruns its retail slot");
    using slf_v8_t1 = volatile int;
    slf_v8_t1& lookupFlag = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x0 + 0x8);  // src: GUESS (low) (lookup-succeeded flag)
    static_assert(sizeof(slf_v8_t1) <= 0x4, "splitlocal_fix: lookupFlag overruns its retail slot");
    lookupFlag = 0;
    handle = this->actor;
    char* ref = 0;  // src: GUESS (medium) (object returned by the handle lookup)
    char* held = 0;  // src: GUESS (medium) (refcounted object from this+0x38)
    bool result = false;  // src: GUESS (medium) (return value)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &ref);
    char* obj = ref;  // src: GUESS (medium) (looked-up object)
    if (ref) {
        held = (char*)this->request;
        if (held)
            _InterlockedIncrement((volatile long*)&((PathingRequest*)held)->_refCount);
        obj = ref;
        hasObj = 1;
        lookupFlag = 1;
        if (Actor_SetPathfindingGoal_a56b0(obj, &held))
            result = true;
    }
    if (hasObj) {
        char* releaseRef = held;  // src: GUESS (low) (release target)
        if (releaseRef) {
            if (_InterlockedExchangeAdd((volatile long*)&((PathingRequest*)releaseRef)->_refCount, -1) - 1 == 0)
                ((PolymorphicObject*)releaseRef)->DeletingDtor(1);
            obj = ref;
        }
    }
    g.p = obj;
    return (unsigned int)(bool)(result);
}
// sub_14085e9a0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>,CombatPathDestinationRef>::QueueRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of CombatPath; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
unsigned int CombatPathT_Generic_FindTargetLocation_Standard_Ref::TryResolveDestination() {
    SKD_FN(14085e9a0);
    RefGuard g;  // src: GUESS (low) scope guard releasing the out-ref on return
    g.p = nullptr;
    Struct_14085e9a0_obj* obj = (Struct_14085e9a0_obj*)this->request;  // src: GUESS (medium) ref-counted object at +0x38
    void* outRef = obj;  // src: GUESS (medium) out-ref passed to the lookup
    if (obj)
        _InterlockedIncrement((volatile long*)obj->refCount);
    bool found = CombatPathManager_QueueRequest(CombatPathManager_pInstance, this, &outRef);  // src: GUESS (medium) lookup result
    g.p = outRef;
    return (unsigned int)(bool)(found);
}
// sub_14085ea10  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>,CombatPathDestinationRef>::CreateRequest  // src: LE_MAP (?CreateRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationRef@@@@MAEPAVCombatPathingRequest@@XZ, matched by vtable slot 0xb of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationRef@@)
// sub_14085ea10: allocate CombatPathingRequestGeneric (0x158), copy request fields from a1, swap into a1+0x38 with refcounting.
void* CombatPathT_Generic_FindTargetLocation_Standard_Ref::UpdatePathingRequest_14085ea10() {
    SKD_FN(14085ea10);
    Struct_14085ea10_request* request;  // ((char*)this): GUESS (medium) new CombatPathingRequestGeneric
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    request = (Struct_14085ea10_request*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x158, 0, false);  // ((char*)this): GUESS (low)
    if (request) {
        CombatPathingRequest_ctor_e4d90((void**)request);  // CombatPathingRequest ctor
        request->_refCount = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicyFindTargetLocat_vftable;  // generic request vtable
        request->unk118 = *(unsigned long long*)&this->unk40;
        request->unk120 = this->unk48;
        request->unk128 = this->unk50;
        request->unk12C = this->unk54;
        request->unk130 = this->unk58;
        request->ref = (void*)this->unk60;
        NiRefObject* ref = (NiRefObject*)*(void**)&this->unk60;  // ((char*)this): GUESS (medium) shared object copied into request
        if (ref)
            _InterlockedIncrement((volatile long*)&ref->_refCount);
        request->ref = ref;
        request->unk140 = (void*)this->unk68;
        _mm_storeu_si128((__m128i*)&request->searchPolicy, _mm_loadu_si128((__m128i*)&this->searchPolicy[0]));
    } else {
        request = 0;
    }
    char* oldRequest = (char*)this->request;  // ((char*)this): GUESS (medium) previously held request, released below
    if ((char*)request == oldRequest)
        return this->request;
    if (request)
        _InterlockedIncrement((volatile long*)&request->refCount);
    this->request = request;
    if (!oldRequest)
        return request;  // ((char*)this): GUESS (low)
    if (_InterlockedExchangeAdd((volatile long*)&((PathingRequest*)oldRequest)->_refCount, -1) == 1)
        ((PolymorphicObject*)oldRequest)->DeletingDtor(1);  // release: last ref drops the old request
    return this->request;
}
// sub_14085eb50  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>,CombatPathDestinationRef>::UpdateCurrentRequest  // src: LE_MAP (?UpdateCurrentRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationRef@@@@MAEPAVCombatPathingRequest@@XZ, matched by vtable slot 0xc of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationRef@@)
// Clones the combat pathing request at a1+0x38 into a fresh 0x158-byte object, swaps it in, and releases the old one.
void* CombatPathT_Generic_FindTargetLocation_Standard_Ref::CloneRequest_14085eb50() {
    SKD_FN(14085eb50);
    Struct_14085eb50_clone* clone;  // src: GUESS (medium)
    char* oldReq;  // src: GUESS (medium)
    // Lazy one-time init of the memory manager.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    PathingRequest* newReq = (PathingRequest*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x158, 0, false);  // src: GUESS (medium)
    clone = (Struct_14085eb50_clone*)newReq;
    if (newReq) {
        Struct_14085eb50_srcReq* srcReq = (Struct_14085eb50_srcReq*)this->request;  // src: GUESS (medium)
        newReq->Construct_1404e32b0(srcReq);
        clone->vtbl = CombatPathingRequest_vftable;
        clone->unk100 = srcReq->unk100;
        clone->unk104 = srcReq->unk104;
        clone->unk108 = srcReq->unk108;
        clone->unk110 = srcReq->unk110;
        {
            // Shared sub-object: bump its refcount for the new owner.
            volatile long* refCount = (volatile long*)srcReq->unk110;  // src: GUESS (low)
            if (refCount)
                _InterlockedIncrement(refCount);
        }
        clone->vtbl = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicyFindTargetLocat_vftable;
        clone->unk118 = srcReq->unk118;
        clone->unk120 = srcReq->unk120;
        clone->unk128 = srcReq->unk128;
        clone->unk12C = srcReq->unk12C;
        clone->unk130 = srcReq->unk130;
        clone->shared = srcReq->shared;
        {
            // Refcounted pointer at +0x138: take a reference on the shared object (refcount at +8).
            Struct_14085eb50_shared* shared = (Struct_14085eb50_shared*)srcReq->shared;  // src: GUESS (low)
            if (shared)
                _InterlockedIncrement((volatile long*)&shared->refCount);
            clone->shared = shared;
        }
        clone->unk140 = srcReq->unk140;
        *(__m128i*)&clone->unk148 = *(__m128i*)((Struct_14085eb50_srcReq_2*)srcReq)->unk148;
    } else {
        clone = nullptr;
    }
    oldReq = (char*)this->request;
    if ((char*)clone == oldReq)
        return this->request;
    if (clone)
        _InterlockedIncrement((volatile long*)&clone->refCount);
    this->request = clone;
    if (!oldReq)
        return clone;  // src: GUESS (low)
    // Release the old request; the last reference calls its vtable destructor.
    if (_InterlockedExchangeAdd((volatile long*)&((PathingRequest*)oldReq)->_refCount, -1) == 1)
        ((PolymorphicObject*)oldReq)->DeletingDtor(1);
    return this->request;
}
// sub_14085ed10  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>,CombatPathDestinationRef>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationRef@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindTargetLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationRef@@)
// CombatPathT<CombatPathRequestGeneric<...>> scalar deleting destructor: releases members, base dtor, optional free.
long long* CombatPathT_Generic_FindTargetLocation_Standard_Ref::Destruct_14085ed10(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14085ed10);
    *((long long*)this) = (long long)CombatPathT_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolic_vftable;
    ((CombatPath*)this)->Stop();
    NiRefObject* sharedObj = (NiRefObject*)this->unk60;  // src: GUESS (medium) refcounted member at +0x60
    if (sharedObj && _InterlockedExchangeAdd((volatile long*)&sharedObj->_refCount, -1) == 1)
        sharedObj->DeleteThis();
    long long ownedHandle = (long long)this->request;  // src: GUESS (medium) refcounted member at +0x38
    if (ownedHandle && _InterlockedExchangeAdd((volatile long*)&((PathingRequest*)ownedHandle)->_refCount, -1) == 1)
        ((PolymorphicObject*)ownedHandle)->DeletingDtor(1);
    ((CombatPath*)this)->Destruct(0, 0, 0);
    if ((deleteFlags & 1) != 0)  // bit 0 requests the heap free
        operator_delete_sized((long long*)this, 0xb8);
    return ((long long*)this);
}
