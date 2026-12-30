// CombatPathT_Generic_Flee_Standard_None -- class file (docs/code-layout.md): methods REHOMED from src/game/ai/combat/CombatPathT/CombatPathT_p4.cpp by our tools:
// retail proves their `this` is a CombatPathT_Generic_Flee_Standard_None (it reaches members CombatPathT_Generic_Flee_Standard_None has beyond its CombatPathT part, or passes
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
#include "types/CombatPathT_Generic_Flee_Standard_None.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408a42b0_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a42b0_ref {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a42b0_ref) == 0x10, "Struct_1408a42b0_ref layout");
}

namespace {
// Struct_1408a42b0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a42b0_this {
    unsigned char _pad_0[0x58];
    unsigned char searchPolicy[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a42b0_this) == 0x60, "Struct_1408a42b0_this layout");
}

namespace {
// Struct_1408a4600_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a4600_request {
    void* _refCount;                        // 00  src: GUESS (low) (field of CombatPathingRequest)
    unsigned char refCount[0x110];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int retreatCenterX;                         // 118  src: GUESS (low)
    int retreatCenterY;                         // 11C  src: GUESS (low)
    int retreatCenterZ;                         // 120  src: GUESS (medium)
    int retreatRadius;                         // 124  src: GUESS (medium)
    unsigned long long unk128;          // 128
    unsigned char searchPolicy[0x8];          // 130  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a4600_request) == 0x138, "Struct_1408a4600_request layout");
}

namespace {
// Struct_1408a4710_newCopy: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a4710_newCopy {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0x110];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk118;                // 118
    unsigned int unk11C;                // 11C
    unsigned int unk120;                // 120
    unsigned int unk124;                // 124
    unsigned long long unk128;          // 128
    unsigned char unk130[0x8];          // 130  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408a4710_newCopy) == 0x138, "Struct_1408a4710_newCopy layout");
}
namespace {
// Struct_1408a4710_oldObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408a4710_oldObj {
    unsigned char _pad_0[0x118];
    unsigned int unk118;                // 118
    unsigned int unk11C;                // 11C
    unsigned int unk120;                // 120
    unsigned int unk124;                // 124
    unsigned long long unk128;          // 128
    unsigned char unk130[0x1];          // 130 only its address is used: extent unknown
};
static_assert(sizeof(Struct_1408a4710_oldObj) == 0x138, "Struct_1408a4710_oldObj layout");
}
extern "C" void CombatPath_dtor_d8c20(void* self);  // 1408d8c20
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" CombatPathingRequest* CombatPathingRequest_ctor_e4d90(void** self);  // 1408e4d90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* PathingStreamLoadGame_ctor(char* a, char* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void** a);  // 1407abb00
extern "C" void CombatPath_Queue(CombatPath* self);  // 1408d8fd0
extern "C" void CombatPathingGoalPolicyRetreat_LoadGame(char* self, BGSLoadGameBuffer* r);  // 1408ee740
extern "C" void CombatPathingSearchPolicyStandard_LoadGame(char* self, BGSLoadGameBuffer* r);  // 1408e45b0
extern "C" void* DAT_143254a80;
extern "C" unsigned char CombatPathManager_QueueRequest(void* mgr, void* obj, void** out);  // 1408dc9d0
extern "C" char* PathingStreamSaveGame_ctor(char* a, char* b);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void** a);  // 1407ac2b0
extern "C" void CombatPathingGoalPolicyRetreat_SaveGame(char* self, BGSSaveGameBuffer* w);  // 1408ee6e0
extern "C" long long CombatPathingSearchPolicyStandard_SaveGame(char* self, void* w);  // 1408e44b0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool Actor_SetPathfindingGoal_a56b0(char* self, char** param_2);  // 1406a56b0
extern "C" void CombatPathingRequest_ctor_87c50(void* self, void* src);  // 140887c50
namespace {
struct ScopedTemp {  // src: GUESS (medium) (RAII temp wrapper)
    void* d[4];
    ScopedTemp(void* src /* src: GUESS (medium) */) { PathingStreamSaveGame_ctor((char*)d, (char*)src); }
    ~ScopedTemp() { PathingStreamSaveGame_dtor(d); }
};
__forceinline long RelRef(char* obj /* src: GUESS (high) */) {
    return _InterlockedExchangeAdd((volatile long*)(obj + 8), -1);
}
struct ObjRel_1408a44b0 {  // src: GUESS (low) RAII guard that releases the object it holds
    char* p;  // src: GUESS (low) object pointer released on scope exit
    ~ObjRel_1408a44b0() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
struct Ref_1408a4590 {
    void* p;
    ~Ref_1408a4590() {
        if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" char DAT_14195e298[];
extern "C" char DAT_14195e228[];

// sub_1408a42b0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
long long CombatPathT_Generic_Flee_Standard_None::SaveGame_1408a42b0(BGSSaveGameBuffer* buf /* src: GUESS (medium) (passed to SaveGame-shaped callees) */) {
    SKD_FN(1408a42b0);
    ((CombatPath*)this)->CombatPath::SaveGame(buf);
    {
        ScopedTemp temp(buf);  // src: GUESS (medium)
        Struct_1408a42b0_ref* ref = (Struct_1408a42b0_ref*)this->request;  // src: GUESS (medium) (refcounted member at +0x38)
        if (ref)
            _InterlockedIncrement((volatile long*)ref->refCount);
        (*(void (**)(void*, void**))(*(char**)temp.d + 0x60))(temp.d, (void**)&ref);
        // release the refcount taken above; destroy object when last reference drops
        if (ref && _InterlockedExchangeAdd((volatile long*)ref->refCount, -1) == 1)
            ((PolymorphicObject*)ref)->DeletingDtor(1);
    }
    CombatPathingGoalPolicyRetreat_SaveGame((char*)&this->unk40, buf);
    return CombatPathingSearchPolicyStandard_SaveGame((char*)((Struct_1408a42b0_this*)this)->searchPolicy, buf);
}
// sub_1408a4360  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
long long CombatPathT_Generic_Flee_Standard_None::LoadGame_1408a4360(BGSLoadGameBuffer* r /* src: GUESS (medium) */) {
    SKD_FN(1408a4360);
    void* holder[4];  // src: GUESS (medium) refcounted source wrapper
    char* fetched = 0;  // src: GUESS (medium) object returned by vfunc+0x68
    char* newObj;  // src: GUESS (medium) fetched object with +1 ref
    char* oldObj;  // src: GUESS (medium) object previously stored at this+0x38
    s64 result;

    // first call is CombatPath::LoadGame
    ((CombatPath*)this)->CombatPath::LoadGame(r);
    PathingStreamLoadGame_ctor((char*)holder, (char*)r);
    fetched = 0;
    (*(void (**)(void*, char**))((char*)holder[0] + 0x68))(holder, &fetched);
    newObj = fetched;
    if (newObj)
        _InterlockedIncrement((volatile long*)(newObj + 8));
    oldObj = (char*)this->request;
    if (newObj != oldObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)(newObj + 8));
        this->request = newObj;
        if (oldObj && RelRef(oldObj) == 1)
            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
    }
    if (newObj && RelRef(newObj) == 1)
        ((PolymorphicObject*)newObj)->DeletingDtor(1);
    if (fetched && RelRef(fetched) == 1)
        ((PolymorphicObject*)fetched)->DeletingDtor(1);
    PathingStreamLoadGame_dtor(holder);
    CombatPathingGoalPolicyRetreat_LoadGame((char*)&this->unk40, r);
    CombatPathingSearchPolicyStandard_LoadGame((char*)((Struct_1408a42b0_this*)this)->searchPolicy, r);
    if ((int)this->state == 6)
        CombatPath_Queue((CombatPath*)this);
    return result;
}
// sub_1408a44b0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::StartRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x9 of CombatPath; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1408a44b0: cloned from sub_1408940d0 (same instruction shape; address references re-pointed by shapeclone.py)
unsigned int CombatPathT_Generic_Flee_Standard_None::RefreshTargetRef() {
    SKD_FN(1408a44b0);
    ObjRel_1408a44b0 g;  // src: GUESS (low) guard that releases the looked-up object on return
    g.p = 0;
    char entered = 0;  // src: GUESS (low) set once the lookup returns an object
    // splitlocal_fix: retail stack record rsp+0x60..0x6c {lookup_handle +0x0, lock_flag +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v8[0x0 + 0x10];  // src: GUESS (low) stack record backing lookup_handle and lock_flag
    using slf_v8_t0 = unsigned;  // src: GUESS (low) type alias for lookup_handle
    slf_v8_t0& lookup_handle = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x0 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v8_t0) <= 0x8, "splitlocal_fix: lookup_handle overruns its retail slot");
    using slf_v8_t1 = volatile int;  // src: GUESS (low) type alias for lock_flag
    slf_v8_t1& lock_flag = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x0 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v8_t1) <= 0x4, "splitlocal_fix: lock_flag overruns its retail slot");
    lock_flag = 0;
    lookup_handle = this->actor;
    char* found_obj = 0;  // src: GUESS (medium) object returned by the lookup
    char* held_ref = 0;  // src: GUESS (medium) reference addref'd from this->0x38
    bool result = false;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&lookup_handle, &found_obj);
    char* obj = found_obj;  // src: GUESS (low)
    if (found_obj) {
        held_ref = (char*)this->request;
        if (held_ref)
            _InterlockedIncrement((volatile long*)(held_ref + 8));
        obj = found_obj;
        entered = 1;
        lock_flag = 1;
        if (Actor_SetPathfindingGoal_a56b0(obj, &held_ref))  // src: GUESS (low)
            result = true;
    }
    if (entered) {
        char* ref_to_release = held_ref;  // src: GUESS (medium)
        if (ref_to_release) {
            if (_InterlockedExchangeAdd((volatile long*)(ref_to_release + 8), -1) - 1 == 0)
                ((PolymorphicObject*)ref_to_release)->DeletingDtor(1);
            obj = found_obj;
        }
    }
    g.p = obj;
    return (unsigned int)(bool)(result);
}
// sub_1408a4590  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::QueueRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of CombatPath; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
unsigned int CombatPathT_Generic_Flee_Standard_None::IsDestinationValid_1408a4590() {
    SKD_FN(1408a4590);
    Ref_1408a4590 guard;  // src: GUESS (medium) holds the addref'd object for the call
    Struct_1408a42b0_ref* obj = (Struct_1408a42b0_ref*)this->request;  // src: GUESS (medium) object stored at +0x38
    guard.p = obj;
    if (obj)
        _InterlockedIncrement((volatile long*)obj->refCount);
    bool result = ((bool (*)(void* g, void* self, void** out))CombatPathManager_QueueRequest)(CombatPathManager_pInstance, this, &guard.p);  // src: GUESS (medium)
    return (unsigned int)(bool)(result);
}
// sub_1408a4600  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::CreateRequest  // src: LE_MAP (?CreateRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@MAEPAVCombatPathingRequest@@XZ, matched by vtable slot 0xb of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// sub_1408a4600: lazily create a CombatPathingRequestGeneric (0x140 bytes), copy request fields from owner, and swap it into owner+0x38 with refcount handling.
void* CombatPathT_Generic_Flee_Standard_None::CreatePathingRequest_1408a4600() {
    SKD_FN(1408a4600);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1408a4600_request* request = (Struct_1408a4600_request*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x140, 0, 0);  // src: GUESS (medium)
    if (request) {
        CombatPathingRequest_ctor_e4d90((void**)request);  // src: GUESS (low)
        request->_refCount = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicyFlee_CombatPath_vftable;
        // copy the request parameters from ((char*)this) into the new object
        request->retreatCenterX = (this->unk40);
        request->retreatCenterY = this->unk44;
        request->retreatCenterZ = this->retreatCenterZ;
        request->retreatRadius = this->retreatRadius;
        request->unk128 = this->unk50;
        _mm_storeu_si128((__m128i*)&request->searchPolicy, _mm_loadu_si128((const __m128i*)((Struct_1408a42b0_this*)this)->searchPolicy));
    } else {
        request = 0;
    }
    char* oldRequest = (char*)this->request;  // src: GUESS (medium)
    if ((char*)request == oldRequest)
        return this->request;
    // addref the new object before publishing it
    if (request)
        _InterlockedIncrement((volatile long*)&request->refCount);
    this->request = request;
    if (!oldRequest)
        return request;  // src: GUESS (low)
    // release the old object; destroy it when the last reference goes away
    if (_InterlockedExchangeAdd((volatile long*)(oldRequest + 8), -1) == 1)
        (*(const CombatPathT_vtbl**)oldRequest)->__vecDelDtor((CombatPathT*)oldRequest, 1);
    return this->request;
}
// sub_1408a4710  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::UpdateCurrentRequest  // src: LE_MAP (?UpdateCurrentRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@MAEPAVCombatPathingRequest@@XZ, matched by vtable slot 0xc of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
void* CombatPathT_Generic_Flee_Standard_None::DetachRequest() {
    SKD_FN(1408a4710);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_1408a4710_newCopy* newCopy = (Struct_1408a4710_newCopy*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x140, 0, 0);  // src: GUESS (medium)
    if (newCopy) {
        Struct_1408a4710_oldObj* oldObj = (Struct_1408a4710_oldObj*)this->request;  // src: GUESS (medium)
        CombatPathingRequest_ctor_87c50(newCopy, oldObj);  // src: GUESS (low)
        newCopy->vtbl = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicyFlee_CombatPath_vftable;
        newCopy->unk118 = oldObj->unk118;
        newCopy->unk11C = oldObj->unk11C;
        newCopy->unk120 = oldObj->unk120;
        newCopy->unk124 = oldObj->unk124;
        newCopy->unk128 = oldObj->unk128;
        _mm_storeu_si128((__m128i*)&newCopy->unk130, _mm_loadu_si128((const __m128i*)&oldObj->unk130));
    } else {
        newCopy = 0;
    }
    char* prev = (char*)this->request;  // src: GUESS (medium)
    if ((char*)newCopy == prev)
        return this->request;
    if (newCopy)
        _InterlockedIncrement((volatile long*)&newCopy->refCount);
    this->request = newCopy;
    if (!prev)
        return newCopy;  // src: GUESS (low)
    // Last reference dropped: release the old object.
    if (_InterlockedExchangeAdd((volatile long*)(prev + 8), -1) == 1)
        ((PolymorphicObject*)prev)->DeletingDtor(1);
    return this->request;
}
namespace {
// drops the request reference of a Flee path when its scope ends; the last reference deletes the request
struct RequestRelease_1408a4850 {
    CombatPathT_Generic_Flee_Standard_None* owner;
    ~RequestRelease_1408a4850() {
        char* obj = (char*)owner->request;  // src: GUESS (medium) object at +0x38
        if (obj && _InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1)
            ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
};
}

// sub_1408a4850  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlee@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// sub_1408a4850: vptr set, base dtors, refcount release at +0x38, optional sized free (0x70) on bit0 of a2
// body: MUDCRAB (leaves/RefPathDeletingDtor.cpp)
CombatPathT_Generic_Flee_Standard_None* CombatPathT_Generic_Flee_Standard_None::Destruct_1408a4850(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1408a4850);
    // Install this class's vtable before running base destructors.
    *(void**)this = CombatPathT_CombatPathingGoalPolicyFlee_CombatPathingSearchPolicyStandard_Comb_vftable;
    {
        // the request reference is dropped when this scope ends, i.e. after Stop
        RequestRelease_1408a4850 release{this};
        ((CombatPath*)this)->Stop();
    }
    CombatPath_dtor_d8c20(this);
    // Bit 0 requests a sized delete of the 0x70-byte object.
    if (flags & 1)
        operator_delete_sized(this, 0x70);
    return this;
}
