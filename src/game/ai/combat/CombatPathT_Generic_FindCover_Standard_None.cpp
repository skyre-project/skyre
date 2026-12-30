// CombatPathT_Generic_FindCover_Standard_None -- class file (docs/code-layout.md): methods REHOMED from src/game/ai/combat/CombatPathT/CombatPathT_p4.cpp by our tools:
// retail proves their `this` is a CombatPathT_Generic_FindCover_Standard_None (it reaches members CombatPathT_Generic_FindCover_Standard_None has beyond its CombatPathT part, or passes
// `this` to such a method). Methods of CombatPathT's class files keep their address tags and SKD_FN markers.
#include "polymorphic_object.h"
#include "types/Actor.h"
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
#include "types/CombatPathT_Generic_FindCover_Standard_None.h"
#include "global_names.h"  // global names
#include "types/PathingRequest.h"

namespace {
// Struct_ObjRel_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ObjRel_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1408d5500_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d5500_ref {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d5500_ref) == 0x10, "Struct_1408d5500_ref layout");
}

namespace {
// Struct_1408d5500_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d5500_this {
    unsigned char _pad_0[0x48];
    unsigned char searchPolicy[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d5500_this) == 0x50, "Struct_1408d5500_this layout");
}

namespace {
// Struct_1408d5880_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d5880_this {
    unsigned char _pad_0[0x48];
    float unk48;  // 48
};
static_assert(sizeof(Struct_1408d5880_this) == 0x4C, "Struct_1408d5880_this layout");
}

namespace {
// Struct_1408d5980_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d5980_src {
    unsigned char _pad_0[0x118];
    void* unk118;                       // 118
    unsigned char unk120[0x8];          // 120  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408d5980_src) == 0x128, "Struct_1408d5980_src layout");
}

namespace {
// Struct_1408d5980_clone: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d5980_clone {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
};
static_assert(sizeof(Struct_1408d5980_clone) == 0x120, "Struct_1408d5980_clone layout");
}

namespace {
// Struct_1408d5880_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d5880_request {
    void* _refCount;                        // 00  src: GUESS (low) (field of CombatPathingRequest)
    unsigned char refCount[0x110];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk118;                       // 118
    unsigned char unk120[0x8];          // 120  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408d5880_request) == 0x128, "Struct_1408d5880_request layout");
}

namespace {
// Struct_1408d5af0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d5af0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x38];
    void* sharedRef;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d5af0_self) == 0x48, "Struct_1408d5af0_self layout");
}
struct PathingRequest;
extern "C" void CombatPath_dtor_d8c20(unsigned long long* self, void* p2, void* p3, void* p4);  // 1408d8c20
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct Struct_14089b3c0;
extern "C" CombatPathingRequest* CombatPathingRequest_ctor_e4d90(void** self);  // 1408e4d90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* PathingStreamLoadGame_ctor(char* a, char* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void** a);  // 1407abb00
extern "C" void CombatPath_Queue(CombatPath* self);  // 1408d8fd0
extern "C" void CombatPathingSearchPolicyStandard_LoadGame(char* out, BGSLoadGameBuffer* buffer);  // 1408e45b0
extern "C" void* DAT_143254a80;
extern "C" unsigned char CombatPathManager_QueueRequest(void* mgr, void* obj, void** out);  // 1408dc9d0
extern "C" char* PathingStreamSaveGame_ctor(char* a, char* b);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void** a);  // 1407ac2b0
extern "C" void CombatPathingSearchPolicyStandard_SaveGame(Struct_14089b3c0* src, BGSSaveGameBuffer* buf);  // 1408e44b0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, char** param_2);  // 1406a56b0
struct VObj;
extern "C" void CombatObject_Save(void* stream, VObj* obj);  // 140854fa0
namespace {
struct ObjRel {
    char* p;
    ~ObjRel() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_ObjRel_p*)p)->unk28[0], -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_ObjRel_p*)p)->unk20[0])->DeleteThis();
    }
};
}
extern "C" char DAT_141954488[];
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(void* stream);  // 140855090
namespace {
struct Q_1408d55b0 {
    void* v[4];
    __forceinline Q_1408d55b0(char* a) { PathingStreamLoadGame_ctor((char*)v, a); }
    ~Q_1408d55b0() { PathingStreamLoadGame_dtor(v); }
};
struct RefHold_1408d5810 {
    char* obj;  // src: GUESS (medium) refcounted object; refcount is at +8
    ~RefHold_1408d5810() {
        if (obj && _InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1) {
            void** vtbl = *(void***)obj;  // src: GUESS (medium) vtable pointer of obj
            ((PolymorphicObject*)obj)->DeletingDtor(1);
        }
    }
};
}
extern "C" char DAT_1419667b8[];
extern "C" char DAT_141966748[];

// sub_1408d5500  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatObject; the LE vtable of the class has the same number of slots and this function there; 47 of 47 other sourced functions in this slot have the name)
void CombatPathT_Generic_FindCover_Standard_None::SaveGame_1408d5500(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1408d5500);
    void* helper[4];  // src: GUESS (low) (scratch object passed to sub_1407ac290)
    Struct_1408d5500_ref* ref;  // src: GUESS (medium) (refcounted pointer copied from this+0x38)
    ((CombatPath*)this)->CombatPath::SaveGame(buf);
    PathingStreamSaveGame_ctor((char*)helper, (char*)buf);
    char* refObj = (char*)this->request;  // src: GUESS (medium) (refcounted object)
    ref = (Struct_1408d5500_ref*)refObj;
    if (refObj)
        _InterlockedIncrement((volatile long*)(refObj + 8));
    (*(void (**)(void*, void*))((char*)helper[0] + 0x60))(helper, &ref);
    void** refPtr = (void**)ref;  // src: GUESS (medium) (same object viewed as a vtable holder)
    if (ref && _InterlockedExchangeAdd((volatile long*)ref->refCount, -1) == 1)
        ((PolymorphicObject*)refPtr)->DeletingDtor(1);
    PathingStreamSaveGame_dtor(helper);
    CombatObject_Save(buf, (VObj*)*(void**)&this->unk40);
    CombatPathingSearchPolicyStandard_SaveGame((Struct_14089b3c0*)((Struct_1408d5500_this*)this)->searchPolicy, buf);
}
// sub_1408d55b0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of CombatObject; the LE vtable of the class has the same number of slots and this function there; 48 of 48 other sourced functions in this slot have the name)
// sub_1408d55b0: refresh refcounted slots +0x38/+0x40 of self from two getters; conditional sub_1408d8fd0 on state 6.
__int64 CombatPathT_Generic_FindCover_Standard_None::LoadGame_1408d55b0(BGSLoadGameBuffer* loadBuf /* src: GUESS (low) */) {
    SKD_FN(1408d55b0);
    ((CombatPath*)this)->CombatPath::LoadGame(loadBuf);
    char* newObj;  // src: GUESS (low)
    char* oldObj;  // src: GUESS (low)
    {
        Q_1408d55b0 query((char*)loadBuf);  // src: GUESS (low)
        char* got = 0;  // src: GUESS (low)
        (*(void (**)(void*, void*))(*(char**)query.v + 0x68))(query.v, &got);
        newObj = got;
        if (newObj)
            _InterlockedIncrement((volatile long*)(newObj + 8));
        oldObj = (char*)this->request;
        if (newObj != oldObj) {
            if (newObj)
                _InterlockedIncrement((volatile long*)(newObj + 8));
            this->request = newObj;
            if (oldObj && _InterlockedExchangeAdd((volatile long*)(oldObj + 8), -1) == 1)
                ((PolymorphicObject*)oldObj)->DeletingDtor(1);
        }
        if (newObj && _InterlockedExchangeAdd((volatile long*)(newObj + 8), -1) == 1)
            ((PolymorphicObject*)newObj)->DeletingDtor(1);
        if (got && _InterlockedExchangeAdd((volatile long*)(got + 8), -1) == 1)
            ((PolymorphicObject*)got)->DeletingDtor(1);
    }
    CombatProjectileAimController* newRef = ReadTaggedObject_55090(loadBuf);  // src: GUESS (low)
    NiRefObject* oldRef = (NiRefObject*)*(char**)&this->unk40;  // src: GUESS (low)
    if ((char*)oldRef != (char*)newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->_refCount);
        *(char**)&this->unk40 = (char*)newRef;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            oldRef->DeleteThis();
    }
    long long result = ((long long (*)(char* self, BGSLoadGameBuffer* r))CombatPathingSearchPolicyStandard_LoadGame)((char*)((Struct_1408d5500_this*)this)->searchPolicy, loadBuf);  // src: GUESS (medium)
    if ((int)this->state == 6)
        CombatPath_Queue((CombatPath*)this);
    return result;
}
// sub_1408d5730  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::StartRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x9 of CombatPath; the LE vtable of the same class and base has the same number of slots (13) and this function there)
// sub_1408d5730: cloned from sub_1408940d0 (same instruction shape; address references re-pointed by shapeclone.py)
unsigned int CombatPathT_Generic_FindCover_Standard_None::ValidateTargetHandle() {
    SKD_FN(1408d5730);
    ObjRel g;
    g.p = 0;
    char lookupOk = 0;  // src: GUESS (medium) set once the handle lookup succeeded
    // splitlocal_fix: retail stack record rsp+0x60..0x6c {handleId +0x0, flag +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v8[0x0 + 0x10];
    using slf_v8_t0 = unsigned;
    slf_v8_t0& handleId = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x0 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v8_t0) <= 0x8, "splitlocal_fix: handleId overruns its retail slot");
    using slf_v8_t1 = volatile int;
    slf_v8_t1& flag = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x0 + 0x8);  // src: GUESS (medium)
    static_assert(sizeof(slf_v8_t1) <= 0x4, "splitlocal_fix: flag overruns its retail slot");
    flag = 0;
    handleId = this->actor;
    Actor* obj = 0;  // src: GUESS (medium) object resolved from the handle
    char* refHolder = 0;  // src: GUESS (medium) holder of this->0x38, addref'd for the test
    bool result = false;  // src: GUESS (medium)
    // BSPointerHandle::get: resolve the handle at this->actor to an object
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleId, (char**)&obj);
    Actor* objCopy = obj;  // src: GUESS (low) [retyped objCopy -> Actor: GUESS (confidence: medium), read off the code]
    if (obj) {
        refHolder = (char*)this->request;
        if (refHolder)
            _InterlockedIncrement((volatile long*)&((PathingRequest*)refHolder)->_refCount);
        objCopy = obj;
        lookupOk = 1;
        flag = 1;
        // Actor::CombatStateActiveChange test on the resolved object
        if (Actor_SetPathfindingGoal_a56b0(objCopy, &refHolder))
            result = true;
    }
    if (lookupOk) {
        char* held = refHolder;  // src: GUESS (low)
        if (held) {
            if (_InterlockedExchangeAdd((volatile long*)&((PathingRequest*)held)->_refCount, -1) - 1 == 0)
                ((PolymorphicObject*)held)->DeletingDtor(1);
            objCopy = obj;
        }
    }
    g.p = (char*)objCopy;
    return (unsigned int)(bool)(result);
}
// sub_1408d5810  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::QueueRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of CombatPath; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1408d5810: copy+addref smart ptr at this+0x38, call dispatcher with out-slot, release ref, return bool.
unsigned int CombatPathT_Generic_FindCover_Standard_None::GetDestinationRef() {
    SKD_FN(1408d5810);
    RefHold_1408d5810 hold;  // src: GUESS (low)
    hold.obj = (char*)this->request;
    if (hold.obj)
        _InterlockedIncrement((volatile long*)(hold.obj + 8));
    bool result = ((bool (*)(void* g, void* self, void** out))CombatPathManager_QueueRequest)(CombatPathManager_pInstance, this, (void**)&hold.obj);  // src: GUESS (medium) dispatcher result
    return (unsigned int)(bool)(result);
}
// sub_1408d5880  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::CreateRequest  // src: LE_MAP (?CreateRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@MAEPAVCombatPathingRequest@@XZ, matched by vtable slot 0xb of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// Allocates a CombatPathingRequest (0x130 bytes), copies a1+0x40/+0x48 into it, and swaps it into a1+0x38 with refcounting.
void* CombatPathT_Generic_FindCover_Standard_None::CreatePathingRequest_1408d5880() {
    SKD_FN(1408d5880);
    Struct_1408d5880_request* request;  // src: GUESS (medium) newly allocated 0x130-byte request
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    request = (Struct_1408d5880_request*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x130, 0, false);  // src: GUESS (low)
    if (request) {
        CombatPathingRequest_ctor_e4d90((void**)request);  // src: GUESS (low)
        request->_refCount = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicyFindCover_Comba_vftable;
        request->unk118 = *(void**)&this->unk40;
        NiRefObject* item = (NiRefObject*)*(void**)&this->unk40;  // src: GUESS (low) shared object taken from owner+0x40
        if (item)
            _InterlockedIncrement((volatile long*)&item->_refCount);
        request->unk118 = item;
        _mm_storeu_ps((float*)&request->unk120, _mm_loadu_ps(&((Struct_1408d5880_this*)this)->unk48));
    } else {
        request = 0;
    }
    char* oldRequest = (char*)this->request;  // src: GUESS (medium) previous request being replaced
    if ((char*)request == oldRequest)
        return this->request;
    if (request)
        _InterlockedIncrement((volatile long*)&request->refCount);
    this->request = request;
    if (!oldRequest)
        return request;  // src: GUESS (low)
    // Last reference to the old request: release it through its vtable.
    if (_InterlockedExchangeAdd((volatile long*)&((PathingRequest*)oldRequest)->_refCount, -1) == 1)
        ((PolymorphicObject*)oldRequest)->DeletingDtor(1);
    return this->request;
}
// sub_1408d5980  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::UpdateCurrentRequest  // src: LE_MAP (?UpdateCurrentRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@MAEPAVCombatPathingRequest@@XZ, matched by vtable slot 0xc of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// Clone CombatPathingRequest from a1+0x38 into a new 0x130-byte object and swap it into a1+0x38, releasing the old one.
void* CombatPathT_Generic_FindCover_Standard_None::CopyCombatPathingRequest_1408d5980() {
    SKD_FN(1408d5980);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    CombatPathingRequestGeneric* alloc = (CombatPathingRequestGeneric*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x130, 0, 0);  // src: GUESS (medium)
    CombatPathingRequestGeneric* clone = alloc;  // src: GUESS (medium)
    if (clone) {
        CombatPathingRequest* src = (CombatPathingRequest*)this->request;  // src: GUESS (medium)
        clone->Construct_1404e32b0(src);  // src: GUESS (low)
        *(void**)clone = CombatPathingRequest_vftable;
        clone->actorHandle = (int)src->actorHandle;
        clone->flags = (int)src->flags;
        clone->searchRadius = (int)src->searchRadius;
        clone->updatingPath = src->updatingPath;
        volatile long* rc = (volatile long*)src->updatingPath;  // src: GUESS (low)
        if (rc)
            _InterlockedIncrement(rc);
        *(void**)clone = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicyFindCover_Comba_vftable;
        NiRefObject* subObj = (NiRefObject*)(((Struct_1408d5980_src*)src)->unk118);  // src: GUESS (low)
        ((Struct_1408d5980_clone*)clone)->unk118 = subObj;
        if (subObj)
            _InterlockedIncrement((volatile long*)&subObj->_refCount);
        ((Struct_1408d5980_clone*)clone)->unk118 = subObj;
        _mm_storeu_si128((__m128i*)&clone->unk120, _mm_loadu_si128((const __m128i*)((Struct_1408d5980_src*)src)->unk120));
    } else {
        clone = nullptr;
    }
    char* oldReq = (char*)this->request;  // src: GUESS (medium)
    if ((char*)clone == oldReq)
        return this->request;
    if (clone)
        _InterlockedIncrement((volatile long*)&clone->_refCount);
    this->request = clone;
    if (!oldReq)
        return clone;  // src: GUESS (low)
    if (_InterlockedExchangeAdd((volatile long*)(oldReq + 8), -1) == 1)
        ((PolymorphicObject*)oldReq)->DeletingDtor(1);
    return this->request;
}
// sub_1408d5af0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
void* CombatPathT_Generic_FindCover_Standard_None::Destruct_1408d5af0(char freeMemory /* src: GUESS (medium) */) {
    SKD_FN(1408d5af0);
    Struct_1408d5af0_self* self = (Struct_1408d5af0_self*)this;  // src: GUESS (high) same object as ((void*)this)
    // reset vptr to this class's vtable before releasing members
    self->vtbl = CombatPathT_CombatPathingGoalPolicyFindCover_CombatPathingSearchPolicyStandard_vftable;
    // CombatPath::Stop: stop the path before the base destructor runs
    ((CombatPath*)self)->Stop();
    // refcounted member at +0x40: drop one ref, destroy when it hits zero
    NiRefObject* sharedRef = (NiRefObject*)self->sharedRef;  // src: GUESS (low)
    if (sharedRef && _InterlockedExchangeAdd((volatile long*)&sharedRef->_refCount, -1) == 1)
        sharedRef->DeleteThis();
    // refcounted member at +0x38: drop one ref, destroy via vtable slot 0 when it hits zero
    char* ownedRef = (char*)this->request;  // src: GUESS (low)
    if (ownedRef && _InterlockedExchangeAdd((volatile long*)&((PathingRequest*)ownedRef)->_refCount, -1) == 1)
        ((PolymorphicObject*)ownedRef)->DeletingDtor(1);
    // CombatPath::~CombatPath: base-class teardown
    ((void (*)(void*))CombatPath_dtor_d8c20)(self);
    // caller asked for the storage to be freed (sized delete, 0x60 bytes)
    if (freeMemory & 1)
        operator_delete_sized(self, 0x60);
    return this;  // src: GUESS (low)
}
