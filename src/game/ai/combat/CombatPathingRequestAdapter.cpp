// CombatPathingRequestAdapter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathingRequestAdapter.h
#include "polymorphic_object.h"
#include "types/BSPathingRequest.h"
#include "types/CombatPathingRequestAdapter.h"
#include <intrin.h>
#include "types/CombatPathingRequest.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/PathingRequestFly.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408e6740_member118: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e6740_member118 {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408e6740_member118) == 0x10, "Struct_1408e6740_member118 layout");
}

namespace {
// Struct_1408ef190_oldRequest: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ef190_oldRequest {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ef190_oldRequest) == 0x10, "Struct_1408ef190_oldRequest layout");
}
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char* PathingStreamSaveGame_ctor(char* a, char* b);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void** a);  // 1407ac2b0
namespace {
struct Guard {
    void* v[4];
    Guard() {}
    ~Guard() { PathingStreamSaveGame_dtor(v); }
};
}
extern "C" char* PathingStreamLoadGame_ctor(char* a, char* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void** a);  // 1407abb00
namespace {
struct Scope {
    char obj[32];  // opaque object storage filled by sub_1407abae0
    ~Scope() { PathingStreamLoadGame_dtor((void**)obj); }
};
}
extern "C" void PathingRequest_dtor(void** a);  // 1404e3290
extern "C" char DAT_141954488[];
extern "C" char DAT_141968878[];
extern "C" int DAT_143255908;
extern "C" int DAT_143255904;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141969080[];
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

// sub_1408e5330  name: CombatPathingRequestAdapter::CopyTo  // src: LE_MAP (?CopyTo@CombatPathingRequestAdapter@@UBEXPAVBSPathingRequest@@@Z, matched by vtable slot 0x2 of CombatPathingRequestAdapter)
void CombatPathingRequestAdapter::CopyTo(BSPathingRequest* dst__p /* src: GUESS (medium) */) {
    SKD_FN(1408e5330);
    CombatPathingRequestAdapter* dst = (CombatPathingRequestAdapter*)dst__p;
    // Base request is copied first; the adapter's extra fields follow.
    this->BSPathingRequest::CopyTo(dst);
    dst->actorHandle = (int)this->actorHandle;
    dst->flags = (int)this->flags;
    dst->searchRadius = (int)this->searchRadius;
    volatile long* srcRef = (volatile long*)this->updatingPath;  // src: GUESS (medium)
    volatile long* dstRef = *(volatile long**)&dst->updatingPath;  // src: GUESS (medium)
    if (srcRef != dstRef) {
        // Take a reference on the new object before releasing the old one.
        if (srcRef)
            _InterlockedIncrement(srcRef);
        *(volatile long**)&dst->updatingPath = srcRef;
        if (dstRef && _InterlockedExchangeAdd(dstRef, -1) == 1) {
            BSPathingSolution_dtor((char*)dstRef);
            operator_delete_sized((char*)dstRef, 0xb0);
        }
    }
    long long srcPtr = (long long)this->request;  // src: GUESS (low)
    long long dstPtr = (long long)dst->request;  // src: GUESS (low)
    if (srcPtr != dstPtr) {
        if (srcPtr)
            _InterlockedIncrement((volatile long*)(srcPtr + 8));
        *(long long*)&dst->request = srcPtr;
        if (dstPtr) {
            if (_InterlockedExchangeAdd((volatile long*)(dstPtr + 8), -1) == 1)
                return (void)((long long)((PolymorphicObject*)dstPtr)->DeletingDtor(1));
        }
    }
    return;  // src: GUESS (low)
}

// sub_1408e5430  name: CombatPathingRequestAdapter::SaveGame  // src: LE_MAP (?SaveGame@CombatPathingRequestAdapter@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0xb of CombatPathingRequestAdapter)
// sub_1408e5430: calls sub_1408e50d0, builds a guard via sub_1407ac290, virtual dispatch at +0x60 on a1+0x118, then guard dtor.
void CombatPathingRequestAdapter::SaveGame(char* context /* src: GUESS (low) */) {
    SKD_FN(1408e5430);
    this->CombatPathingRequest::SaveGame((BGSSaveGameBuffer*)context);
    Guard g;  // src: GUESS (medium)
    PathingStreamSaveGame_ctor((char*)g.v, context);
    // Virtual slot 0x60 of the object held in the guard, passed the adapter's trailing field at 0x118.
    (*(void (**)(void*, char*))(*(char**)g.v + 0x60))(g.v, (char*)&this->request);
}

// sub_1408e5490  name: CombatPathingRequestAdapter::LoadGame  // src: LE_MAP (?LoadGame@CombatPathingRequestAdapter@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0xc of CombatPathingRequestAdapter)
// sub_1408e5490: calls sub_1408e51e0, builds a scoped object via sub_1407abae0, dispatches vslot +0x68 on it, releases via dtor.
void CombatPathingRequestAdapter::LoadGame(BGSLoadGameBuffer* ctx /* src: GUESS (low) */) {
    SKD_FN(1408e5490);
    this->CombatPathingRequest::LoadGame(ctx);
    Scope scope;  // src: GUESS (medium) scoped helper, released by its destructor
    PathingStreamLoadGame_ctor(scope.obj, (char*)ctx);
    // vslot +0x68 (slot 13) on the helper; receives a pointer to the adapter's unk118 field
    (*(void (**)(void*, char*))(*(char**)scope.obj + 0x68))(scope.obj, (char*)&this->request);
}

// sub_1408e6740  name: CombatPathingRequestAdapter::`scalar deleting destructor'  // src: LE_MAP (??_GCombatPathingRequestAdapter@@UAEPAXI@Z, matched by vtable slot 0x0 of CombatPathingRequestAdapter)
// CombatPathingRequest scalar deleting dtor: release members at +0x118/+0x110, optional sized delete(0x120).
CombatPathingRequestAdapter* CombatPathingRequestAdapter::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408e6740);
    Struct_1408e6740_member118* member118 = (Struct_1408e6740_member118*)((void**)this)[0x23];  // src: GUESS (medium) (refcounted member at +0x118)
    if (member118 && _InterlockedExchangeAdd((volatile long*)&member118->refCount, -1) == 1)
        ((PolymorphicObject*)member118)->DeletingDtor(1);
    volatile long* member110 = (volatile long*)((void**)this)[0x22];  // src: GUESS (medium) (refcounted member at +0x110)
    *((void**)this) = CombatPathingRequest_vftable;  // reset vtable before releasing the second member
    if (member110 && _InterlockedExchangeAdd(member110, -1) == 1) {
        BSPathingSolution_dtor((char*)member110);  // PathingTaskData::Clear
        operator_delete_sized((void*)member110, 0xb0);
    }
    PathingRequest_dtor((void**)this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x120);
    return this;
}

// sub_1408ef190  name: CombatPathingRequestAdapter::CombatPathingRequestAdapter  // src: LE_MAP (??0CombatPathingRequestAdapter@@QAE@PAVBSPathingRequest@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// CombatPathingRequestAdapter ctor: base init, vptr set, refcounted holder swap, then sub_1411cbb10 hook.
CombatPathingRequestAdapter* CombatPathingRequestAdapter::Construct(PathingRequestFly* request /* src: GUESS (medium) */) {
    SKD_FN(1408ef190);
    this->CombatPathingRequest::Construct();
    *((void**)this) = CombatPathingRequestAdapter_vftable;
    // slot 0x118 (index 0x23) holds the adapter's held request pointer
    ((void**)this)[0x23] = 0;
    // refcount is at +8 of the holder
    if (request)
        _InterlockedIncrement((volatile long*)&request->_refCount);
    void* oldRequest = ((void**)this)[0x23];  // src: GUESS (medium)
    if (((char*)request) != oldRequest) {
        if (request)
            _InterlockedIncrement((volatile long*)&request->_refCount);
        ((void**)this)[0x23] = request;
        // release the previous holder if this was its last reference
        if (oldRequest && _InterlockedExchangeAdd((volatile long*)((Struct_1408ef190_oldRequest*)oldRequest)->refCount, -1) == 1)
            ((PolymorphicObject*)oldRequest)->DeletingDtor(1);
    }
    // drop the extra reference taken above
    if (request && _InterlockedExchangeAdd((volatile long*)&request->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const PathingRequestFly_vtbl**)request)->__vecDelDtor)(request, 1);
    ((BSPathingRequest*)((void**)this)[0x23])->BSPathingRequest::CopyTo(this);
    return this;
}

// sub_1408e7bd0  name: CombatPathingRequestAdapter::GetType  // src: LE_MAP (?GetType@CombatPathingRequestAdapter@@UBEIXZ, matched by vtable slot 0x1 of CombatPathingRequestAdapter)
// sub_1408e7bd0: TLS-indexed lazy-init getter for the CombatPathingRequestAdapter id (guard + cached int).
// static
int CombatPathingRequestAdapter::GetType_1408e7bd0() {
    SKD_FN(1408e7bd0);
    try {
        char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (medium) TEB thread-local storage array
        unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium) index of this module's TLS slot
        char* threadBlock = ((char**)tlsBase)[(unsigned long long)tlsSlot];  // src: GUESS (medium) per-thread data block
        unsigned int fieldOff = 0x2a08;  // src: GUESS (low) offset of the cached counter inside the block
        // Fast path: the cached id is valid for this thread's generation.
        if (CombatPathUtilities_GetPathingRequest_guard <= *(int*)(threadBlock + fieldOff))
            return CombatPathUtilities_GetPathingRequest_static_int;
        crt_Init_thread_header(&CombatPathUtilities_GetPathingRequest_guard);
        if (CombatPathUtilities_GetPathingRequest_guard != -1)
            return CombatPathUtilities_GetPathingRequest_static_int;
        unsigned resultId = 0;  // src: GUESS (medium) out-param holding the freshly requested id
        // DAT_141969080 is the adapter name string; the lookup (BSCRC32-style hash) turns it into an id.
        BSCRC32_GenerateCRC_e2240(&resultId, str_CombatPathingRequestAdapter, 0);
        CombatPathUtilities_GetPathingRequest_static_int = resultId;
        crt_Init_thread_footer(&CombatPathUtilities_GetPathingRequest_guard);
        return CombatPathUtilities_GetPathingRequest_static_int;
    } catch (...) {
        throw;
    }
}
