// CombatPathT_Generic_SearchWander_Standard_None -- class file (docs/code-layout.md): methods REHOMED from src/game/ai/combat/CombatPathT/CombatPathT_p4.cpp by our tools:
// retail proves their `this` is a CombatPathT_Generic_SearchWander_Standard_None (it reaches members CombatPathT_Generic_SearchWander_Standard_None has beyond its CombatPathT part, or passes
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
#include "types/CombatPathT_Generic_SearchWander_Standard_None.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
#include "types/PathingRequest.h"

namespace {
// Struct_1408cca50_srcNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408cca50_srcNode {
    unsigned char _pad_0[0x70];
    int refCount;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408cca50_srcNode) == 0x74, "Struct_1408cca50_srcNode layout");
}

namespace {
// Struct_1408cca50_srcRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408cca50_srcRef {
    unsigned char _pad_0[0x80];
    int refCount;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408cca50_srcRef) == 0x84, "Struct_1408cca50_srcRef layout");
}

namespace {
// Struct_1408cc590_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408cc590_ref {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408cc590_ref) == 0x10, "Struct_1408cc590_ref layout");
}

namespace {
// Struct_1408cc910_newRequest: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408cc910_newRequest {
    void* _refCount;                        // 00  src: GUESS (low) (field of CombatPathingRequestGeneric)
    unsigned char refCount[0x110];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int goalPolicy;                         // 118  src: GUESS (low)
    unsigned char _pad_11C[0x4];
    void* searchVolume;                       // 120  src: GUESS (medium)
    int goalPosition;                         // 128  src: GUESS (medium)
    int goalPositionY;                         // 12C  src: GUESS (medium)
    int goalPositionZ;                         // 130  src: GUESS (medium)
    unsigned char _pad_134[0x4];
    void* losMap;                       // 138  src: GUESS (medium)
    void* navmeshSearch;                       // 140  src: GUESS (medium)
    unsigned char searchPolicy[0x8];          // 148  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408cc910_newRequest) == 0x150, "Struct_1408cc910_newRequest layout");
}

namespace {
// Struct_1408cca50_clone: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408cca50_clone {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0x110];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk118;                // 118
    unsigned char _pad_11C[0x4];
    void* ref;                       // 120  src: GUESS (medium)
    unsigned int unk128;                // 128
    unsigned int unk12C;                // 12C
    unsigned int unk130;                // 130
    unsigned char _pad_134[0x4];
    void* unk138;                       // 138
    void* unk140;                       // 140
    unsigned char unk148[0x8];          // 148  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408cca50_clone) == 0x150, "Struct_1408cca50_clone layout");
}

namespace {
// Struct_1408ccbd0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ccbd0_obj {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408ccbd0_obj) == 0x48, "Struct_1408ccbd0_obj layout");
}

namespace {
// Struct_1408cc7c0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408cc7c0_refObj {
    unsigned char _pad_0[0x20];
    Struct_1408cc590_ref* handleRefObject;        // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408cc7c0_refObj) == 0x30, "Struct_1408cc7c0_refObj layout");
}
namespace {
// Struct_1408cca50_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408cca50_src {
    unsigned char _pad_0[0x118];
    unsigned int unk118;  // 118
    unsigned char _pad_11C[0x4];
    Struct_1408cca50_srcRef* ref;    // 120  src: GUESS (low)
    unsigned int unk128;                // 128
    unsigned int unk12C;                // 12C
    unsigned int unk130;                // 130
    unsigned char _pad_134[0x4];
    Struct_1408cca50_srcNode* unk138;   // 138
    void* unk140;                       // 140
    unsigned char unk148[0x1];          // 148 only its address is used: extent unknown
};
static_assert(sizeof(Struct_1408cca50_src) == 0x150, "Struct_1408cca50_src layout");
}
extern "C" void CombatPath_Stop(CombatPath* self);  // 1408d91d0
extern "C" void CombatPath_dtor_d8c20(unsigned long long* self, void* p2, void* p3, void* p4);  // 1408d8c20
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" CombatPathingRequest* CombatPathingRequest_ctor_e4d90(void** self);  // 1408e4d90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* PathingStreamLoadGame_ctor(char* a, char* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void** a);  // 1407abb00
struct Struct_14089b3c0;
extern "C" void CombatPath_Queue(CombatPath* self);  // 1408d8fd0
extern "C" void CombatPathingSearchPolicyStandard_LoadGame(char* out, BGSLoadGameBuffer* buffer);  // 1408e45b0
extern "C" void* DAT_143254a80;
extern "C" unsigned char CombatPathManager_QueueRequest(void* mgr, void* obj, void** out);  // 1408dc9d0
extern "C" char* PathingStreamSaveGame_ctor(char* a, char* b);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void** a);  // 1407ac2b0
extern "C" void CombatPathingSearchPolicyStandard_SaveGame(Struct_14089b3c0* src, BGSSaveGameBuffer* buf);  // 1408e44b0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, char** holder);  // 1406a56b0
extern "C" void CombatPathingRequest_ctor_87c50(void* self, void* src);  // 140887c50
namespace {
struct Scoped {
    char d[0x20];
    __forceinline Scoped(char* b) { PathingStreamSaveGame_ctor((char*)this, b); }
    __forceinline ~Scoped() { PathingStreamSaveGame_dtor((void**)this); }
};
}
namespace {
struct RcRef {
    void* p;
    ~RcRef() {
        void* o = p;
        if (o && _InterlockedExchangeAdd((volatile long*)((char*)o + 8), -1) == 1) {
            ((PolymorphicObject*)o)->DeletingDtor(1);
        }
    }
};
}
extern "C" char DAT_141964dd8[];
extern "C" char DAT_141964d68[];
extern "C" void CombatPathingGoalPolicySearchWander_dtor(void* p);  // 1408ce880

// sub_1408cc590  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// sub_1408cc590: 1408d9cf0 call, scoped temp over refcounted vcall, then 442be0/639f00 and tail-call 1408e44b0.
void CombatPathT_Generic_SearchWander_Standard_None::SaveGame_1408cc590(BGSSaveGameBuffer* writer /* src: GUESS (medium) */) {
    SKD_FN(1408cc590);
    ((CombatPath*)this)->CombatPath::SaveGame(writer);
    {
        Scoped scope((char*)writer);  // src: GUESS (medium) RAII temp, dtor runs at block end
        Struct_1408cc590_ref* ref = (Struct_1408cc590_ref*)this->request;  // src: GUESS (medium) refcounted sub-object
        if (ref)
            _InterlockedIncrement((volatile long*)ref->refCount);
        (*(void (**)(void*, void*))(*(char**)scope.d + 0x60))(scope.d, &ref);
        if (ref && _InterlockedExchangeAdd((volatile long*)ref->refCount, -1) == 1)
            ((PolymorphicObject*)ref)->DeletingDtor(1);
    }
    int value = (this->unk40);  // src: GUESS (low) int field passed by pointer
    writer->WriteObjectHandle((unsigned*)&value, 0);
    writer->SaveDataEndian(&this->goalPosition, 0xC);
    CombatPathingSearchPolicyStandard_SaveGame((Struct_14089b3c0*)&this->searchPolicy, writer);
}
// sub_1408cc660  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// sub_1408cc660: refcounted swap of a1+0x38 from a virtual getter, then callee dispatch and conditional sub_1408d8fd0.
long long CombatPathT_Generic_SearchWander_Standard_None::LoadGame_1408cc660(BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */) {
    SKD_FN(1408cc660);
    void* handle[4];  // src: GUESS (low) temp object filled by sub_1407abae0, queried via vtbl slot 0x68
    char* newRef;  // src: GUESS (medium) result of the getter
    char* newTarget;  // src: GUESS (medium) new value for this+0x38, refcount held
    char* oldTarget;  // src: GUESS (medium) previous value of this+0x38
    ((CombatPath*)this)->CombatPath::LoadGame(loadBuffer);
    PathingStreamLoadGame_ctor((char*)handle, (char*)loadBuffer);
    newRef = 0;
    (*(void (**)(void*, char**))(*(char**)handle + 0x68))(handle, &newRef);
    newTarget = newRef;
    if (newTarget)
        _InterlockedIncrement((volatile long*)(newTarget + 8));
    // Swap the cached pointer at +0x38, keeping refcounts balanced.
    oldTarget = (char*)this->request;
    if (newTarget != oldTarget) {
        if (newTarget)
            _InterlockedIncrement((volatile long*)(newTarget + 8));
        this->request = newTarget;
        if (oldTarget && _InterlockedExchangeAdd((volatile long*)(oldTarget + 8), -1) == 1)
            ((PolymorphicObject*)oldTarget)->DeletingDtor(1);
    }
    if (newTarget && _InterlockedExchangeAdd((volatile long*)(newTarget + 8), -1) == 1)
        ((PolymorphicObject*)newTarget)->DeletingDtor(1);
    if (newRef && _InterlockedExchangeAdd((volatile long*)(newRef + 8), -1) == 1)
        ((PolymorphicObject*)newRef)->DeletingDtor(1);
    PathingStreamLoadGame_dtor(handle);
    loadBuffer->LoadFormID_140442b40(&this->unk40);
    loadBuffer->LoadDataEndian(&this->goalPosition, 0xC);
    long long result = ((long long (*)(char* a, BGSLoadGameBuffer* b))CombatPathingSearchPolicyStandard_LoadGame)((char*)&this->searchPolicy, loadBuffer);
    if ((int)this->state == 6) {
        CombatPath_Queue((CombatPath*)this);
    }
    return result;
}
// sub_1408cc7c0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::StartRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x9 of CombatPath; the LE vtable of the same class and base has the same number of slots (13) and this function there)
unsigned int CombatPathT_Generic_SearchWander_Standard_None::RefreshDestination() {
    SKD_FN(1408cc7c0);
    unsigned char hasRef = 0;  // src: GUESS (medium) set once the second acquire succeeds
    // splitlocal_fix: retail stack record rsp+0x60..0x6c {v8 +0x0, v9 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v8[0x0 + 0x10];  // src: GUESS (low) stack record holding handle and handleState
    using slf_v8_t0 = int;  // src: GUESS (low) type of the handle slot
    slf_v8_t0& handle = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x0 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v8_t0) <= 0x8, "splitlocal_fix: v8 overruns its retail slot");
    using slf_v8_t1 = int;  // src: GUESS (low) type of the state slot
    slf_v8_t1& handleState = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x0 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v8_t1) <= 0x4, "splitlocal_fix: v9 overruns its retail slot");
    handleState = 0;
    handle = this->actor;
    Struct_1408cc7c0_refObj* refObj = 0;  // src: GUESS (medium) object resolved from the handle
    unsigned char result;  // src: GUESS (medium) success flag
    Struct_1408cc7c0_refObj* refObjCopy;  // src: GUESS (low)
    char* refHolder;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)&handle, (char**)&refObj);
    refObjCopy = refObj;
    if (!refObj)
        goto LABEL_6;
    {
        char* holder = (char*)this->request;  // src: GUESS (medium)
        refHolder = holder;
        if (holder) {
            _InterlockedIncrement((volatile long*)&((PathingRequest*)holder)->_refCount);
            refObjCopy = refObj;
        }
    }
    hasRef = 1;
    handleState = 1;
    if (Actor_SetPathfindingGoal_a56b0((Actor*)refObjCopy, &refHolder))
        result = 1;
    else
    LABEL_6:
        result = 0;
    if (hasRef & 1) {
        char** holderPtr = (char**)refHolder;  // src: GUESS (medium)
        if (refHolder) {
            if (_InterlockedExchangeAdd((volatile long*)&((PathingRequest*)refHolder)->_refCount, -1) == 1)
                ((PolymorphicObject*)holderPtr)->DeletingDtor(1);
            refObjCopy = refObj;
        }
    }
    if (refObjCopy) {
        long oldRefCount = _InterlockedExchangeAdd((volatile long*)&refObjCopy->refCount, -1);  // src: GUESS (medium)
        if (((oldRefCount - 1) & 0x3FF) == 0)
            ((NiRefObject*)&refObjCopy->handleRefObject)->DeleteThis();
    }
    return (unsigned int)(unsigned char)(result);
}
// sub_1408cc8a0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::QueueRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of CombatPath; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1408cc8a0: take a ref on a1->[+0x38], call sub_1408dc9d0(global, a1, &ref), release ref, return its bool.
unsigned int CombatPathT_Generic_SearchWander_Standard_None::ValidateDestination() {
    SKD_FN(1408cc8a0);
    RcRef ref;  // src: GUESS (medium)
    ref.p = this->request;
    if (ref.p)
        _InterlockedIncrement((volatile long*)((Struct_1408cc590_ref*)ref.p)->refCount);
    bool ok = ((bool (*)(void* self, void* obj, void** out))CombatPathManager_QueueRequest)(CombatPathManager_pInstance, this, &ref.p);  // src: GUESS (medium)
    return (unsigned int)(bool)(ok);
}
// sub_1408cc910  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::CreateRequest  // src: LE_MAP (?CreateRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@MAEPAVCombatPathingRequest@@XZ, matched by vtable slot 0xb of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// sub_1408cc910: allocate/init CombatPathingRequestGeneric from a1, swap into a1+0x38, release old
long long CombatPathT_Generic_SearchWander_Standard_None::CreatePathingRequest_1408cc910() {
    SKD_FN(1408cc910);
    Struct_1408cc910_newRequest* newRequest;  // src: GUESS (medium)
    char* oldRequest;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    newRequest = (Struct_1408cc910_newRequest*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x158, 0, 0);
    if (newRequest) {
        CombatPathingRequest_ctor_e4d90((void**)newRequest);
        newRequest->_refCount = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicySearchWander_Co_vftable;
        newRequest->goalPolicy = (this->unk40);
        newRequest->searchVolume = (void*)this->searchVolume;
        if (this->searchVolume)
            _InterlockedIncrement((volatile long*)((char*)this->searchVolume + 0x80));
        newRequest->goalPosition = this->goalPosition;
        newRequest->goalPositionY = this->goalPositionY;
        newRequest->goalPositionZ = this->goalPositionZ;
        newRequest->losMap = (void*)this->losMap;
        if (this->losMap)
            _InterlockedIncrement((volatile long*)((char*)this->losMap + 0x70));
        newRequest->navmeshSearch = (void*)this->navmeshSearch;
        _mm_storeu_si128((__m128i*)&newRequest->searchPolicy, _mm_loadu_si128((__m128i*)&this->searchPolicy[0]));
    } else {
        newRequest = 0;
    }
    oldRequest = (char*)this->request;
    if ((char*)newRequest == oldRequest)
        return (long long)this->request;
    if (newRequest)
        _InterlockedIncrement((volatile long*)&newRequest->refCount);
    this->request = newRequest;
    if (!oldRequest)
        return (long long)newRequest;
    // Drop the this's reference on the previous request; free it when the count hits zero.
    if (_InterlockedExchangeAdd((volatile long*)(oldRequest + 8), -1) == 1)
        ((PolymorphicObject*)oldRequest)->DeletingDtor(1);
    return (long long)this->request;
}
// sub_1408cca50  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::UpdateCurrentRequest  // src: LE_MAP (?UpdateCurrentRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@MAEPAVCombatPathingRequest@@XZ, matched by vtable slot 0xc of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// sub_1408cca50: clone CombatPathingRequest (0x158 bytes) from this->+0x38 and swap it into this->+0x38, releasing the old value.
void* CombatPathT_Generic_SearchWander_Standard_None::CloneRequest_1408cca50() {
    SKD_FN(1408cca50);
    Struct_1408cca50_clone* clone;  // src: GUESS (medium)
    Struct_1408cca50_src* src;  // src: GUESS (medium)
    Struct_1408cca50_srcRef* srcRef;  // src: GUESS (medium)
    Struct_1408cca50_srcNode* srcNode;  // src: GUESS (medium)
    char* oldValue;  // src: GUESS (medium)

    // Lazily initialise the memory manager singleton before allocating.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    clone = (Struct_1408cca50_clone*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x158, 0, 0);  // src: GUESS (low)
    if (clone) {
        src = (Struct_1408cca50_src*)this->request;
        CombatPathingRequest_ctor_87c50(clone, src);  // src: GUESS (low)
        clone->vtbl = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicySearchWander_Co_vftable;
        // Copy the request fields; the two embedded refcounted pointers get an extra reference.
        clone->unk118 = src->unk118;
        clone->ref = src->ref;
        srcRef = src->ref;
        if (srcRef)
            _InterlockedIncrement((volatile long*)&srcRef->refCount);
        clone->unk128 = src->unk128;
        clone->unk12C = src->unk12C;
        clone->unk130 = src->unk130;
        clone->unk138 = src->unk138;
        srcNode = src->unk138;
        if (srcNode)
            _InterlockedIncrement((volatile long*)&srcNode->refCount);
        clone->unk140 = src->unk140;
        _mm_storeu_si128((__m128i*)&clone->unk148, _mm_loadu_si128((const __m128i*)&src->unk148));
    } else {
        clone = 0;
    }
    oldValue = (char*)this->request;
    if ((char*)clone == oldValue)
        return this->request;
    if (clone)
        _InterlockedIncrement((volatile long*)&clone->refCount);
    this->request = clone;
    if (!oldValue)
        return clone;  // src: GUESS (low)
    // Drop the reference on the previous value; destroy it when this was the last one.
    if (_InterlockedExchangeAdd((volatile long*)&((PathingRequest*)oldValue)->_refCount, -1) == 1)
        ((PolymorphicObject*)oldValue)->DeletingDtor(1);
    return this->request;
}
// sub_1408ccbd0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicySearchWander@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
void* CombatPathT_Generic_SearchWander_Standard_None::Destruct_1408ccbd0(char freeSelf /* src: GUESS (medium) */) {
    SKD_FN(1408ccbd0);
    CombatPathT_Generic_SearchWander_Standard_None* obj = this;  // src: GUESS (medium)
    *(unsigned long long*)obj = (unsigned long long)CombatPathT_CombatPathingGoalPolicySearchWander_CombatPathingSearchPolicyStand_vftable;
    CombatPath_Stop((CombatPath*)obj);  // stop the base CombatPath (CombatPath::Stop)
    CombatPathingGoalPolicySearchWander_dtor(&(*(unsigned char(*)[8])(&obj->unk40)));  // release owned refs held at +0x40
    long long refHolder = (long long)obj->request;  // src: GUESS (low)
    // Last reference drops: call the object's release slot.
    if (refHolder && _InterlockedExchangeAdd((volatile long*)&((PathingRequest*)refHolder)->_refCount, -1) == 1)
        ((PolymorphicObject*)refHolder)->DeletingDtor(1);
    CombatPath_dtor_d8c20((unsigned long long*)obj, 0, 0, 0);  // base CombatPath dtor
    if ((freeSelf & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x88);
    return obj;  // src: GUESS (low)
}
