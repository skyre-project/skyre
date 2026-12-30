// CombatPathT_Generic_FindAttackLocation_Standard_None -- class file (docs/code-layout.md): methods REHOMED from src/game/ai/combat/CombatPathT/CombatPathT_p4.cpp by our tools:
// retail proves their `this` is a CombatPathT_Generic_FindAttackLocation_Standard_None (it reaches members CombatPathT_Generic_FindAttackLocation_Standard_None has beyond its CombatPathT part, or passes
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
#include "types/CombatPathT_Generic_FindAttackLocation_Standard_None.h"
#include "types/Actor.h"
#include "global_names.h"  // global names

namespace {
// Struct_140890610_holder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140890610_holder {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140890610_holder) == 0x10, "Struct_140890610_holder layout");
}

namespace {
// Struct_140890610_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140890610_this {
    unsigned char _pad_0[0x88];
    unsigned char searchPolicy[0x8];  // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140890610_this) == 0x90, "Struct_140890610_this layout");
}

namespace {
// Struct_140890ac0_subPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140890ac0_subPtr {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    int unk0C;                          // 0C
    int unk10;                          // 10
    int unk14;                          // 14
};
static_assert(sizeof(Struct_140890ac0_subPtr) == 0x18, "Struct_140890ac0_subPtr layout");
}

namespace {
// Struct_140890ac0_src_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140890ac0_src_2 {
    unsigned char _pad_0[0x160];
    unsigned char unk160[0x8];  // 160  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140890ac0_src_2) == 0x168, "Struct_140890ac0_src_2 layout");
}

namespace {
// Struct_140890990_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140890990_request {
    void* _refCount;                        // 00  src: GUESS (low) (field of CombatPathingRequest)
    unsigned char refCount[0x110];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* sharedRef;                       // 118  src: GUESS (low)
    int searchCenterX;                         // 120  src: GUESS (low)
    int searchCenterY;                         // 124  src: GUESS (medium)
    int searchCenterZ;                         // 128  src: GUESS (medium)
    int unk12C;                         // 12C
    unsigned char visitedCells[0x30];         // 130  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char searchPolicy[0x8];          // 160  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140890990_request) == 0x168, "Struct_140890990_request layout");
}

namespace {
// Struct_140890ac0_copy: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140890ac0_copy {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0xF8];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int unk100;                         // 100
    int unk104;                         // 104
    int unk108;                         // 108
    unsigned char _pad_10C[0x4];
    void* lockPtr;                       // 110  src: GUESS (medium)
    unsigned char unk118[0x18];         // 118  src: SHAPE (embedded object: address only)
    unsigned char unk130[0x30];         // 130  src: SHAPE (embedded object: address only)
    unsigned char unk160[0x8];          // 160  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140890ac0_copy) == 0x168, "Struct_140890ac0_copy layout");
}

// Opaque_140890ac0_subReq: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140890ac0_subReq;

namespace {
// Struct_140890ac0_lockPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140890ac0_lockPtr {
    unsigned char _pad_0[0x90];
    void* unk90;  // 90
    unsigned char _pad_98[0x8];
    unsigned int unkA0;  // A0
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_140890ac0_lockPtr) == 0xA8, "Struct_140890ac0_lockPtr layout");
}
namespace {
// Struct_140890ac0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140890ac0_src {
    unsigned char _pad_0[0x100];
    int unk100;                         // 100
    int unk104;                         // 104
    int unk108;                         // 108
    unsigned char _pad_10C[0x4];
    void* lockPtr;                       // 110  src: GUESS (low)
    void* unk118;                       // 118
    int unk120;                         // 120
    int unk124;                         // 124
    int unk128;                         // 128
    int unk12C;                         // 12C
    unsigned char unk130[0x30];         // 130
};
static_assert(sizeof(Struct_140890ac0_src) == 0x160, "Struct_140890ac0_src layout");
}
extern "C" void CombatPath_dtor_d8c20(void* self);  // 1408d8c20
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" CombatPathingRequest* CombatPathingRequest_ctor_e4d90(void** self);  // 1408e4d90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* PathingStreamLoadGame_ctor(char* a, char* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void** a);  // 1407abb00
struct Struct_1408dc9d0;
extern "C" void CombatPath_Queue(CombatPath* self);  // 1408d8fd0
extern "C" void CombatPathingSearchPolicyStandard_LoadGame(char* out, BGSLoadGameBuffer* buffer);  // 1408e45b0
extern "C" void* DAT_143254a80;
extern "C" unsigned char CombatPathManager_QueueRequest(long long owner, long long payload, Struct_1408dc9d0* keyPtr);
extern "C" char* PathingStreamSaveGame_ctor(char* a, char* b);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void** a);  // 1407ac2b0
extern "C" long long CombatPathingSearchPolicyStandard_SaveGame(char* self, void* w);  // 1408e44b0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool Actor_SetPathfindingGoal_a56b0(Actor* self, char** holder);  // 1406a56b0
struct VObj;
extern "C" void CombatObject_Save(void* stream, VObj* obj);  // 140854fa0
extern "C" void sub_14088f140(void* a, BGSLoadGameBuffer* b);
namespace {
struct Q {
    void* v[4];
    Q(void* b) { PathingStreamLoadGame_ctor((char*)v, (char*)b); }
    ~Q() { PathingStreamLoadGame_dtor(v); }
};
struct ObjRel {
    char* p;
    ~ObjRel() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
struct RefHold {
    char* p;
    ~RefHold() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" char DAT_14195b988[];
extern "C" void CopyScatterTable(void* dst, void* src);  // 1408919f0
extern "C" char DAT_141954488[];
extern "C" void PathingRequest_ctor_e32b0(void* self, void* src);  // 1404e32b0
extern "C" char DAT_14195b918[];
extern "C" void sub_140891df0(void* self);

// sub_140890610  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// Reconstructed from sub_140890610: refcounted sub-object dispatch, two buffer copies, tail-call into sub_1408e44b0.
long long CombatPathT_Generic_FindAttackLocation_Standard_None::SaveGame_140890610(BGSSaveGameBuffer* saveBuf /* src: GUESS (high) */) {
    SKD_FN(140890610);
    void* subObj[4];  // src: GUESS (medium) (stack sub-object filled by sub_1407ac290)
    Struct_140890610_holder* holder;  // src: GUESS (medium) (refcounted pointer taken from this+0x38)
    ((CombatPath*)this)->CombatPath::SaveGame(saveBuf);
    PathingStreamSaveGame_ctor((char*)subObj, (char*)saveBuf);
    holder = (Struct_140890610_holder*)this->request;
    if (holder)
        _InterlockedIncrement((volatile long*)holder->refCount);
    // Virtual slot 0x60 on the sub-object; it receives the holder pointer.
    (*(void (**)(void*, void**))((char*)subObj[0] + 0x60))(subObj, (void**)&holder);
    // Drop our reference; the last owner releases through the vtable.
    if (holder && _InterlockedExchangeAdd((volatile long*)holder->refCount, -1) == 1)
        ((PolymorphicObject*)holder)->DeletingDtor(1);
    PathingStreamSaveGame_dtor(subObj);
    CombatObject_Save(saveBuf, *(VObj**)&this->unk40);
    saveBuf->SaveDataEndian(&this->unk48, 12);
    saveBuf->SaveDataEndian(&this->unk54, 4);
    return CombatPathingSearchPolicyStandard_SaveGame((char*)((Struct_140890610_this*)this)->searchPolicy, saveBuf);
}
// sub_1408906f0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// sub_1408906f0: swap ref-counted handle at a1+0x38 from query result, then init subobjects and finalize if state==6
long long CombatPathT_Generic_FindAttackLocation_Standard_None::LoadGame_1408906f0(BGSLoadGameBuffer* ref /* src: GUESS (medium) */) {
    SKD_FN(1408906f0);
    ((CombatPath*)this)->CombatPath::LoadGame(ref);
    {
        Q query((char*)ref);  // src: GUESS (medium)
        char* queryResult = 0;  // src: GUESS (medium)
        (*(void (**)(void*, char**))((*(char**)query.v) + 0x68))(query.v, &queryResult);
        char* newHandle = queryResult;  // src: GUESS (medium)
        if (newHandle)
            _InterlockedIncrement((long*)(newHandle + 8));
        char* oldHandle = (char*)this->request;  // src: GUESS (medium)
        if (newHandle != oldHandle) {
            if (newHandle)
                _InterlockedIncrement((long*)(newHandle + 8));
            this->request = newHandle;
            if (oldHandle && _InterlockedExchangeAdd((long*)(oldHandle + 8), -1) == 1)
                ((PolymorphicObject*)oldHandle)->DeletingDtor(1);
        }
        if (newHandle && _InterlockedExchangeAdd((long*)(newHandle + 8), -1) == 1)
            ((PolymorphicObject*)newHandle)->DeletingDtor(1);
        if (queryResult && _InterlockedExchangeAdd((long*)(queryResult + 8), -1) == 1)
            ((PolymorphicObject*)queryResult)->DeletingDtor(1);
    }
    sub_14088f140(&this->unk40, ref);
    long long status = ((long long (*)(void* a, BGSLoadGameBuffer* b))CombatPathingSearchPolicyStandard_LoadGame)(((Struct_140890610_this*)this)->searchPolicy, ref);  // src: GUESS (low)
    if ((int)this->state == 6)
        CombatPath_Queue((CombatPath*)this);
    return status;  // src: GUESS (low)
}
// sub_140890840  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::StartRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x9 of CombatPath; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_140890840: cloned from sub_1408940d0 (same instruction shape; address references re-pointed by shapeclone.py)
unsigned int CombatPathT_Generic_FindAttackLocation_Standard_None::RefreshTargetActor() {
    SKD_FN(140890840);
    ObjRel g;  // src: GUESS (low) scope guard releasing the held target on exit
    g.p = 0;
    char lookedUp = 0;  // src: GUESS (medium) set once the lookup returned a target
    // splitlocal_fix: retail stack record rsp+0x60..0x6c {handle +0x0, held +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v8[0x0 + 0x10];
    using slf_v8_t0 = unsigned;
    slf_v8_t0& handle = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x0 + 0x0);  // src: GUESS (medium) BSPointerHandle copy
    static_assert(sizeof(slf_v8_t0) <= 0x8, "splitlocal_fix: handle overruns its retail slot");
    using slf_v8_t1 = volatile int;
    slf_v8_t1& held = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x0 + 0x8);  // src: GUESS (low) hold flag
    static_assert(sizeof(slf_v8_t1) <= 0x4, "splitlocal_fix: held overruns its retail slot");
    held = 0;
    handle = this->actor;
    char* resolved = 0;  // src: GUESS (medium) out of sub_1402676c0
    char* ref = 0;  // src: GUESS (medium) addref'd object from this+0x38
    bool result = false;  // src: GUESS (medium) return flag
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &resolved);
    char* target = resolved;  // src: GUESS (medium)
    if (resolved) {
        ref = (char*)this->request;
        if (ref)
            _InterlockedIncrement((volatile long*)(ref + 8));
        target = resolved;
        lookedUp = 1;
        held = 1;
        if (Actor_SetPathfindingGoal_a56b0((Actor*)target, &ref))
            result = true;
    }
    if (lookedUp) {
        char* refToRelease = ref;  // src: GUESS (medium)
        if (refToRelease) {
            if (_InterlockedExchangeAdd((volatile long*)(refToRelease + 8), -1) - 1 == 0)
                ((PolymorphicObject*)refToRelease)->DeletingDtor(1);
            target = resolved;
        }
    }
    g.p = target;
    return (unsigned int)(bool)(result);
}
// sub_140890920  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::QueueRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of CombatPath; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_140890920: copy refcounted ptr at obj+0x38, call manager lookup, release holder, return result.
unsigned int CombatPathT_Generic_FindAttackLocation_Standard_None::ValidateTarget() {
    SKD_FN(140890920);
    RefHold holder;  // src: GUESS (medium)
    holder.p = (char*)this->request;
    if (holder.p)
        _InterlockedIncrement((volatile long*)(holder.p + 8));
    unsigned char lookup = CombatPathManager_QueueRequest((long long)CombatPathManager_pInstance, (long long)this, (Struct_1408dc9d0*)&holder.p);  // src: GUESS (medium)
    return (unsigned int)(unsigned char)(lookup);
}
// sub_140890990  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::CreateRequest  // src: LE_MAP (?CreateRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@MAEPAVCombatPathingRequest@@XZ, matched by vtable slot 0xb of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// sub_140890990: allocate CombatPathingRequest (0x170), fill from a1, swap into a1+0x38 with refcounts.
void* CombatPathT_Generic_FindAttackLocation_Standard_None::UpdatePathingRequest() {
    SKD_FN(140890990);
    Struct_140890990_request* request;  // src: GUESS (medium)  new CombatPathingRequest
    char* sharedRef;  // src: GUESS (medium)  refcounted pointer copied from this+0x40
    char* prevRequest;  // src: GUESS (medium)  current value of this+0x38

    // one-time init of the memory manager
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    request = (Struct_140890990_request*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x170, 0, 0);  // src: GUESS (low)
    if (request) {
        CombatPathingRequest_ctor_e4d90((void**)request);  // src: GUESS (low)
        request->_refCount = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicyFindAttackLocat_vftable;
        request->sharedRef = *(void**)&this->unk40;
        sharedRef = *(char**)&this->unk40;
        if (sharedRef)
            _InterlockedIncrement((volatile long*)(sharedRef + 8));
        request->sharedRef = sharedRef;
        request->searchCenterX = this->unk48;
        request->searchCenterY = this->searchCenterY;
        request->searchCenterZ = this->searchCenterZ;
        request->unk12C = this->unk54;
        CopyScatterTable(&request->visitedCells, &this->visitedCells);  // src: GUESS (low)
        _mm_storeu_si128((__m128i*)&request->searchPolicy, _mm_loadu_si128((__m128i*)((Struct_140890610_this*)this)->searchPolicy));
    } else {
        request = 0;
    }
    prevRequest = (char*)this->request;
    if ((char*)request == prevRequest)
        return this->request;
    // take a reference for the slot, then release the previous occupant
    if (request)
        _InterlockedIncrement((volatile long*)&request->refCount);
    this->request = request;
    if (!prevRequest)
        return request;  // src: GUESS (low)
    if (_InterlockedExchangeAdd((volatile long*)(prevRequest + 8), -1) == 1)
        ((PolymorphicObject*)prevRequest)->DeletingDtor(1);
    return this->request;
}
// sub_140890ac0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::UpdateCurrentRequest  // src: LE_MAP (?UpdateCurrentRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@MAEPAVCombatPathingRequest@@XZ, matched by vtable slot 0xc of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// Allocates a CombatPathingRequest copy of *(a1+0x38), swaps it into a1+0x38, releases the old one.
void* CombatPathT_Generic_FindAttackLocation_Standard_None::CloneRequest() {
    SKD_FN(140890ac0);
    try {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        Struct_140890ac0_copy* copy = (Struct_140890ac0_copy*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x170, 0, false);  // src: GUESS (medium)
        if (copy) {
            Struct_140890ac0_src* src = (Struct_140890ac0_src*)this->request;  // src: GUESS (medium)
            PathingRequest_ctor_e32b0(copy, src);  // src: GUESS (low)
            copy->vtbl = CombatPathingRequest_vftable;
            copy->unk100 = src->unk100;
            copy->unk104 = src->unk104;
            copy->unk108 = src->unk108;
            copy->lockPtr = src->lockPtr;
            Struct_140890ac0_lockPtr* lockPtr = (Struct_140890ac0_lockPtr*)src->lockPtr;  // src: GUESS (low)
            if (lockPtr)
                _InterlockedIncrement((volatile long*)lockPtr);
            copy->vtbl = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicyFindAttackLocat_vftable;
            Struct_140890ac0_subPtr* subPtr = (Struct_140890ac0_subPtr*)&copy->unk118;  // src: GUESS (low)
            *(void**)subPtr = src->unk118;
            Opaque_140890ac0_subReq* subReq = (Opaque_140890ac0_subReq*)src->unk118;  // src: GUESS (low)
            if (subReq)
                _InterlockedIncrement((volatile long*)((Struct_140890610_holder*)subReq)->refCount);
            *(void**)subPtr = subReq;
            subPtr->unk08 = src->unk120;
            subPtr->unk0C = src->unk124;
            subPtr->unk10 = src->unk128;
            subPtr->unk14 = src->unk12C;
            ++subPtr;
            CopyScatterTable(&copy->unk130, &src->unk130);  // src: GUESS (low)
            *(__m128i*)&copy->unk160 = *(__m128i*)((Struct_140890ac0_src_2*)src)->unk160;
        } else {
            copy = nullptr;
        }
        char* oldRequest = (char*)this->request;  // src: GUESS (medium)
        if ((char*)copy == oldRequest)
            return this->request;
        if (copy)
            _InterlockedIncrement((volatile long*)&copy->refCount);
        this->request = copy;
        if (!oldRequest)
            return copy;  // src: GUESS (low)
        if (_InterlockedExchangeAdd((volatile long*)(oldRequest + 8), -1) == 1)
            // vtbl slot 0 (__vecDelDtor), flags=1 frees the object
            ((PolymorphicObject*)oldRequest)->DeletingDtor(1);
        return this->request;
    } catch (...) {
        throw;
    }
}
// sub_140890c50  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
namespace {
// the base (CombatPath's destructor), the member at +0x38, and the class's own destructor body
struct PathBase_140890c50 {
    void* vtbl;          // 00
    char unk08[0x30];
    ~PathBase_140890c50() { CombatPath_dtor_d8c20(this); }
};
struct PathMember_140890c50 {
    char unk00[8];
    ~PathMember_140890c50() { sub_140891df0(this); }
};
struct PathDtor_140890c50 : PathBase_140890c50 {
    PathMember_140890c50 member;  // 38
    __forceinline ~PathDtor_140890c50() {
        vtbl = CombatPathT_CombatPathingGoalPolicyFindAttackLocation_CombatPathingSearchPolic_vftable;
        ((CombatPath*)this)->Stop();
    }
};
}

// sub_140890c50: scalar deleting destructor (vptr, base/member dtors, optional sized delete 0xA0)
// body: MUDCRAB (unmapped/support/Obj890c50.cpp)
unsigned long long* CombatPathT_Generic_FindAttackLocation_Standard_None::Destruct_140890c50(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140890c50);
    ((PathDtor_140890c50*)this)->~PathDtor_140890c50();
    if (flags & 1)
        operator_delete_sized(this, 0xa0);
    return (unsigned long long*)this;
}
