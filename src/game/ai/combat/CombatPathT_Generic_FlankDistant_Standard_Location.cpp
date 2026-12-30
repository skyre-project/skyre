// CombatPathT_Generic_FlankDistant_Standard_Location -- class file (docs/code-layout.md): methods REHOMED from src/game/ai/combat/CombatPathT/CombatPathT_p3.cpp by our tools:
// retail proves their `this` is a CombatPathT_Generic_FlankDistant_Standard_Location (it reaches members CombatPathT_Generic_FlankDistant_Standard_Location has beyond its CombatPathT part, or passes
// `this` to such a method). Methods of CombatPathT's class files keep their address tags and SKD_FN markers.
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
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
#include "types/CombatPathT_Generic_FlankDistant_Standard_Location.h"
#include "global_names.h"  // global names
#include "types/PathingRequest.h"
#include "types/Struct_CombatPathT_request.h"

namespace {
// Struct_140893e90_handle: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140893e90_handle {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140893e90_handle) == 0x10, "Struct_140893e90_handle layout");
}

namespace {
// Struct_140893e90_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140893e90_this {
    unsigned char _pad_0[0x78];
    unsigned char destination[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140893e90_this) == 0x80, "Struct_140893e90_this layout");
}

namespace {
// Struct_140894220_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140894220_request {
    void* _refCount;                        // 00  src: GUESS (low) (field of CombatPathingRequest)
    unsigned char refCount[0x110];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int flankReferenceX;                // 118  src: GUESS (low)
    unsigned int flankReferenceY;                // 11C  src: GUESS (low)
    unsigned int flankReferenceZ;                // 120  src: GUESS (medium)
    unsigned int flankCenterX;                // 124  src: GUESS (low)
    unsigned int flankCenterY;                // 128  src: GUESS (medium)
    unsigned int flankCenterZ;                // 12C  src: GUESS (medium)
    unsigned int unk130;                // 130
    unsigned char _pad_134[0x4];
    unsigned char searchPolicy[0x8];  // 138  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140894220_request) == 0x140, "Struct_140894220_request layout");
}

namespace {
// Struct_140894340_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140894340_request {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char refCount[0x110];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk118;                // 118
    unsigned int unk11C;                // 11C
    unsigned int unk120;                // 120
    unsigned int unk124;                // 124
    unsigned int unk128;                // 128
    unsigned int unk12C;                // 12C
    unsigned int unk130;                // 130
    unsigned char _pad_134[0x4];
    unsigned char unk138[0x8];  // 138  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140894340_request) == 0x140, "Struct_140894340_request layout");
}
namespace {
// Struct_140894340_source: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140894340_source {
    unsigned char _pad_0[0x118];
    unsigned int unk118;                // 118
    unsigned int unk11C;                // 11C
    unsigned int unk120;                // 120
    unsigned int unk124;                // 124
    unsigned int unk128;                // 128
    unsigned int unk12C;                // 12C
    unsigned int unk130;                // 130
    unsigned char _pad_134[0x4];
    unsigned char unk138[0x1];  // 138 only its address is used: extent unknown
};
static_assert(sizeof(Struct_140894340_source) == 0x13C, "Struct_140894340_source layout");
}
extern "C" char* PathingStreamSaveGame_ctor(char* a, char* b);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void** a);  // 1407ac2b0
extern "C" void CombatPathingSearchPolicyStandard_SaveGame(char* self, void* w);  // 1408e44b0
extern "C" long long CombatPathDestinationLocation_SaveGame(char* self, BGSSaveGameBuffer* w);  // 1408db8f0
extern "C" void sub_14089b620(char* self, void* w);
namespace {
struct Holder {
    void* slot[4];
    ~Holder() { PathingStreamSaveGame_dtor((void**)this); }
};
}
extern "C" char* PathingStreamLoadGame_ctor(char* a, char* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void** a);  // 1407abb00
extern "C" void CombatPathingSearchPolicyStandard_LoadGame(char* a, BGSLoadGameBuffer* b);  // 1408e45b0
extern "C" void CombatPathDestinationLocation_LoadGame(char* a, BGSLoadGameBuffer* b);  // 1408db940
extern "C" void CombatPath_Queue(CombatPath* self);  // 1408d8fd0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" bool Actor_SetPathfindingGoal_a56b0(char* self, char** param_2);  // 1406a56b0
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
namespace {
struct RefGuard {
    void* p;
    ~RefGuard() {
        if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), 0xFFFFFFFF) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14195c818[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void CombatPathingRequest_ctor_87c50(void* self, void* other);  // 140887c50
extern "C" char DAT_14195c7a8[];
extern "C" void operator_delete_sized(void* self, unsigned int size) throw(...);  // 1415a743c

// sub_140893e90  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@)
long long CombatPathT_Generic_FlankDistant_Standard_Location::SaveGame_140893e90(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(140893e90);
    {
        Holder h;  // src: GUESS (low)
        ((CombatPath*)this)->CombatPath::SaveGame(buf);
        PathingStreamSaveGame_ctor((char*)&h, (char*)buf);
        // Take a reference (refcount at +8) on the handle before using it.
        Struct_140893e90_handle* handle = (Struct_140893e90_handle*)this->request;  // src: GUESS (medium)
        if (handle)
            _InterlockedIncrement((volatile long*)handle->refCount);
        (*(void (**)(void*, void*))(*(char**)&h + 0x60))(&h, &handle);
        // handleVtbl aliases the same object; its slot 0 is the release path.
        void (***handleVtbl)(void*, int) = (void (***)(void*, int))handle;  // src: GUESS (medium)
        if (handle && _InterlockedExchangeAdd((volatile long*)handle->refCount, -1) == 1)
            ((PolymorphicObject*)handleVtbl)->DeletingDtor(1);
    }
    sub_14089b620((char*)&this->unk40, buf);
    CombatPathingSearchPolicyStandard_SaveGame((char*)&this->searchPolicy[0], buf);
    return CombatPathDestinationLocation_SaveGame((char*)((Struct_140893e90_this*)this)->destination, buf);
}
// sub_140893f40  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@)
long long CombatPathT_Generic_FlankDistant_Standard_Location::LoadGame_140893f40(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140893f40);
    void* handle[4];  // src: GUESS (medium)
    Struct_140893e90_handle* rawObj;  // src: GUESS (medium)
    ((CombatPath*)this)->CombatPath::LoadGame(stream);
    PathingStreamLoadGame_ctor((char*)handle, (char*)stream);
    rawObj = 0;
    (*(void (**)(void*, void**))(*(char**)handle + 0x68))(handle, (void**)&rawObj);
    Struct_140893e90_handle* newObj = rawObj;  // src: GUESS (medium)
    if (newObj)
        _InterlockedIncrement((volatile long*)newObj->refCount);
    Struct_140893e90_handle* oldObj = (Struct_140893e90_handle*)this->request;  // src: GUESS (medium)
    if (newObj != oldObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)newObj->refCount);
        this->request = newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)oldObj->refCount, -1) == 1)
            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
    }
    if (newObj && _InterlockedExchangeAdd((volatile long*)newObj->refCount, -1) == 1)
        ((PolymorphicObject*)newObj)->DeletingDtor(1);
    void* rawRef = rawObj;  // src: GUESS (low)
    if (rawObj && _InterlockedExchangeAdd((volatile long*)rawObj->refCount, -1) == 1)
        ((PolymorphicObject*)rawRef)->DeletingDtor(1);
    PathingStreamLoadGame_dtor(handle);
    stream->LoadDataEndian(&this->unk40, 0xCu);
    stream->LoadDataEndian(&this->unk4C, 0xCu);
    stream->LoadDataEndian(&this->unk58, 4u);
    CombatPathingSearchPolicyStandard_LoadGame((char*)&this->searchPolicy[0], stream);
    CombatPathDestinationLocation_LoadGame((char*)((Struct_140893e90_this*)this)->destination, stream);
    if ((int)this->state == 6) {
        CombatPath_Queue((CombatPath*)this);
    }
    return 0;
}
// sub_1408940d0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation>::StartRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0x9 of CombatPath; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned int CombatPathT_Generic_FlankDistant_Standard_Location::TryRefreshTarget() {
    SKD_FN(1408940d0);
    ObjRel g;  // src: GUESS (medium) owns a ref on the looked-up object, released at exit
    g.p = 0;
    char didLookup = 0;  // src: GUESS (medium) set once the handle lookup succeeds
    // splitlocal_fix: retail stack record rsp+0x60..0x6c {v8 +0x0, lookupFlag +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v8[0x0 + 0x10];  // src: GUESS (low) stack record holding handleKey and the flag
    using slf_v8_t0 = unsigned;
    slf_v8_t0& handleKey = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x0 + 0x0);  // src: GUESS (medium) handle id copied from this+0x10
    static_assert(sizeof(slf_v8_t0) <= 0x8, "splitlocal_fix: v8 overruns its retail slot");
    using slf_v8_t1 = volatile int;
    slf_v8_t1& lookupFlag = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x0 + 0x8);  // src: GUESS (low) volatile flag set when lookup succeeds
    static_assert(sizeof(slf_v8_t1) <= 0x4, "splitlocal_fix: lookupFlag overruns its retail slot");
    lookupFlag = 0;
    handleKey = this->actor;
    char* resolved = 0;  // src: GUESS (medium) object returned by the handle lookup
    char* extra = 0;  // src: GUESS (low) reference taken from this+0x38
    bool result = false;  // src: GUESS (medium) return value of the test
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleKey, &resolved);
    char* obj = resolved;  // src: GUESS (medium)
    if (resolved) {
        extra = (char*)this->request;
        if (extra)
            _InterlockedIncrement((volatile long*)(extra + 8));
        obj = resolved;
        didLookup = 1;
        lookupFlag = 1;
        if (Actor_SetPathfindingGoal_a56b0(obj, &extra))
            result = true;
    }
    if (didLookup) {
        char* held = extra;  // src: GUESS (medium)
        if (held) {
            if (_InterlockedExchangeAdd((volatile long*)(held + 8), -1) - 1 == 0)
                ((PolymorphicObject*)held)->DeletingDtor(1);
            obj = resolved;
        }
    }
    g.p = obj;
    return (unsigned int)(bool)(result);
}
// sub_1408941b0  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation>::QueueRequest  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of CombatPath; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1408941b0: AddRef a1->+0x38 holder, call sub_1408dc9d0 with it, release holder (vtbl[0] on last ref), return bool.
unsigned int CombatPathT_Generic_FlankDistant_Standard_Location::ResolveDestinationRef_1408941b0() {
    SKD_FN(1408941b0);
    RefGuard holder;  // src: GUESS (medium) (ref-counted guard over the +0x38 object)
    holder.p = this->request;
    if (holder.p)
        _InterlockedIncrement((volatile long*)((Struct_140893e90_handle*)holder.p)->refCount);
    bool ok = CombatPathManager_QueueRequest(CombatPathManager_pInstance, this, &holder.p);  // src: GUESS (medium) (manager lookup result)
    return (unsigned int)(unsigned char)(ok);
}
// sub_140894220  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation>::CreateRequest  // src: LE_MAP (?CreateRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@@@MAEPAVCombatPathingRequest@@XZ, matched by vtable slot 0xb of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@)
void* CombatPathT_Generic_FlankDistant_Standard_Location::SetPathingRequest() {
    SKD_FN(140894220);
    Struct_140894220_request* request;  // ((char*)this): GUESS (medium) (new CombatPathingRequest, or null on alloc failure)
    // lazy-init of the memory manager singleton
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatPathingRequest* alloc = (CombatPathingRequest*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x148, 0, 0);  // ((char*)this): GUESS (medium) (raw allocation)
    request = (Struct_140894220_request*)alloc;
    if (alloc) {
        alloc->Construct();
        request->_refCount = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicyFlankDistant_Co_vftable;
        request->flankReferenceX = this->unk40;
        request->flankReferenceY = this->unk44;
        request->flankReferenceZ = this->flankReferenceZ;
        request->flankCenterX = this->unk4C;
        request->flankCenterY = this->flankCenterY;
        request->flankCenterZ = this->flankCenterZ;
        request->unk130 = this->unk58;
        _mm_storeu_si128((__m128i*)&request->searchPolicy,
                         _mm_loadu_si128((__m128i*)&this->searchPolicy[0]));
    } else {
        request = 0;
    }
    // swap the refcounted request held at (char*)&this->unk38
    char* oldRequest = (char*)this->request;  // ((char*)this): GUESS (medium) (previous request)
    if ((char*)request == oldRequest)
        return this->request;
    if (request)
        _InterlockedIncrement((volatile long*)&request->refCount);
    this->request = request;
    if (!oldRequest)
        return request;  // ((char*)this): GUESS (low)
    if (_InterlockedExchangeAdd((volatile long*)&((PathingRequest*)oldRequest)->_refCount, -1) == 1)
        ((PolymorphicObject*)oldRequest)->DeletingDtor(1);
    return this->request;
}
// sub_140894340  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation>::UpdateCurrentRequest  // src: LE_MAP (?UpdateCurrentRequest@?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@@@MAEPAVCombatPathingRequest@@XZ, matched by vtable slot 0xc of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@)
// Lazy-init, allocate and copy-construct a CombatPathingRequestGeneric (0x148 bytes), then swap it into self+0x38 with refcount release.
void* CombatPathT_Generic_FlankDistant_Standard_Location::CopyOnWriteRequest() {
    SKD_FN(140894340);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_140894340_request* request = (Struct_140894340_request*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x148, 0, 0);  // src: GUESS (medium) MemoryManager allocation
    if (request) {
        Struct_140894340_source* source = (Struct_140894340_source*)this->request;  // src: GUESS (medium) current held request
        CombatPathingRequest_ctor_87c50(request, source);  // src: GUESS (low)
        request->vtbl = CombatPathingRequestGeneric_CombatPathingRequestGeneric_CombatPathingGoalPolicyFlankDistant_Co_vftable;
        request->unk118 = source->unk118;
        request->unk11C = source->unk11C;
        request->unk120 = source->unk120;
        request->unk124 = source->unk124;
        request->unk128 = source->unk128;
        request->unk12C = source->unk12C;
        request->unk130 = source->unk130;
        _mm_storeu_si128((__m128i*)&request->unk138, _mm_loadu_si128((__m128i*)&source->unk138));
    } else {
        request = 0;
    }
    char* previous = (char*)this->request;  // src: GUESS (medium) old held request
    if ((char*)request == previous)
        return this->request;
    if (request)
        _InterlockedIncrement((volatile long*)&request->refCount);
    this->request = request;
    if (!previous)
        return request;  // src: GUESS (low)
    if (_InterlockedExchangeAdd((volatile long*)(previous + 8), -1) == 1)
        ((PolymorphicObject*)previous)->DeletingDtor(1);
    return this->request;
}
#include "types/NiRefObject.h"
extern "C" void CombatPath_dtor_d8c20(void* path) throw(...);  // 1408d8c20
namespace {
// the parts of a CombatPathT that its destructor releases: the path base and the reference to the request at 0x38
struct CombatPathDtorBase {
    unsigned char unk00[0x38];
    ~CombatPathDtorBase() { CombatPath_dtor_d8c20(this); }
};
struct CombatPathRequestRef {
    NiRefObject* object;
    ~CombatPathRequestRef() {
        NiRefObject* held = object;
        if (held && _InterlockedExchangeAdd((volatile long*)&held->_refCount, -1) == 1)
            ((PolymorphicObject*)held)->DeletingDtor(1);
    }
};
struct FlankPathDtor : CombatPathDtorBase {
    CombatPathRequestRef request;
    ~FlankPathDtor() {
        *(void**)this = CombatPathT_CombatPathingGoalPolicyFlankDistant_CombatPathingSearchPolicyStand_vftable;
        ((CombatPath*)this)->Stop();
    }
};
// the class's operator delete
inline void DeleteFlankPath(void* object) noexcept { operator_delete_sized(object, 0x98); }
}

// sub_140894490  name: CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation>::`scalar deleting destructor'  // src: LE_MAP (??_G?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$CombatPathT@V?$CombatPathRequestGeneric@VCombatPathingGoalPolicyFlankDistant@@VCombatPathingSearchPolicyStandard@@@@VCombatPathDestinationLocation@@)
// body: MUDCRAB (leaves/RefPathDeletingDtor.cpp)
long long* CombatPathT_Generic_FlankDistant_Standard_Location::Destruct_140894490(unsigned int flags /* src: GUESS (medium) */) throw(...) {
    SKD_FN(140894490);
    ((FlankPathDtor*)this)->~FlankPathDtor();
    // bit 0 requests freeing the object itself
    if (flags & 1)
        DeleteFlankPath(this);
    return (long long*)this;
}
