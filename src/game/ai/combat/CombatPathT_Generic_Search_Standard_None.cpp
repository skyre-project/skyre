// CombatPathT_Generic_Search_Standard_None -- class file (docs/code-layout.md): methods REHOMED from src/game/ai/combat/CombatPathT/CombatPathT_p4.cpp by our tools:
// retail proves their `this` is a CombatPathT_Generic_Search_Standard_None (it reaches members CombatPathT_Generic_Search_Standard_None has beyond its CombatPathT part, or passes
// `this` to such a method). Methods of CombatPathT's class files keep their address tags and SKD_FN markers.
#include "polymorphic_object.h"
#include "types/CombatPathingRequestGeneric.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/CombatPath.h"
#include "types/CombatPathT.h"
#include <windows.h>
#include <intrin.h>
#include "types/CombatPathingRequest.h"
#include <stdint.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/BGSSaveGameBuffer.h"
#include <stddef.h>
#include "types/CombatProjectileAimController.h"
#include "types/CombatPathT_Generic_Search_Standard_None.h"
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
// Struct_1408cd1e0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408cd1e0_result {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1408cd1e0_result) == 0xC, "Struct_1408cd1e0_result layout");
}

namespace {
// Struct_1408cd2d0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408cd2d0_result {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1408cd2d0_result) == 0xC, "Struct_1408cd2d0_result layout");
}

namespace {
// Struct_1408cce90_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408cce90_this {
    unsigned char _pad_0[0x80];
    unsigned char searchPolicy[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408cce90_this) == 0x88, "Struct_1408cce90_this layout");
}

namespace {
// Struct_1408cd170_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408cd170_p {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408cd170_p) == 0x10, "Struct_1408cd170_p layout");
}

namespace {
// Struct_1408cd1e0_request: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408cd1e0_request {
    unsigned char _pad_0[0x118];
    unsigned char goalPolicy[0x40];         // 118  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char searchPolicy[0x8];          // 158  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408cd1e0_request) == 0x160, "Struct_1408cd1e0_request layout");
}
extern "C" void CombatPath_Stop(CombatPath* self);  // 1408d91d0
extern "C" void CombatPath_dtor_d8c20(unsigned long long* self, void* p2, void* p3, void* p4);  // 1408d8c20
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* PathingStreamLoadGame_ctor(char* a, char* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void** a);  // 1407abb00
extern "C" void CombatPath_Queue(CombatPath* self);  // 1408d8fd0
extern "C" void CombatPathingSearchPolicyStandard_LoadGame(char* self, BGSLoadGameBuffer* r);  // 1408e45b0
extern "C" void* DAT_143254a80;
extern "C" unsigned char CombatPathManager_QueueRequest(void* mgr, void* obj, void** out);  // 1408dc9d0
extern "C" char* PathingStreamSaveGame_ctor(char* a, char* b);  // 1407ac290
struct Struct_14089b3c0;
struct Struct_1408ce460;
extern "C" void PathingStreamSaveGame_dtor(void** a);  // 1407ac2b0
extern "C" void CombatPathingSearchPolicyStandard_SaveGame(Struct_14089b3c0* src, BGSSaveGameBuffer* buf);  // 1408e44b0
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
extern "C" void CombatPathingGoalPolicySearch_SaveGame(char* self, BGSSaveGameBuffer* w);  // 1408c9a50
namespace {
struct DtorGuard {
    void** p;
    ~DtorGuard() { PathingStreamSaveGame_dtor(p); }
};
}
extern "C" void* CombatPathingGoalPolicySearch_LoadGame(char* self, BGSLoadGameBuffer* apLoadGameBuffer);  // 1408c9b10
namespace {
struct V8Guard {
    void* v[4];
    ~V8Guard() { PathingStreamLoadGame_dtor(v); }
};
struct RefHold_1408cd170 {
    void* p;
    ~RefHold_1408cd170() {
        if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" char DAT_141964eb8[];
extern "C" Struct_1408ce460* VCombatPathDestinationNone_ctor(Struct_1408ce460* self, Struct_1408ce460* src);
extern "C" char DAT_141964e48[];
extern "C" void CombatPathingGoalPolicySearch_dtor(void* self);  // 1408ce7d0

// sub_1408cce90  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// sub_1408cce90: dispatch via v7 vtable+0x60 with refcounted temp, then forward to sub_1408e44b0(a1+0x80)
void CombatPathT_Generic_Search_Standard_None::SaveGame_1408cce90(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1408cce90);
    char* obj[4];  // src: GUESS (medium) object whose vtbl+0x60 is dispatched
    char* ref;  // src: GUESS (medium) refcounted temp taken from this+0x38
    ((CombatPath*)this)->CombatPath::SaveGame(buf);
    PathingStreamSaveGame_ctor((char*)obj, (char*)buf);
    {
        DtorGuard g = {(void**)obj};
        ref = (char*)this->request;
        if (ref)
            _InterlockedIncrement((volatile long*)(ref + 8));
        (*(void (**)(void*, void*))(*(char**)obj + 0x60))(obj, &ref);
        if (ref && _InterlockedExchangeAdd((volatile long*)(ref + 8), -1) == 1)
            ((PolymorphicObject*)ref)->DeletingDtor(1);
    }
    CombatPathingGoalPolicySearch_SaveGame((char*)&this->unk40, buf);
    CombatPathingSearchPolicyStandard_SaveGame((Struct_14089b3c0*)((Struct_1408cce90_this*)this)->searchPolicy, buf);
}
// sub_1408ccf40  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// sub_1408ccf40: refcounted pointer swap at self+0x38, then sub_1408c9b10/sub_1408e45b0 calls, conditional sub_1408d8fd0 when self->+0x14 == 6.
void CombatPathT_Generic_Search_Standard_None::UpdateDestination_1408ccf40(BGSLoadGameBuffer* arg /* src: GUESS (low) */) {
    SKD_FN(1408ccf40);
    V8Guard g;  // src: GUESS (medium) scope guard releasing the array filled below
    ((CombatPath*)this)->CombatPath::LoadGame(arg);
    PathingStreamLoadGame_ctor((char*)g.v, (char*)arg);
    char* result = 0;  // src: GUESS (medium) out-param filled by vtable slot 0x68
    (*(void (**)(void*, void*))(*(char**)g.v + 0x68))(g.v, &result);
    char* newRef = result;  // src: GUESS (medium) refcounted object returned above
    if (newRef)
        _InterlockedIncrement((volatile long*)(newRef + 8));
    char* oldRef = (char*)this->request;  // src: GUESS (medium) previous holder of this+0x38
    if (newRef != oldRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)(newRef + 8));
        this->request = newRef;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)(oldRef + 8), -1) == 1)
            ((PolymorphicObject*)oldRef)->DeletingDtor(1);
    }
    if (newRef && _InterlockedExchangeAdd((volatile long*)(newRef + 8), -1) == 1)
        ((PolymorphicObject*)newRef)->DeletingDtor(1);
    if (result && _InterlockedExchangeAdd((volatile long*)(result + 8), -1) == 1)
        ((PolymorphicObject*)result)->DeletingDtor(1);
    CombatPathingGoalPolicySearch_LoadGame((char*)&this->unk40, arg);
    CombatPathingSearchPolicyStandard_LoadGame((char*)((Struct_1408cce90_this*)this)->searchPolicy, arg);
    if ((int)this->state == 6) {
        CombatPath_Queue((CombatPath*)this);
    }
}
// sub_1408cd090  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::StartRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x9 of CombatPath; the LE vtable of the same class and base has the same number of slots (13) and this function there)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408cd090: cloned from sub_1408940d0 (same instruction shape; address references re-pointed by shapeclone.py)
unsigned int CombatPathT_Generic_Search_Standard_None::IsDestinationValid_1408cd090() {
    SKD_FN(1408cd090);
    ObjRel g;
    g.p = 0;
    char lookup_ok = 0;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x60..0x6c {targetHandle +0x0, lookupFlag +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v8[0x0 + 0x10];
    using slf_v8_t0 = unsigned;
    slf_v8_t0& targetHandle = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x0 + 0x0);
    static_assert(sizeof(slf_v8_t0) <= 0x8, "splitlocal_fix: targetHandle overruns its retail slot");
    using slf_v8_t1 = volatile int;
    slf_v8_t1& lookupFlag = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x0 + 0x8);
    static_assert(sizeof(slf_v8_t1) <= 0x4, "splitlocal_fix: lookupFlag overruns its retail slot");
    lookupFlag = 0;
    targetHandle = this->actor;
    char* found = 0;  // src: GUESS (medium)
    char* held = 0;  // src: GUESS (medium)
    bool result = false;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&targetHandle, &found);
    char* obj = found;  // src: GUESS (medium)
    if (found) {
        held = (char*)this->request;
        if (held)
            _InterlockedIncrement((volatile long*)&((CombatPathingRequest*)held)->_refCount);
        obj = found;
        lookup_ok = 1;
        lookupFlag = 1;
        if (Actor_SetPathfindingGoal_a56b0(obj, &held))
            result = true;
    }
    if (lookup_ok) {
        char* ref = held;  // src: GUESS (medium)
        if (ref) {
            if (_InterlockedExchangeAdd((volatile long*)&((CombatPathingRequest*)ref)->_refCount, -1) - 1 == 0)
                ((PolymorphicObject*)ref)->DeletingDtor(1);
            obj = found;
        }
    }
    g.p = obj;
    return (unsigned int)(bool)(result);
}
// sub_1408cd170  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::QueueRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of CombatPath; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1408cd170: acquire ref-counted object at this+0x38, call sub_1408dc9d0 with it, release, return bool result.
unsigned int CombatPathT_Generic_Search_Standard_None::CheckDestinationValid() {
    SKD_FN(1408cd170);
    RefHold_1408cd170 hold;  // src: GUESS (high) (holds ref-counted object for the call's duration)
    hold.p = this->request;
    if (hold.p)
        _InterlockedIncrement((volatile long*)((Struct_1408cd170_p*)hold.p)->refCount);
    bool ok = ((bool (*)(void* mgr, void* self, void** out))CombatPathManager_QueueRequest)(CombatPathManager_pInstance, this, &hold.p);  // src: GUESS (medium) (result of the call, returned as 32-bit)
    return (unsigned int)(bool)(ok);
}
// sub_1408cd1e0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::CreateRequest  // src: LE_MAP (?CreateRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@MAEPAVCombatPathingRequest@@XZ, matched by vtable slot 0xb of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// sub_1408cd1e0: lazy-init, allocate 0x168-byte CombatPathingRequestGeneric, store refcounted into a1+0x38.
void* CombatPathT_Generic_Search_Standard_None::GetOrCreatePathingRequest() {
    SKD_FN(1408cd1e0);
    CombatPathingRequest* result;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatPathingRequest* request = (CombatPathingRequest*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x168, 0u, false);  // src: GUESS (medium)
    result = request;
    if (request) {
        // CombatPathingRequest constructor on the new object
        request->Construct();
        *(void**)request = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicySearch_CombatPa_vftable;
        VCombatPathDestinationNone_ctor((Struct_1408ce460*)((Struct_1408cd1e0_request*)request)->goalPolicy, (Struct_1408ce460*)&this->unk40);
        _mm_storeu_si128((__m128i*)((Struct_1408cd1e0_request*)request)->searchPolicy, _mm_loadu_si128((__m128i*)((Struct_1408cce90_this*)this)->searchPolicy));
    } else {
        result = 0;
    }
    char* prev = (char*)this->request;  // src: GUESS (medium)
    if ((char*)result == prev)
        return this->request;
    if (result)
        _InterlockedIncrement((volatile long*)&*(int*)&result->_refCount);
    this->request = result;
    if (!prev)
        return result;
    // Last reference released: destroy the previous object via its vtable.
    if (_InterlockedExchangeAdd((volatile long*)&((CombatPathingRequest*)prev)->_refCount, -1) == 1)
        (*(const CombatPathT_vtbl**)prev)->__vecDelDtor((CombatPathT*)prev, 1);
    return this->request;
}
// sub_1408cd2d0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::UpdateCurrentRequest  // src: LE_MAP (?UpdateCurrentRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@MAEPAVCombatPathingRequest@@XZ, matched by vtable slot 0xc of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
void* CombatPathT_Generic_Search_Standard_None::CloneRequest_1408cd2d0() {
    SKD_FN(1408cd2d0);
    CombatPathingRequest* result;  // src: GUESS (medium) (returned copy or null)
    char* src;  // src: GUESS (medium) (current object at this+0x38, copied from)
    char* oldObj;  // src: GUESS (medium) (object previously held at this+0x38)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    CombatPathingRequest* copy = (CombatPathingRequest*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x168, 0, 0);  // src: GUESS (medium) (new object allocation)
    result = copy;
    if (copy) {
        src = (char*)this->request;
        copy->Construct_140887c50((CombatPathingRequest*)src);
        *(char**)copy = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicySearch_CombatPa_vftable;
        VCombatPathDestinationNone_ctor((Struct_1408ce460*)((Struct_1408cd1e0_request*)copy)->goalPolicy, (Struct_1408ce460*)(src + 0x118));
        _mm_storeu_si128((__m128i*)((Struct_1408cd1e0_request*)copy)->searchPolicy, _mm_loadu_si128((__m128i*)(src + 0x158)));
    } else {
        result = 0;
    }
    oldObj = (char*)this->request;
    if ((char*)result == oldObj)
        return this->request;
    if (result)
        _InterlockedIncrement((volatile long*)&*(int*)&result->_refCount);
    this->request = result;
    if (!oldObj)
        return result;
    // Drop the old object's reference; destroy it when this was the last one.
    if (_InterlockedExchangeAdd((volatile long*)(oldObj + 8), -1) == 1)
        (*(const CombatPathT_vtbl**)oldObj)->__vecDelDtor((CombatPathT*)oldObj, 1);
    return this->request;
}
// sub_1408cd3e0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicySearch@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// sub_1408cd3e0: scalar deleting dtor (vtbl store, member teardown, refcount release, optional sized free)
unsigned long long* CombatPathT_Generic_Search_Standard_None::Destruct_1408cd3e0(char flags /* src: GUESS (medium) */) {
    SKD_FN(1408cd3e0);
    CombatPathT_Generic_Search_Standard_None* base = this;  // src: GUESS (low)
    try {
        *(void**)base = CombatPathT_CombatPathingGoalPolicySearch_CombatPathingSearchPolicyStandard_Co_vftable;
        CombatPath_Stop((CombatPath*)base);
        CombatPathingGoalPolicySearch_dtor(&base->unk40);
        Struct_1408cd170_p* owner = (Struct_1408cd170_p*)base->request;  // src: GUESS (medium)
        // release the refcounted owner; the last reference destroys it
        if (owner && _InterlockedExchangeAdd((volatile long*)owner->refCount, -1) == 1)
            ((PolymorphicObject*)owner)->DeletingDtor(1);
        ((void (*)(void*))CombatPath_dtor_d8c20)(base);
        // bit 0 set: free the storage after destruction
        if (flags & 1)
            operator_delete_sized(base, 0x98);
    } catch (...) {
        throw;
    }
    return ((unsigned long long*)this);
}
