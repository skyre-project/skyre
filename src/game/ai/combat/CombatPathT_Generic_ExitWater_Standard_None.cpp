// CombatPathT_Generic_ExitWater_Standard_None -- class file (docs/code-layout.md): methods REHOMED from src/game/ai/combat/CombatPathT/CombatPathT_p4.cpp by our tools:
// retail proves their `this` is a CombatPathT_Generic_ExitWater_Standard_None (it reaches members CombatPathT_Generic_ExitWater_Standard_None has beyond its CombatPathT part, or passes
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
#include "types/CombatPathT_Generic_ExitWater_Standard_None.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408bfac0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bfac0_this {
    unsigned char _pad_0[0x58];
    unsigned char searchPolicy[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bfac0_this) == 0x60, "Struct_1408bfac0_this layout");
}

namespace {
// Struct_1408bfd80_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bfd80_ref {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bfd80_ref) == 0x10, "Struct_1408bfd80_ref layout");
}

namespace {
// Struct_1408bfdf0_newRequest: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408bfdf0_newRequest {
    unsigned char _pad_0[0x118];
    unsigned long long goalPolicy;  // 118  src: GUESS (low)
    unsigned char _pad_120[0x8];
    unsigned int goalParam;  // 128  src: GUESS (low)
    unsigned char _pad_12C[0x4];
    unsigned char searchPolicy[0x8];  // 130  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bfdf0_newRequest) == 0x138, "Struct_1408bfdf0_newRequest layout");
}

namespace {
// Struct_1408bfef0_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bfef0_request {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0x110];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk118;          // 118
    unsigned int unk120;                // 120
    unsigned int unk124;                // 124
    unsigned int unk128;                // 128
    unsigned char _pad_12C[0x4];
    unsigned char unk130[0x8];  // 130  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408bfef0_request) == 0x138, "Struct_1408bfef0_request layout");
}
namespace {
// Struct_1408bfef0_source: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408bfef0_source {
    unsigned char _pad_0[0x118];
    unsigned long long unk118;          // 118
    unsigned int unk120;                // 120
    unsigned int unk124;                // 124
    unsigned int unk128;                // 128
    unsigned char _pad_12C[0x4];
    unsigned char unk130[0x1];  // 130 only its address is used: extent unknown
};
static_assert(sizeof(Struct_1408bfef0_source) == 0x138, "Struct_1408bfef0_source layout");
}
extern "C" void CombatPath_dtor_d8c20(void* self) throw(...);  // 1408d8c20
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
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
extern "C" void PathingStreamSaveGame_dtor(void** a);  // 1407ac2b0
extern "C" void CombatPathingSearchPolicyStandard_SaveGame(Struct_14089b3c0* src, BGSSaveGameBuffer* buf);  // 1408e44b0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, char** param_2);  // 1406a56b0
extern "C" void CombatPathingRequest_ctor_87c50(void* self, void* src);  // 140887c50
namespace {
struct ObjRel {
    char* p;
    ~ObjRel() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
struct RefGuard_1408bfac0 {
    char v[32];
    ~RefGuard_1408bfac0() { PathingStreamSaveGame_dtor((void**)v); }
};
struct RefRelease {
    void* p;
    RefRelease() : p(0) {}
    ~RefRelease() {
        if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" char DAT_141962be0[];
extern "C" char DAT_141962b70[];

// sub_1408bfac0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// sub_1408bfac0: calls sub_1408d9cf0, runs a vtable call on a ref-counted temp, then tail-calls sub_1408e44b0(this+0x58, a2).
long long CombatPathT_Generic_ExitWater_Standard_None::Accept(BGSSaveGameBuffer* visitor /* src: GUESS (low) */) {
    SKD_FN(1408bfac0);
    ((CombatPath*)this)->CombatPath::SaveGame(visitor);
    {
        RefGuard_1408bfac0 g;
        PathingStreamSaveGame_ctor(g.v, (char*)visitor);
        char* refHolder = (char*)this->request;  // src: GUESS (medium) ref-counted object at +0x38
        char* tempRef = refHolder;  // src: GUESS (medium) temp copy passed out by pointer
        if (refHolder)
            _InterlockedIncrement((volatile long*)(refHolder + 8));
        (*(void (**)(char*, char**))(*(char**)g.v + 0x60))(g.v, &tempRef);
        char** tempRefPtr = (char**)tempRef;  // src: GUESS (medium) same pointer, typed for release
        if (tempRef && _InterlockedExchangeAdd((volatile long*)(tempRef + 8), -1) == 1)
            ((PolymorphicObject*)tempRefPtr)->DeletingDtor(1);
    }
    return ((long long (*)(char* a, char* b))CombatPathingSearchPolicyStandard_SaveGame)((char*)((Struct_1408bfac0_this*)this)->searchPolicy, (char*)visitor);
}
// sub_1408bfb60  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// Swaps a refcounted pointer at this+0x38 for the one returned by a vtable query, then dispatches on this->+0x14 == 6.
long long CombatPathT_Generic_ExitWater_Standard_None::LoadGame_1408bfb60(BGSLoadGameBuffer* r /* src: GUESS (medium) */) {
    SKD_FN(1408bfb60);
    void* queryOut[4];  // src: GUESS (low) stack object filled by sub_1407abae0
    void* queryResult;  // src: GUESS (medium) out-slot for the vtable query result
    char* newPtr;  // src: GUESS (medium) refcounted pointer from the query
    char* oldPtr;  // src: GUESS (medium) refcounted pointer previously stored at this+0x38
    s64 retval;  // src: GUESS (low) never assigned before return

    ((CombatPath*)this)->CombatPath::LoadGame(r);
    PathingStreamLoadGame_ctor((char*)queryOut, (char*)r);
    queryResult = 0;
    (*(void (**)(void*, void**))((char*)queryOut[0] + 0x68))(queryOut, &queryResult);
    newPtr = (char*)queryResult;
    if (newPtr)
        _InterlockedIncrement((volatile long*)(newPtr + 8));
    oldPtr = (char*)this->request;
    if (newPtr != oldPtr) {
        if (newPtr)
            _InterlockedIncrement((volatile long*)(newPtr + 8));
        this->request = newPtr;
        if (oldPtr && _InterlockedExchangeAdd((volatile long*)(oldPtr + 8), -1) == 1)
            ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
    }
    if (newPtr && _InterlockedExchangeAdd((volatile long*)(newPtr + 8), -1) == 1)
        ((PolymorphicObject*)newPtr)->DeletingDtor(1);
    newPtr = (char*)queryResult;
    if (newPtr && _InterlockedExchangeAdd((volatile long*)(newPtr + 8), -1) == 1)
        ((PolymorphicObject*)newPtr)->DeletingDtor(1);
    PathingStreamLoadGame_dtor(queryOut);
    CombatPathingSearchPolicyStandard_LoadGame((char*)((Struct_1408bfac0_this*)this)->searchPolicy, r);
    if ((int)this->state == 6) {
        CombatPath_Queue((CombatPath*)this);
    }
    return retval;  // src: GUESS (low)
}
// sub_1408bfca0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::StartRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x9 of CombatPath; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1408bfca0: cloned from sub_1408940d0 (same instruction shape; address references re-pointed by shapeclone.py)
unsigned int CombatPathT_Generic_ExitWater_Standard_None::RefreshTargetFromHandle() {
    SKD_FN(1408bfca0);
    ObjRel g;  // src: GUESS (low) (scope guard releasing refObj on exit)
    g.p = 0;
    char ran = 0;  // src: GUESS (medium) (set once the lookup succeeds)
    // splitlocal_fix: retail stack record rsp+0x60..0x6c {handle +0x0, flag +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_handle[0x0 + 0x10];  // src: GUESS (low) (stack record holding handle and flag)
    using slf_handle_t0 = unsigned;  // src: GUESS (low)
    slf_handle_t0& handle = *reinterpret_cast<slf_handle_t0*>(slf_handle + 0x0 + 0x0);  // src: GUESS (medium) (BSPointerHandle copy)
    static_assert(sizeof(slf_handle_t0) <= 0x8, "splitlocal_fix: handle overruns its retail slot");
    using slf_handle_t1 = volatile int;  // src: GUESS (low)
    slf_handle_t1& flag = *reinterpret_cast<slf_handle_t1*>(slf_handle + 0x0 + 0x8);  // src: GUESS (low) (busy flag)
    static_assert(sizeof(slf_handle_t1) <= 0x4, "splitlocal_fix: flag overruns its retail slot");
    flag = 0;
    handle = this->actor;
    Actor* lookupOut = 0;  // src: GUESS (medium) (out param of sub_1402676c0)
    char* extraRef = 0;  // src: GUESS (medium) (refcounted ref copied from this+0x38)
    bool ok = false;  // src: GUESS (medium) (result of sub_1406a56b0 test)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, (char**)&lookupOut);
    Actor* refObj = lookupOut;  // src: GUESS (low) [retyped refObj -> Actor: GUESS (confidence: medium), read off the code]
    if (lookupOut) {
        extraRef = (char*)this->request;
        if (extraRef)
            _InterlockedIncrement((volatile long*)(extraRef + 8));
        refObj = lookupOut;
        ran = 1;
        flag = 1;
        if (Actor_SetPathfindingGoal_a56b0(refObj, &extraRef))
            ok = true;
    }
    if (ran) {
        char* releaseRef = extraRef;  // src: GUESS (low)
        if (releaseRef) {
            if (_InterlockedExchangeAdd((volatile long*)(releaseRef + 8), -1) - 1 == 0)
                ((PolymorphicObject*)releaseRef)->DeletingDtor(1);
            refObj = lookupOut;
        }
    }
    g.p = (char*)refObj;
    return (unsigned int)(bool)(ok);
}
// sub_1408bfd80  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::QueueRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of CombatPath; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
unsigned int CombatPathT_Generic_ExitWater_Standard_None::Update_1408bfd80() {
    SKD_FN(1408bfd80);
    RefRelease releaseGuard;  // src: GUESS (medium) releases the held ref on exit
    Struct_1408bfd80_ref* ref = (Struct_1408bfd80_ref*)this->request;  // src: GUESS (medium) ref taken from obj+0x38
    if (ref)
        _InterlockedIncrement((volatile long*)ref->refCount);
    unsigned char status = CombatPathManager_QueueRequest(CombatPathManager_pInstance, this, (void**)&ref);  // src: GUESS (low) call status byte
    releaseGuard.p = ref;
    return (unsigned int)(unsigned char)(status);
}
// sub_1408bfdf0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::CreateRequest  // src: LE_MAP (?CreateRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@MAEPAVCombatPathingRequest@@XZ, matched by vtable slot 0xb of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// sub_1408bfdf0: allocate CombatPathingRequestGeneric (0x140), copy params from a1, swap into a1+0x38 with refcount.
void* CombatPathT_Generic_ExitWater_Standard_None::CreateCombatPathingRequest() {
    SKD_FN(1408bfdf0);
    CombatPathingRequestGeneric* newRequest;  // src: GUESS (medium)
    void* oldRequest;  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    newRequest = (CombatPathingRequestGeneric*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x140, 0, false);  // src: GUESS (low)
    if (newRequest) {
        newRequest->Construct();  // src: GUESS (low)
        *(void**)newRequest = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicyExitWater_Comba_vftable;
        ((Struct_1408bfdf0_newRequest*)newRequest)->goalPolicy = *(unsigned long long*)&this->unk40;
        newRequest->unk120 = this->unk48;
        newRequest->unk124 = this->unk4C;
        newRequest->unk128 = this->unk50;
        _mm_storeu_si128((__m128i*)((Struct_1408bfdf0_newRequest*)newRequest)->searchPolicy, _mm_loadu_si128((__m128i*)((Struct_1408bfac0_this*)this)->searchPolicy));
    } else {
        newRequest = 0;
    }
    oldRequest = this->request;
    if (newRequest == oldRequest)
        return this->request;
    if (newRequest)
        _InterlockedIncrement((volatile long*)&newRequest->_refCount);
    this->request = newRequest;
    if (!oldRequest)
        return newRequest;  // src: GUESS (low)
    // Drop the reference held on the previous request; destroy it when this was the last one.
    if (_InterlockedExchangeAdd((volatile long*)((Struct_1408bfd80_ref*)oldRequest)->refCount, -1) == 1)
        ((PolymorphicObject*)oldRequest)->DeletingDtor(1);
    return this->request;
}
// sub_1408bfef0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::UpdateCurrentRequest  // src: LE_MAP (?UpdateCurrentRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@MAEPAVCombatPathingRequest@@XZ, matched by vtable slot 0xc of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// Lazy-inits a 0x140-byte combat pathing request, copies state from this->+0x38, and swaps the refcounted pointer there.
void* CombatPathT_Generic_ExitWater_Standard_None::CopyCombatPathingRequest() {
    SKD_FN(1408bfef0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1408bfef0_request* request = (Struct_1408bfef0_request*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x140, 0, 0);  // src: GUESS (medium)
    if (request) {
        Struct_1408bfef0_source* source = (Struct_1408bfef0_source*)this->request;  // src: GUESS (medium)
        CombatPathingRequest_ctor_87c50(request, source);  // src: GUESS (low)
        request->vtbl = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicyExitWater_Comba_vftable;
        // Copy the trailing request fields (0x118..0x140) from the source.
        request->unk118 = source->unk118;
        request->unk120 = source->unk120;
        request->unk124 = source->unk124;
        request->unk128 = source->unk128;
        _mm_storeu_si128((__m128i*)&request->unk130, _mm_loadu_si128((__m128i*)&source->unk130));
    } else {
        request = 0;
    }
    char* prev = (char*)this->request;  // src: GUESS (medium)
    if ((char*)request == prev)
        return this->request;
    if (request)
        _InterlockedIncrement((volatile long*)&request->refCount);
    this->request = request;
    if (!prev)
        return request;  // src: GUESS (low)
    // Drop the reference to the previous request; free it when this was the last one.
    if (_InterlockedExchangeAdd((volatile long*)(prev + 8), -1) == 1)
        ((PolymorphicObject*)prev)->DeletingDtor(1);
    return this->request;
}
namespace {
// Guard_1408c0020: scope object of the deleting destructor; its end releases the reference held in this->request
struct Guard_1408c0020 {
    CombatPathT_Generic_ExitWater_Standard_None* owner;
    explicit Guard_1408c0020(CombatPathT_Generic_ExitWater_Standard_None* self) : owner(self) {}
    ~Guard_1408c0020() {
        char* refObj = (char*)owner->request;  // src: GUESS (medium) refcounted member at +0x38
        if (refObj && _InterlockedExchangeAdd((volatile long*)(refObj + 8), -1) == 1)
            ((PolymorphicObject*)refObj)->DeletingDtor(1);
    }
};
}
namespace {
// BaseDtor_1408c0020: runs the destructor of CombatPath (the base part) when its scope ends
struct BaseDtor_1408c0020 {
    void* self;
    explicit BaseDtor_1408c0020(void* p) : self(p) {}
    ~BaseDtor_1408c0020() { CombatPath_dtor_d8c20(self); }
};
// FreeOnExit_1408c0020: frees the 0x70-byte object block when its scope ends
struct FreeOnExit_1408c0020 {
    void* block;
    explicit FreeOnExit_1408c0020(void* p) : block(p) {}
    ~FreeOnExit_1408c0020() { operator_delete_sized(block, 0x70); }
};
}

// sub_1408c0020  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyExitWater@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// body: MUDCRAB (leaves/RefPathDeletingDtor.cpp)
CombatPathT* CombatPathT_Generic_ExitWater_Standard_None::Destruct_1408c0020(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408c0020);
    (*(void**)this) = CombatPathT_CombatPathingGoalPolicyExitWater_CombatPathingSearchPolicyStandard_vftable;
    {
        // the reference held in this->request is released after Stop, when the scope ends
        Guard_1408c0020 release(this);
        ((CombatPath*)this)->Stop();
    }
    {
        // the base destructor runs when this scope ends
        BaseDtor_1408c0020 base(this);
    }
    // bit 0 requests freeing the object (deleting destructor): the block is freed when this scope ends
    if (flags & 1) {
        FreeOnExit_1408c0020 block(this);
    }
    return this;
}
