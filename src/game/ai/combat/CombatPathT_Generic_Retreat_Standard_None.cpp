// CombatPathT_Generic_Retreat_Standard_None -- class file (docs/code-layout.md): methods REHOMED from src/game/ai/combat/CombatPathT/CombatPathT_p4.cpp by our tools:
// retail proves their `this` is a CombatPathT_Generic_Retreat_Standard_None (it reaches members CombatPathT_Generic_Retreat_Standard_None has beyond its CombatPathT part, or passes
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
#include "types/CombatPathT_Generic_Retreat_Standard_None.h"
#include "global_names.h"  // global names
#include "types/Struct_CombatPathT_request.h"

namespace {
// Struct_ReleaseGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140888d30_oldRequest: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140888d30_oldRequest {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14088c670_owner: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14088c670_owner {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140888d30_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140888d30_this {
    unsigned char _pad_0[0x50];
    unsigned char searchPolicy[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140888d30_this) == 0x58, "Struct_140888d30_this layout");
}

namespace {
// Struct_140888d30_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140888d30_request {
    void* _refCount;                        // 00  src: GUESS (low) (field of CombatPathingRequest)
    unsigned char refCount[0x110];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int unk118;                         // 118
    int unk11C;                         // 11C
    int unk120;                         // 120
    int unk124;                         // 124
    unsigned char searchPolicy[0x8];          // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140888d30_request) == 0x130, "Struct_140888d30_request layout");
}

namespace {
// Struct_14088c950_copy: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088c950_copy {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0x110];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int unk118;                         // 118
    int unk11C;                         // 11C
    int unk120;                         // 120
    int unk124;                         // 124
    unsigned char unk128[0x8];          // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14088c950_copy) == 0x130, "Struct_14088c950_copy layout");
}

// Opaque_14088c950_allocated: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14088c950_allocated;
namespace {
// Struct_14088c950_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14088c950_src {
    unsigned char _pad_0[0x118];
    int unk118;                         // 118
    int unk11C;                         // 11C
    int unk120;                         // 120
    int unk124;                         // 124
    float unk128;                       // 128
};
static_assert(sizeof(Struct_14088c950_src) == 0x12C, "Struct_14088c950_src layout");
}
extern "C" char DAT_14195b450[];
extern "C" void CombatPath_dtor_d8c20(unsigned long long* self);  // 1408d8c20
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14195b4c0[];
extern "C" CombatPathingRequest* CombatPathingRequest_ctor_e4d90(void** self);  // 1408e4d90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSCRC32_Hash(const char* s);  // 140854f50
extern "C" unsigned CombatNavmeshSearch_GetSearchPolicy(void);  // 140861130
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" unsigned CombatPathingGoalPolicyRetreat_GetClassType(void);  // 140889a80
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143254fc8;
extern "C" int DAT_143254fc4;
extern "C" int DAT_143254fd8;
extern "C" int DAT_143254fd4;
extern "C" int DAT_143254ec8;
extern "C" int DAT_143254ec4;
namespace {
struct EhScope {
    volatile int sink;
    EhScope() : sink(0) {}
    ~EhScope() { sink = 1; }
};
}
extern "C" char* PathingStreamLoadGame_ctor(char* a, char* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void** a);  // 1407abb00
extern "C" void CombatPath_Queue(CombatPath* self);  // 1408d8fd0
extern "C" void CombatPathingGoalPolicyRetreat_LoadGame(char* self, BGSLoadGameBuffer* r);  // 1408ee740
extern "C" void CombatPathingSearchPolicyStandard_LoadGame(char* self, BGSLoadGameBuffer* r);  // 1408e45b0
extern "C" void* DAT_143254a80;
extern "C" unsigned char CombatPathManager_QueueRequest(void* mgr, void* obj, void** out);  // 1408dc9d0
namespace {
struct Ref {
    char* p;
    __forceinline ~Ref() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" char* PathingStreamSaveGame_ctor(char* a, char* b);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void** a);  // 1407ac2b0
extern "C" void CombatPathingGoalPolicyRetreat_SaveGame(char* self, BGSSaveGameBuffer* w);  // 1408ee6e0
extern "C" long long CombatPathingSearchPolicyStandard_SaveGame(char* self, void* w);  // 1408e44b0
namespace {
struct ObjGuard {
    void* d[5];
    ObjGuard(char* b) { PathingStreamSaveGame_ctor((char*)d, b); }
    ~ObjGuard() { PathingStreamSaveGame_dtor(d); }
};
struct RefGuard {
    char* p;
    RefGuard(char* self) {
        char* obj = *(char**)(self + 0x38);  // src: GUESS (medium) refcounted object at self+0x38
        p = obj;
        if (obj) _InterlockedIncrement((volatile long*)(obj + 8));
    }
    ~RefGuard() {
        char* held = p;  // src: GUESS (medium) same object, released here
        if (held && _InterlockedExchangeAdd((volatile long*)(held + 8), -1) == 1)
            ((PolymorphicObject*)held)->DeletingDtor(1);
    }
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool Actor_SetPathfindingGoal_a56b0(char* self, char** param_2);  // 1406a56b0
namespace {
struct ReleaseGuard {
    char* p;
    ~ReleaseGuard() {
        if (p && (_InterlockedDecrement((volatile long*)&((Struct_ReleaseGuard_p*)p)->unk28[0]) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_ReleaseGuard_p*)p)->unk20[0])->DeleteThis();
    }
};
}
extern "C" void CombatPathingRequest_ctor_87c50(void* self, void* src);  // 140887c50
namespace {
// the 0x38 bytes of the path in front of its request; the CombatPath part is destroyed last
struct PathBase_140888690 {
    unsigned char unk00[0x38];
    ~PathBase_140888690() {
        CombatPath_dtor_d8c20((unsigned long long*)this);
    }
};
// the request the path holds at +0x38: its last reference destroys the object
struct RequestRef_140888690 {
    char* p;
    ~RequestRef_140888690() {
        char* held = p;  // read once; the object is not reloaded after the interlocked release
        if (held && _InterlockedExchangeAdd((volatile long*)(held + 8), -1) == 1)
            ((PolymorphicObject*)held)->DeletingDtor(1);
    }
};
// the path's own part: the vtable is set, the path is stopped, then the request and the base are released
struct PathBody_140888690 : PathBase_140888690 {
    RequestRef_140888690 request;
    ~PathBody_140888690() {
        (*(void**)this) = CombatPathT_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_C_vftable;
        ((CombatPath*)this)->Stop();
    }
};
}

// sub_140888690  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// body: MUDCRAB (leaves/RefPathDeletingDtor.cpp)
unsigned long long* CombatPathT_Generic_Retreat_Standard_None::Destruct_140888690(unsigned int freeMemory /* src: GUESS (high) */) noexcept {
    SKD_FN(140888690);
    ((PathBody_140888690*)this)->~PathBody_140888690();
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x68);
    return ((unsigned long long*)this);
}
// sub_140888d30  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::CreateRequest  // src: LE_MAP (?CreateRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@MAEPAVCombatPathingRequest@@XZ, matched by vtable slot 0xb of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// sub_140888d30: allocates a CombatPathingRequestGeneric (0x138 bytes), copies request fields from a1, and swaps it into a1+0x38 with refcounting.
void* CombatPathT_Generic_Retreat_Standard_None::CreatePathingRequest() {
    SKD_FN(140888d30);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140888d30_request* request = (Struct_140888d30_request*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x138, 0, 0);  // src: GUESS (medium)
    if (request) {
        CombatPathingRequest_ctor_e4d90((void**)request);  // src: GUESS (low)
        request->_refCount = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicyRetreat_CombatP_vftable;
        request->unk118 = (this->unk40);
        request->unk11C = this->unk44;
        request->unk120 = this->unk48;
        request->unk124 = this->unk4C;
        _mm_storeu_si128((__m128i*)&request->searchPolicy, _mm_loadu_si128((__m128i*)((Struct_140888d30_this*)this)->searchPolicy));
    } else {
        request = 0;
    }
    // Swap the new request into (char*)&this->unk38, releasing the previous one.
    char* oldRequest = (char*)this->request;  // src: GUESS (medium)
    if ((char*)request == oldRequest)
        return this->request;
    if (request)
        _InterlockedIncrement((volatile long*)&request->refCount);
    this->request = request;
    if (!oldRequest)
        return request;  // src: GUESS (low)
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140888d30_oldRequest*)oldRequest)->refCount[0], -1) == 1)
        ((PolymorphicObject*)oldRequest)->DeletingDtor(1);
    return this->request;
}
// sub_14088ab70  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::GetObjectType  // src: LE_MAP (?GetObjectType@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UBEIXZ, matched by vtable slot 0x2 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
// sub_14088ab70: lazily-initialised combat-path hash cache (thread-safe static guards, TLS generation check)
unsigned CombatPathT_Generic_Retreat_Standard_None::GetRuntimeTypeHash() {
    SKD_FN(14088ab70);
    EhScope scope;
    // per-thread TLS block; the generation slot is compared against each guard
    int* tlsGen = (int*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x2a08);  // src: GUESS (medium)
    if (CombatPathT_GetTypeHash_guard > *tlsGen) {
        crt_Init_thread_header(&CombatPathT_GetTypeHash_guard);
        if (CombatPathT_GetTypeHash_guard == -1) {
            if (CombatPathT_GetTypeHash_guard_2 > *tlsGen) {
                crt_Init_thread_header(&CombatPathT_GetTypeHash_guard_2);
                if (CombatPathT_GetTypeHash_guard_2 == -1) {
                    unsigned reqHash = BSCRC32_Hash("CombatPathRequestHover");  // src: GUESS (medium)
                    unsigned mixedHash = CombatPathingGoalPolicyRetreat_GetClassType() ^ reqHash;  // src: GUESS (low)
                    CombatPathT_GetTypeHash_static_int = CombatNavmeshSearch_GetSearchPolicy() ^ mixedHash;
                    crt_Init_thread_footer(&CombatPathT_GetTypeHash_guard_2);
                }
            }
            int hoverHash = CombatPathT_GetTypeHash_static_int;  // src: GUESS (medium)
            if (CombatPathT_GetObjectType_d6ff0_guard > *tlsGen) {
                crt_Init_thread_header(&CombatPathT_GetObjectType_d6ff0_guard);
                if (CombatPathT_GetObjectType_d6ff0_guard == -1) {
                    CombatPathT_GetObjectType_d6ff0_static_int = BSCRC32_Hash("CombatPathDestinationNone");
                    crt_Init_thread_footer(&CombatPathT_GetObjectType_d6ff0_guard);
                }
            }
            int noneHash = CombatPathT_GetObjectType_d6ff0_static_int;  // src: GUESS (medium)
            g_CombatPathT_GetObjectType_8ab70_int = hoverHash ^ noneHash ^ (int)BSCRC32_Hash("CombatPathT");
            crt_Init_thread_footer(&CombatPathT_GetTypeHash_guard);
        }
    }
    return g_CombatPathT_GetObjectType_8ab70_int;
}
// sub_14088bda0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
long long CombatPathT_Generic_Retreat_Standard_None::Load_14088bda0(BGSLoadGameBuffer* reader /* src: GUESS (low) */) {
    SKD_FN(14088bda0);
    void* fetcher[4];  // src: GUESS (low) (object filled by sub_1407abae0, vtable+0x68 fetch)
    char* newRef;  // src: GUESS (medium) (out-param of the vtable fetch)
    ((CombatPath*)this)->CombatPath::LoadGame(reader);
    PathingStreamLoadGame_ctor((char*)fetcher, (char*)reader);
    newRef = 0;
    (*(void (**)(void*, void*))(*(char**)fetcher + 0x68))(fetcher, &newRef);
    char* ref = newRef;  // src: GUESS (medium) (refcounted copy of newRef)
    if (newRef)
        _InterlockedIncrement((volatile long*)(newRef + 8));
    char* oldRef = (char*)this->request;  // src: GUESS (medium) (previous refcounted value held at +0x38)
    if (ref != oldRef) {
        if (ref)
            _InterlockedIncrement((volatile long*)(ref + 8));
        this->request = ref;
        // release old value when this was its last reference
        if (oldRef && _InterlockedExchangeAdd((volatile long*)(oldRef + 8), -1) == 1)
            ((PolymorphicObject*)oldRef)->DeletingDtor(1);
    }
    if (ref && _InterlockedExchangeAdd((volatile long*)(ref + 8), -1) == 1)
        ((PolymorphicObject*)ref)->DeletingDtor(1);
    if (newRef && _InterlockedExchangeAdd((volatile long*)(newRef + 8), -1) == 1)
        ((PolymorphicObject*)newRef)->DeletingDtor(1);
    PathingStreamLoadGame_dtor(fetcher);
    CombatPathingGoalPolicyRetreat_LoadGame((char*)&this->unk40, reader);
    CombatPathingSearchPolicyStandard_LoadGame((char*)((Struct_140888d30_this*)this)->searchPolicy, reader);
    if ((int)this->state == 6) {
        CombatPath_Queue((CombatPath*)this);
    }
    return 0;
}
// sub_14088bf00  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::QueueRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of CombatPath; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_14088bf00: copy-addref a1->+0x38 ref, call sub_1408dc9d0 with it, release the ref (vtbl[0] on last), return bool result.
unsigned int CombatPathT_Generic_Retreat_Standard_None::IsDestinationValid() {
    SKD_FN(14088bf00);
    // Holds a addref'd copy of the object at this+0x38 so it stays alive across the call.
    Ref ref;  // src: GUESS (medium)
    ref.p = (char*)this->request;
    if (ref.p)
        _InterlockedIncrement((volatile long*)(ref.p + 8));
    unsigned char result = CombatPathManager_QueueRequest(CombatPathManager_pInstance, this, (void**)&ref.p);  // src: GUESS (medium)
    return (unsigned int)(unsigned char)(result);
}
// sub_14088c1e0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
long long CombatPathT_Generic_Retreat_Standard_None::SaveGame_14088c1e0(BGSSaveGameBuffer* buf /* src: GUESS (medium) save buffer forwarded to all save routines */) {
    SKD_FN(14088c1e0);
    ((CombatPath*)this)->CombatPath::SaveGame(buf);
    {
        ObjGuard g((char*)buf);
        RefGuard r((char*)this);
        (*(void (**)(void*, void*))(*(char**)g.d + 0x60))(g.d, &r.p);
    }
    CombatPathingGoalPolicyRetreat_SaveGame((char*)&this->unk40, buf);
    return CombatPathingSearchPolicyStandard_SaveGame((char*)((Struct_140888d30_this*)this)->searchPolicy, buf);
}
// sub_14088c670  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::StartRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x9 of CombatPath; the LE vtable of the same class and base has the same number of slots (13) and this function there)
// Reads a ref-counted pointer via sub_1402676c0, optionally bumps/calls sub_1406a56b0, releases refs; returns success flag.
unsigned int CombatPathT_Generic_Retreat_Standard_None::UpdateTargetRef() {
    SKD_FN(14088c670);
    ReleaseGuard g = {nullptr};
    // splitlocal_fix: retail stack record rsp+0x60..0x6c {handle +0x0, acquired +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v8[0x0 + 0x10];
    using slf_v8_t0 = unsigned;
    slf_v8_t0& handle = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x0 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v8_t0) <= 0x8, "splitlocal_fix: handle overruns its retail slot");
    using slf_v8_t1 = int;
    slf_v8_t1& acquired = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x0 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v8_t1) <= 0x4, "splitlocal_fix: acquired overruns its retail slot");
    acquired = 0;
    bool has_ref = false;  // src: GUESS (medium)
    unsigned char result;  // src: GUESS (medium)
    handle = this->actor;
    char* ref_ptr = 0;  // src: GUESS (medium)
    char* owner = 0;  // src: GUESS (low)
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &ref_ptr);
    g.p = ref_ptr;
    if (ref_ptr) {
        owner = (char*)this->request;
        if (owner)
            _InterlockedIncrement((volatile long*)&((Struct_14088c670_owner*)owner)->refCount[0]);
        has_ref = true;
        acquired = 1;
        if (Actor_SetPathfindingGoal_a56b0(ref_ptr, &owner))
            result = 1;
        else
            result = 0;
    } else {
        result = 0;
    }
    if (has_ref) {
        if (owner) {
            // drop the extra count taken above; last release runs the object's vtbl dtor
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_14088c670_owner*)owner)->refCount[0], -1) == 1)
                ((PolymorphicObject*)owner)->DeletingDtor(1);
        }
    }
    return (unsigned int)(unsigned char)(result);
}
// sub_14088c950  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>::UpdateCurrentRequest  // src: LE_MAP (?UpdateCurrentRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@@@MAEPAVCombatPathingRequest@@XZ, matched by vtable slot 0xc of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyRetreat@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationNone@@)
void* CombatPathT_Generic_Retreat_Standard_None::Clone() {
    SKD_FN(14088c950);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Opaque_14088c950_allocated* allocated = (Opaque_14088c950_allocated*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x138, 0, 0);  // src: GUESS (medium) MemoryManager allocation
    Struct_14088c950_copy* copy = (Struct_14088c950_copy*)allocated;  // src: GUESS (medium) new object
    if (copy) {
        Struct_14088c950_src* src = (Struct_14088c950_src*)this->request;  // src: GUESS (medium) current shared object
        CombatPathingRequest_ctor_87c50(copy, src);  // src: GUESS (low)
        copy->vtbl = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicyRetreat_CombatP_vftable;
        copy->unk118 = src->unk118;
        copy->unk11C = src->unk11C;
        copy->unk120 = src->unk120;
        copy->unk124 = src->unk124;
        _mm_storeu_ps((float*)&copy->unk128, _mm_loadu_ps(&src->unk128));
    } else {
        copy = 0;
    }
    char* old = (char*)this->request;  // src: GUESS (medium) previously held object
    if ((char*)copy == old)
        return this->request;
    if (copy)
        _InterlockedIncrement((volatile long*)&copy->refCount);  // take a reference for the new holder
    this->request = copy;
    if (!old)
        return copy;  // src: GUESS (low)
    // last reference dropped: destroy the old object through its vtable slot 0 (scalar deleting dtor)
    if (_InterlockedExchangeAdd((volatile long*)(old + 8), -1) == 1) {
        CombatPathT* dead = (CombatPathT*)old;  // src: GUESS (low) object whose last reference was dropped
        dead->__vecDelDtor(1);
    }
    return this->request;
}
