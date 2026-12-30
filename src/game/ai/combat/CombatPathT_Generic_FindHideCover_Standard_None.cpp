// CombatPathT_Generic_FindHideCover_Standard_None -- class file (docs/code-layout.md): methods REHOMED from src/game/ai/combat/CombatPathT/CombatPathT_p4.cpp by our tools:
// retail proves their `this` is a CombatPathT_Generic_FindHideCover_Standard_None (it reaches members CombatPathT_Generic_FindHideCover_Standard_None has beyond its CombatPathT part, or passes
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
#include "types/CombatPathT_Generic_FindHideCover_Standard_None.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408a4f60_srcRequest_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a4f60_srcRequest_2 {
    unsigned char _pad_0[0x120];
    unsigned char searchPolicy[0x8];  // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a4f60_srcRequest_2) == 0x128, "Struct_1408a4f60_srcRequest_2 layout");
}

namespace {
// Struct_1408a4ae0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a4ae0_this {
    unsigned char _pad_0[0x48];
    unsigned char searchPolicy[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a4ae0_this) == 0x50, "Struct_1408a4ae0_this layout");
}

namespace {
// Struct_1408a4b90_tmpRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a4b90_tmpRef {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a4b90_tmpRef) == 0x10, "Struct_1408a4b90_tmpRef layout");
}

namespace {
// Struct_1408a4f60_srcRequest: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a4f60_srcRequest {
    unsigned char _pad_0[0x118];
    void* ref;  // 118  src: GUESS (low)
};
static_assert(sizeof(Struct_1408a4f60_srcRequest) == 0x120, "Struct_1408a4f60_srcRequest layout");
}

namespace {
// Struct_1408a4e60_generic: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a4e60_generic {
    void* _refCount;                        // 00  src: GUESS (low) (field of CombatPathingRequestGeneric)
    unsigned char refCount[0x110];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* ref;                       // 118  src: GUESS (low)
    unsigned char searchPolicy[0x8];          // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a4e60_generic) == 0x128, "Struct_1408a4e60_generic layout");
}

namespace {
// Struct_1408a4f60_clone: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a4f60_clone {
    void* _refCount;                        // 00  src: GUESS (low) (field of CombatPathingRequestGeneric)
    unsigned char refCount[0x110];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* ref;                       // 118  src: GUESS (low)
    unsigned char searchPolicy[0x8];          // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a4f60_clone) == 0x128, "Struct_1408a4f60_clone layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" CombatPathingRequest* CombatPathingRequest_ctor_e4d90(void** self);  // 1408e4d90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* PathingStreamLoadGame_ctor(char* a, char* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void** a);  // 1407abb00
extern "C" void CombatPath_Queue(CombatPath* self);  // 1408d8fd0
struct Struct_14089b3c0;
struct Struct_1408dc9d0;
extern "C" void CombatPathingSearchPolicyStandard_LoadGame(char* out, BGSLoadGameBuffer* buffer);  // 1408e45b0
extern "C" void* DAT_143254a80;
extern "C" unsigned char CombatPathManager_QueueRequest(long long owner, long long payload, Struct_1408dc9d0* keyPtr);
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
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
struct Guard {
    char buf[0x20];
    Guard(char* w) { PathingStreamSaveGame_ctor(buf, w); }
    ~Guard() { PathingStreamSaveGame_dtor((void**)buf); }
};
}
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(void* stream);  // 140855090
namespace {
struct LocalRef {
    void* p[4];
    LocalRef(char* b) { PathingStreamLoadGame_ctor((char*)p, b); }
    ~LocalRef() { PathingStreamLoadGame_dtor(p); }
};
struct HandleGuard {
    void** p;
    ~HandleGuard() {
        if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" char DAT_14195e378[];
extern "C" char DAT_14195e308[];

// sub_1408a4ae0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatObject; the LE vtable of the class has the same number of slots and this function there; 47 of 47 other sourced functions in this slot have the name)
// sub_1408a4ae0: forwards a1 through a guarded refcounted vcall, then tail-calls sub_1408e44b0(a1+0x48, a2).
void CombatPathT_Generic_FindHideCover_Standard_None::SaveGame_1408a4ae0(BGSSaveGameBuffer* w /* src: GUESS (medium) */) {
    SKD_FN(1408a4ae0);
    ((CombatPath*)this)->CombatPath::SaveGame(w);
    {
        Guard g((char*)w);
        long long ref = (long long)this->request;  // src: GUESS (low) refcounted field at +0x38
        if (ref)
            _InterlockedIncrement((volatile long*)(ref + 8));
        (*(void (**)(void*, long long*))(*(char**)g.buf + 0x60))(g.buf, &ref);
        void (***obj)(void*, int) = (void (***)(void*, int))ref;  // src: GUESS (low) same value viewed as object
        if (ref && _InterlockedExchangeAdd((volatile long*)(ref + 8), -1) == 1)
            ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
    CombatObject_Save(w, (VObj*)*(void**)&this->unk40);
    CombatPathingSearchPolicyStandard_SaveGame((Struct_14089b3c0*)((Struct_1408a4ae0_this*)this)->searchPolicy, w);
}
// sub_1408a4b90  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of CombatObject; the LE vtable of the class has the same number of slots and this function there; 48 of 48 other sourced functions in this slot have the name)
// Refreshes cached refcounted pointers at +0x38/+0x40 from a2 lookups, then sub_1408e45b0 and optional sub_1408d8fd0 when state==6.
long long CombatPathT_Generic_FindHideCover_Standard_None::LoadGame_1408a4b90(BGSLoadGameBuffer* src /* src: GUESS (low) */) {
    SKD_FN(1408a4b90);
    ((CombatPath*)this)->CombatPath::LoadGame(src);
    {
        LocalRef o((char*)src);
        void* out = 0;  // src: GUESS (medium) out-param of vtbl+0x68 lookup
        (*(void (**)(void*, void*))(*(char**)o.p + 0x68))(o.p, &out);
        char* newRef = (char*)out;  // src: GUESS (medium)
        if (newRef) _InterlockedIncrement((volatile long*)(newRef + 8));
        char* prev38 = (char*)this->request;  // src: GUESS (medium) old cached ref
        if (newRef != prev38) {
            if (newRef) _InterlockedIncrement((volatile long*)(newRef + 8));
            this->request = newRef;
            if (prev38 && _InterlockedExchangeAdd((volatile long*)(prev38 + 8), -1) == 1)
                ((PolymorphicObject*)prev38)->DeletingDtor(1);
        }
        if (newRef && _InterlockedExchangeAdd((volatile long*)(newRef + 8), -1) == 1)
            ((PolymorphicObject*)newRef)->DeletingDtor(1);
        Struct_1408a4b90_tmpRef* tmpRef = (Struct_1408a4b90_tmpRef*)out;  // src: GUESS (low)
        if (tmpRef && _InterlockedExchangeAdd((volatile long*)tmpRef->refCount, -1) == 1)
            ((PolymorphicObject*)tmpRef)->DeletingDtor(1);
    }
    CombatProjectileAimController* resolved = ReadTaggedObject_55090(src);  // src: GUESS (medium) lookup result
    NiRefObject* prev40 = (NiRefObject*)*(char**)&this->unk40;  // src: GUESS (medium) old cached ref
    if ((char*)prev40 != (char*)resolved) {
        if (resolved) _InterlockedIncrement((volatile long*)&resolved->_refCount);
        *(char**)&this->unk40 = (char*)resolved;
        if (prev40 && _InterlockedExchangeAdd((volatile long*)&prev40->_refCount, -1) == 1)
            prev40->DeleteThis();
    }
    long long result = ((long long (*)(char* self, BGSLoadGameBuffer* r))CombatPathingSearchPolicyStandard_LoadGame)((char*)((Struct_1408a4ae0_this*)this)->searchPolicy, src);  // src: GUESS (low)
    if ((int)this->state == 6)  // state field; state==6 gates the extra call
        return ((long long (*)(void*))CombatPath_Queue)(this);
    return result;
}
// sub_1408a4d10  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::StartRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x9 of CombatPath; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1408a4d10: cloned from sub_1408940d0 (same instruction shape; address references re-pointed by shapeclone.py)
unsigned int CombatPathT_Generic_FindHideCover_Standard_None::RefreshTargetRef_1408a4d10() {
    SKD_FN(1408a4d10);
    ObjRel guard;  // src: GUESS (medium) (scope guard releasing obj on exit)
    guard.p = 0;
    char ownsRef = 0;  // src: GUESS (medium) (set once the lookup succeeds)
    // splitlocal_fix: retail stack record rsp+0x60..0x6c {v8 +0x0, v9 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v8[0x0 + 0x10];  // src: GUESS (low) (stack record holding handle and lock flag)
    using slf_v8_t0 = unsigned;
    slf_v8_t0& handle = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x0 + 0x0);  // src: GUESS (medium) (handle passed to lookup)
    static_assert(sizeof(slf_v8_t0) <= 0x8, "splitlocal_fix: v8 overruns its retail slot");
    using slf_v8_t1 = volatile int;
    slf_v8_t1& lockFlag = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x0 + 0x8);  // src: GUESS (low) (flag stored next to handle)
    static_assert(sizeof(slf_v8_t1) <= 0x4, "splitlocal_fix: v9 overruns its retail slot");
    lockFlag = 0;
    handle = this->actor;
    Actor* resolved = 0;  // src: GUESS (medium) (out of the handle lookup)
    char* ownedRef = 0;  // src: GUESS (medium) (addref'd copy of this+0x38)
    bool result = false;  // src: GUESS (medium) (set when the test succeeds)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, (char**)&resolved);
    Actor* obj = resolved;  // src: GUESS (medium) [retyped obj -> Actor: GUESS (confidence: medium), read off the code]
    if (resolved) {
        ownedRef = (char*)this->request;
        if (ownedRef)
            _InterlockedIncrement((volatile long*)(ownedRef + 8));
        obj = resolved;
        ownsRef = 1;
        lockFlag = 1;
        if (Actor_SetPathfindingGoal_a56b0(obj, &ownedRef))
            result = true;
    }
    if (ownsRef) {
        char* ref = ownedRef;  // src: GUESS (medium) (release candidate)
        if (ref) {
            if (_InterlockedExchangeAdd((volatile long*)(ref + 8), -1) - 1 == 0)
                ((PolymorphicObject*)ref)->DeletingDtor(1);
            obj = resolved;
        }
    }
    guard.p = (char*)obj;
    return (unsigned int)(bool)(result);
}
// sub_1408a4df0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::QueueRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of CombatPath; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1408a4df0: copy refcounted handle at self+0x38, call sub_1408dc9d0 with it, release handle via RAII guard.
unsigned int CombatPathT_Generic_FindHideCover_Standard_None::IsValidDestination() {
    SKD_FN(1408a4df0);
    HandleGuard g;
    g.p = (void**)this->request;
    if (g.p)
        _InterlockedIncrement((volatile long*)((Struct_1408a4b90_tmpRef*)g.p)->refCount);
    unsigned char valid = CombatPathManager_QueueRequest((long long)CombatPathManager_pInstance, (long long)this, (Struct_1408dc9d0*)&g.p);  // src: GUESS (medium)
    return (unsigned int)(unsigned char)(valid);
}
// sub_1408a4e60  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::CreateRequest  // src: LE_MAP (?CreateRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@MAEPAVCombatPathingRequest@@XZ, matched by vtable slot 0xb of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// sub_1408a4e60: lazily creates a 0x130-byte CombatPathingRequestGeneric (FindHideCover) and swaps it into this+0x38 with refcounting.
void* CombatPathT_Generic_FindHideCover_Standard_None::CreateFindHideCoverRequest() {
    SKD_FN(1408a4e60);
    Struct_1408a4e60_generic* generic;  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    generic = (Struct_1408a4e60_generic*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x130, 0, 0);  // src: GUESS (low)
    if (generic) {
        CombatPathingRequest_ctor_e4d90((void**)generic);  // src: GUESS (low)
        generic->_refCount = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicyFindHideCover_C_vftable;
        generic->ref = *(void**)&this->unk40;
        NiRefObject* ref = (NiRefObject*)*(void**)&this->unk40;  // src: GUESS (low)
        if (ref)
            _InterlockedIncrement((volatile long*)&ref->_refCount);
        generic->ref = ref;
        _mm_storeu_si128((__m128i*)&generic->searchPolicy, _mm_loadu_si128((__m128i*)((Struct_1408a4ae0_this*)this)->searchPolicy));
    } else {
        generic = 0;
    }
    {
        // Swap the new request into this+0x38, releasing the previous one.
        char* old = (char*)this->request;  // src: GUESS (medium)
        if ((char*)generic == old)
            return this->request;
        if (generic)
            _InterlockedIncrement((volatile long*)&generic->refCount);
        this->request = generic;
        if (!old)
            return generic;  // src: GUESS (low)
        if (_InterlockedExchangeAdd((volatile long*)(old + 8), -1) == 1)
            ((PolymorphicObject*)old)->DeletingDtor(1);
    }
    return this->request;
}
// sub_1408a4f60  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::UpdateCurrentRequest  // src: LE_MAP (?UpdateCurrentRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@MAEPAVCombatPathingRequest@@XZ, matched by vtable slot 0xc of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// Clones the CombatPathingRequestGeneric at this+0x38 into a fresh 0x130-byte object, swaps it in, releases the old one.
void* CombatPathT_Generic_FindHideCover_Standard_None::CloneCombatPathingRequest() {
    SKD_FN(1408a4f60);
    // Lazily initialise the memory manager once.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatPathingRequest* newRequest = (CombatPathingRequest*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x130, 0, 0);  // src: GUESS (medium)
    Struct_1408a4f60_clone* clone = (Struct_1408a4f60_clone*)newRequest;  // src: GUESS (medium)
    if (newRequest) {
        Struct_1408a4f60_srcRequest* srcRequest = (Struct_1408a4f60_srcRequest*)this->request;  // src: GUESS (medium)
        newRequest->Construct_140887c50((CombatPathingRequest*)srcRequest);
        // Install the clone's vtable, then copy the shared-ref pointer and bump its refcount.
        clone->_refCount = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicyFindHideCover_C_vftable;
        clone->ref = srcRequest->ref;
        char* srcRef = (char*)srcRequest->ref;  // src: GUESS (low)
        if (srcRef)
            _InterlockedIncrement((volatile long*)(srcRef + 8));
        clone->ref = srcRef;
        _mm_storeu_si128((__m128i*)&clone->searchPolicy, _mm_loadu_si128((__m128i*)((Struct_1408a4f60_srcRequest_2*)srcRequest)->searchPolicy));
    } else {
        clone = 0;
    }
    char* oldRequest = (char*)this->request;  // src: GUESS (medium)
    if ((char*)clone == oldRequest)
        return this->request;
    // The slot takes its own reference to the new request.
    if (clone)
        _InterlockedIncrement((volatile long*)&clone->refCount);
    this->request = clone;
    if (!oldRequest)
        return clone;  // src: GUESS (low)
    // Last reference dropped: release the old request.
    if (_InterlockedExchangeAdd((volatile long*)(oldRequest + 8), -1) == 1)
        ((PolymorphicObject*)oldRequest)->DeletingDtor(1);
    return this->request;
}
// sub_1408a5080  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindHideCover@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// sub_1408a5080: object teardown; releases refcounted members at +0x38/+0x40, base dtor, optional delete(0x60).
unsigned long long* CombatPathT_Generic_FindHideCover_Standard_None::Destruct_1408a5080(char deleteSelf /* src: GUESS (high) */) {
    SKD_FN(1408a5080);
    // reset the vtable to the derived class before running base teardown
    (*(void**)this) = CombatPathT_CombatPathingGoalPolicyFindHideCover_CombatPathingSearchPolicyStan_vftable;
    ((CombatPath*)this)->Stop();
    NiRefObject* refAt40 = (NiRefObject*)((unsigned long long*)this)[8];  // src: GUESS (medium) (refcounted member at +0x40)
    if (refAt40 && _InterlockedExchangeAdd((volatile long*)&refAt40->_refCount, -1) == 1)
        refAt40->DeleteThis();
    char* refAt38 = (char*)((unsigned long long*)this)[7];  // src: GUESS (medium) (refcounted member at +0x38)
    if (refAt38 && _InterlockedExchangeAdd((volatile long*)(refAt38 + 8), -1) == 1)
        ((PolymorphicObject*)refAt38)->DeletingDtor(1);
    ((CombatPath*)this)->Destruct(0, 0, 0);
    // bit 0 of the flag requests freeing the object (size 0x60)
    if ((deleteSelf & 1) != 0)
        operator_delete_sized(this, 0x60);
    return ((unsigned long long*)this);
}
