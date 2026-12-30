// CombatPathT_Generic_ReturnToCombatArea_Standard_Location -- class file (docs/code-layout.md): methods REHOMED from src/game/ai/combat/CombatPathT/CombatPathT_p3.cpp by our tools:
// retail proves their `this` is a CombatPathT_Generic_ReturnToCombatArea_Standard_Location (it reaches members CombatPathT_Generic_ReturnToCombatArea_Standard_Location has beyond its CombatPathT part, or passes
// `this` to such a method). Methods of CombatPathT's class files keep their address tags and SKD_FN markers.
#include "polymorphic_object.h"
#include "types/Actor.h"
#include "types/CombatPathingRequestGeneric.h"
#include "types/MemoryManager.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/CombatPath.h"
#include "types/CombatPathT.h"
#include <intrin.h>
#include "types/BGSLoadGameBuffer.h"
#include <windows.h>
#include "types/CombatPathingRequest.h"
#include <stdint.h>
#include "types/CombatPathT_Generic_ReturnToCombatArea_Standard_Location.h"
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408c0740_srcRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c0740_srcRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c0740_srcRef) == 0xC, "Struct_1408c0740_srcRef layout");
}

namespace {
// Struct_1408c0580_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c0580_p {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c0580_p) == 0x10, "Struct_1408c0580_p layout");
}

namespace {
// Struct_1408c05f0_request: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c05f0_request {
    unsigned char _pad_0[0x118];
    unsigned long long unk118;  // 118
    unsigned char _pad_120[0x8];
    unsigned int unk128;  // 128
    unsigned char _pad_12C[0x4];
    unsigned int unk130;  // 130
    unsigned char _pad_134[0x4];
    unsigned long long combatArea;          // 138  src: GUESS (medium)
    unsigned int unk140;                // 140
    unsigned int unk144;                // 144
    unsigned int unk148;                // 148
    unsigned char _pad_14C[0x4];
    unsigned char searchPolicy[0x8];  // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c05f0_request) == 0x158, "Struct_1408c05f0_request layout");
}

namespace {
// Struct_1408c0740_newReq: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c0740_newReq {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0x110];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk118;                       // 118
    unsigned short unk120;              // 120
    unsigned char _pad_122[0x6];
    unsigned int unk128;                // 128
    unsigned int unk12C;                // 12C
    unsigned int unk130;                // 130
    unsigned char _pad_134[0x4];
    void* ref;                       // 138  src: GUESS (low)
    unsigned int unk140;                // 140
    unsigned int unk144;                // 144
    unsigned int unk148;                // 148
    unsigned char _pad_14C[0x4];
    unsigned char unk150[0x8];  // 150  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408c0740_newReq) == 0x158, "Struct_1408c0740_newReq layout");
}
namespace {
// Struct_1408c0740_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408c0740_src {
    unsigned char _pad_0[0x118];
    void* unk118;                       // 118
    unsigned short unk120;              // 120
    unsigned char _pad_122[0x6];
    unsigned int unk128;                // 128
    unsigned int unk12C;                // 12C
    unsigned int unk130;                // 130
    unsigned char _pad_134[0x4];
    Struct_1408c0740_srcRef* ref;    // 138  src: GUESS (low)
    unsigned int unk140;                // 140
    unsigned int unk144;                // 144
    unsigned int unk148;                // 148
    unsigned char _pad_14C[0x4];
    unsigned char unk150[0x1];  // 150 only its address is used: extent unknown
};
static_assert(sizeof(Struct_1408c0740_src) == 0x158, "Struct_1408c0740_src layout");
}
extern "C" char* PathingStreamSaveGame_ctor(char* a, char* b);  // 1407ac290
struct Struct_14089b3c0;
extern "C" void PathingStreamSaveGame_dtor(void** a);  // 1407ac2b0
extern "C" void CombatPathingSearchPolicyStandard_SaveGame(Struct_14089b3c0* src, BGSSaveGameBuffer* buf);  // 1408e44b0
extern "C" long long CombatPathDestinationLocation_SaveGame(char* self, BGSSaveGameBuffer* w);  // 1408db8f0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, char** param_2);  // 1406a56b0
namespace {
struct ObjRel {
    char* p;
    ~ObjRel() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
extern "C" bool CombatPathManager_QueueRequest(void* mgr, void* self, void** out);  // 1408dc9d0
extern "C" void* DAT_143254a80;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void CombatPath_dtor_d8c20(CombatPath* self, void* p2, void* p3, void* p4);  // 1408d8c20
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct VObj;
extern "C" void CombatObject_Save(void* stream, VObj* obj);  // 140854fa0
namespace {
struct Ref4 {
    char* d[4];
    ~Ref4() { PathingStreamSaveGame_dtor((void**)this); }
};
struct RefGuard_1408c0580 {
    void* p;
    ~RefGuard_1408c0580() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1) {
                void* obj = p;  // src: GUESS (medium) (copy of the guarded ref for the release call)
                ((PolymorphicObject*)obj)->DeletingDtor(1);
            }
        }
    }
};
}
extern "C" char DAT_141962cc0[];
extern "C" char DAT_141962c50[];

// sub_1408c0270  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@)
// sub_1408c0270: init from a2, take a refcounted ref off a1+0x38, then set up member sub-objects at a1+0x60..0x90 and tail-call sub_1408db8f0.
long long CombatPathT_Generic_ReturnToCombatArea_Standard_Location::SaveGame_1408c0270(BGSSaveGameBuffer* buffer /* src: GUESS (medium) */) {
    SKD_FN(1408c0270);
    ((CombatPath*)this)->CombatPath::SaveGame(buffer);
    {
        Ref4 refs;  // src: GUESS (low)
        PathingStreamSaveGame_ctor((char*)&refs, (char*)buffer);
        char* ref = (char*)this->request;  // src: GUESS (medium)
        // refcount held while the callee is invoked through refs' vtable
        if (ref)
            _InterlockedIncrement((volatile long*)(ref + 8));
        (*(void (**)(void*, void*))(refs.d[0] + 0x60))(&refs, &ref);
        if (ref && _InterlockedExchangeAdd((volatile long*)(ref + 8), -1) == 1)
            ((PolymorphicObject*)ref)->DeletingDtor(1);
    }
    CombatObject_Save(buffer, (VObj*)this->combatArea);
    buffer->SaveDataEndian(&this->unk68, 12);
    CombatPathingSearchPolicyStandard_SaveGame((Struct_14089b3c0*)&this->searchPolicy, buffer);
    return CombatPathDestinationLocation_SaveGame((char*)&this->destinationLocation, buffer);
}
// sub_1408c04a0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation>::StartRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x9 of CombatPath; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1408c04a0: cloned from sub_1408940d0 (same instruction shape; address references re-pointed by shapeclone.py)
unsigned int CombatPathT_Generic_ReturnToCombatArea_Standard_Location::RefreshTargetObject() {
    SKD_FN(1408c04a0);
    ObjRel g;
    g.p = 0;
    char hasResolved = 0;  // src: GUESS (medium) (set once the lookup yields an object)
    // splitlocal_fix: retail stack record rsp+0x60..0x6c {v8 +0x0, v9 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v8[0x0 + 0x10];
    using slf_v8_t0 = unsigned;
    slf_v8_t0& handle = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x0 + 0x0);  // src: GUESS (medium) (handle copied from this+0x10)
    static_assert(sizeof(slf_v8_t0) <= 0x8, "splitlocal_fix: v8 overruns its retail slot");
    using slf_v8_t1 = volatile int;
    slf_v8_t1& lockFlag = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x0 + 0x8);  // src: GUESS (low) (flag written around the call)
    static_assert(sizeof(slf_v8_t1) <= 0x4, "splitlocal_fix: v9 overruns its retail slot");
    lockFlag = 0;
    handle = this->actor;
    Actor* resolved = 0;  // src: GUESS (medium) (object returned by the handle lookup)
    char* ref = 0;  // src: GUESS (medium) (refcounted object from this+0x38)
    bool result = false;  // src: GUESS (medium) (return value of the refresh test)
    // this+0x38 has no member in CombatPathT.h (struct ends at 0x30), so it stays a raw offset.
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, (char**)&resolved);
    Actor* obj = resolved;  // src: GUESS (medium) (object the refresh test runs on) [retyped obj -> Actor: GUESS (confidence: medium), read off the code]
    if (resolved) {
        ref = (char*)this->request;
        if (ref)
            _InterlockedIncrement((volatile long*)(ref + 8));
        obj = resolved;
        hasResolved = 1;
        lockFlag = 1;
        if (Actor_SetPathfindingGoal_a56b0(obj, &ref))
            result = true;
    }
    if (hasResolved) {
        char* ref2 = ref;  // src: GUESS (medium) (ref reloaded for the release)
        if (ref2) {
            if (_InterlockedExchangeAdd((volatile long*)(ref2 + 8), -1) - 1 == 0)
                ((PolymorphicObject*)ref2)->DeletingDtor(1);
            obj = resolved;
        }
    }
    g.p = (char*)obj;
    return (unsigned int)(bool)(result);
}
// sub_1408c0580  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation>::QueueRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of CombatPath; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
unsigned int CombatPathT_Generic_ReturnToCombatArea_Standard_Location::ResolveRef() {
    SKD_FN(1408c0580);
    RefGuard_1408c0580 g;  // src: GUESS (low) (local scope guard for the acquired ref)
    g.p = this->request;
    if (g.p)
        _InterlockedIncrement((volatile long*)((Struct_1408c0580_p*)g.p)->refCount);
    bool resolved = CombatPathManager_QueueRequest(CombatPathManager_pInstance, this, &g.p);  // src: GUESS (medium) (bool result of the table lookup)
    return (unsigned int)(bool)(resolved);
}
// sub_1408c05f0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation>::CreateRequest  // src: LE_MAP (?CreateRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@@@MAEPAVCombatPathingRequest@@XZ, matched by vtable slot 0xb of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@)
// sub_1408c05f0: build a CombatPathingRequestGeneric (0x160 bytes) from a1 and swap it into a1+0x38 with refcounting.
void* CombatPathT_Generic_ReturnToCombatArea_Standard_Location::RefreshPathingRequest() {
    SKD_FN(1408c05f0);
    CombatPathingRequestGeneric* request;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatPathingRequest* allocated = (CombatPathingRequest*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x160, 0, 0);  // src: GUESS (medium)
    request = (CombatPathingRequestGeneric*)allocated;
    if (allocated) {
        allocated->Construct();
        *(void**)request = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicyReturnToCombatA_vftable;
        ((Struct_1408c05f0_request*)request)->unk118 = *(unsigned long long*)&this->unk40;
        *(unsigned short*)&request->unk120 = this->unk48;
        request->unk128 = this->unk50;
        request->unk12C = this->unk54;
        ((Struct_1408c05f0_request*)request)->unk130 = this->unk58;
        ((Struct_1408c05f0_request*)request)->combatArea = this->combatArea;
        NiRefObject* shared = (NiRefObject*)*(void**)&this->combatArea;  // src: GUESS (medium)
        if (shared)
            _InterlockedIncrement((volatile long*)&shared->_refCount);
        *(void**)&((Struct_1408c05f0_request*)request)->combatArea = shared;
        ((Struct_1408c05f0_request*)request)->unk140 = this->unk68;
        ((Struct_1408c05f0_request*)request)->unk144 = this->unk6C;
        ((Struct_1408c05f0_request*)request)->unk148 = this->unk70;
        *(__m128i*)((Struct_1408c05f0_request*)request)->searchPolicy = *(__m128i*)&this->searchPolicy;
    } else {
        request = 0;
    }
    void* current = this->request;  // src: GUESS (medium)
    if (request == current)
        return this->request;
    if (request)
        _InterlockedIncrement((volatile long*)&request->_refCount);
    this->request = request;
    if (!current)
        return request;  // src: GUESS (low)
    // Last reference to the old request: release it via vtable slot 0 (__vecDelDtor, flags=1).
    if (_InterlockedExchangeAdd((volatile long*)((Struct_1408c0580_p*)current)->refCount, -1) == 1)
        (*(const CombatPathT_vtbl**)current)->__vecDelDtor((CombatPathT*)current, 1);
    return this->request;
}
// sub_1408c0740  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation>::UpdateCurrentRequest  // src: LE_MAP (?UpdateCurrentRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@@@MAEPAVCombatPathingRequest@@XZ, matched by vtable slot 0xc of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@)
// Allocates a 0x160-byte pathing request copied from a1->+0x38, swaps it into that slot with refcounting, and releases the old one.
void* CombatPathT_Generic_ReturnToCombatArea_Standard_Location::CloneCombatPathingRequest_1408c0740() {
    SKD_FN(1408c0740);
    CombatPathingRequest* alloc;  // src: GUESS (medium) [retyped alloc -> CombatPathingRequest: GUESS (confidence: medium), read off the code]
    Struct_1408c0740_newReq* newReq;  // src: GUESS (medium)
    Struct_1408c0740_src* src;  // src: GUESS (medium)
    Struct_1408c0740_srcRef* srcRef;  // src: GUESS (medium)
    char* oldReq;  // src: GUESS (medium)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    alloc = (CombatPathingRequest*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x160, 0, 0);
    newReq = (Struct_1408c0740_newReq*)alloc;
    if (alloc) {
        src = (Struct_1408c0740_src*)this->request;
        alloc->Construct_140887c50((CombatPathingRequest*)src);
        newReq->vtbl = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicyReturnToCombatA_vftable;
        newReq->unk118 = src->unk118;
        newReq->unk120 = src->unk120;
        newReq->unk128 = src->unk128;
        newReq->unk12C = src->unk12C;
        newReq->unk130 = src->unk130;
        newReq->ref = src->ref;
        srcRef = src->ref;
        if (srcRef)
            _InterlockedIncrement((volatile long*)&srcRef->refCount);
        newReq->ref = srcRef;
        newReq->unk140 = src->unk140;
        newReq->unk144 = src->unk144;
        newReq->unk148 = src->unk148;
        *(__m128i*)&newReq->unk150 = _mm_loadu_si128((__m128i*)&src->unk150);
    } else {
        newReq = 0;
    }
    oldReq = (char*)this->request;
    if ((char*)newReq == oldReq)
        return this->request;
    if (newReq)
        _InterlockedIncrement((volatile long*)&newReq->refCount);
    this->request = newReq;
    if (!oldReq)
        return newReq;  // src: GUESS (low)
    if (_InterlockedExchangeAdd((volatile long*)&((CombatPathingRequest*)oldReq)->_refCount, -1) == 1)
        ((PolymorphicObject*)oldReq)->DeletingDtor(1);
    return this->request;
}
// sub_1408c08d0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyReturnToCombatArea@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@)
unsigned long long* CombatPathT_Generic_ReturnToCombatArea_Standard_Location::Destruct_1408c08d0(char flags /* src: GUESS (medium) */) {
    SKD_FN(1408c08d0);
    *(void**)this = CombatPathT_CombatPathingGoalPolicyReturnToCombatArea_CombatPathingSearchPolic_vftable;
    ((CombatPath*)this)->Stop();
    // release the refcounted object in slot 0xC
    NiRefObject* refObj = (NiRefObject*)this->combatArea;  // src: GUESS (medium)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        refObj->DeleteThis();
    // release the refcounted object in slot 7
    long long ownedObj = (unsigned long long)this->request;  // src: GUESS (medium)
    if (ownedObj && _InterlockedExchangeAdd((volatile long*)&((CombatPathingRequest*)ownedObj)->_refCount, -1) == 1)
        ((PolymorphicObject*)ownedObj)->DeletingDtor(1);
    ((void (*)(void*))CombatPath_dtor_d8c20)(this);
    // bit 0 of flags requests freeing the object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0xb0);
    return ((unsigned long long*)this);
}
