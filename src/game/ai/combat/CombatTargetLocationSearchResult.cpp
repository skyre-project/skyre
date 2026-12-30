// CombatTargetLocationSearchResult: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatTargetLocationSearchResult.h
#include "types/_nested.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatObject.h"
#include "types/NiRefObject.h"
#include "types/CombatTargetLocationSearchResult.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/CombatProjectileAimController.h"
#include "types/CombatTargetLocationSearch.h"
#include "global_names.h"  // global names

namespace {
// Struct_14085d380_lockOwner: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14085d380_lockOwner {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x58];
    unsigned char resultLock[0x8];  // 70  src: GUESS (low) (field of CombatTargetLocationSearch)
};
static_assert(sizeof(Struct_14085d380_lockOwner) == 0x78, "Struct_14085d380_lockOwner layout");
}

namespace {
// Struct_14085a7c0_owner_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085a7c0_owner_2 {
    unsigned char _pad_0[0x70];
    unsigned char resultLock[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14085a7c0_owner_2) == 0x78, "Struct_14085a7c0_owner_2 layout");
}

namespace {
// Struct_14085a7c0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085a7c0_owner {
    unsigned char _pad_0[0x10];
    void* searchResult;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14085a7c0_owner) == 0x18, "Struct_14085a7c0_owner layout");
}

namespace {
// Struct_14085a7c0_spinLock: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14085a7c0_spinLock {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14085a7c0_spinLock) == 0x8, "Struct_14085a7c0_spinLock layout");
}
extern "C" char DAT_141954728[];
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void** NiRefObject_dtor_54f30(NiRefObject* self);  // 140854f30
struct VObj;
extern "C" void CombatObject_Save(void* stream, VObj* obj);  // 140854fa0
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(void* stream);  // 140855090
extern "C" void operator_delete_sized();  // 1415a743c
namespace {
struct LockRel {
    void* p;
    ~LockRel() {
        if (p) {
            _mm_lfence();
            if (*(volatile unsigned long*)p == GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)p)->lockCount == 1) {
                    *(volatile long*)p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)p + 1, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)p + 1);
                }
            }
        }
    }
};
}
namespace {
// Struct_14085a770_targetLocationSearch: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085a770_targetLocationSearch {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_14085a770_targetLocationSearch) == 0x18, "Struct_14085a770_targetLocationSearch layout");
}
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_141954728[];
extern "C" volatile long DAT_14331c620;
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143254b4c;
extern "C" unsigned DAT_143254b48;
extern "C" char str_1419558e0[];

// sub_14085a7c0  name: CombatTargetLocationSearchResult::~CombatTargetLocationSearchResult  // src: FO4_PDB (order: between 14085a770 and 14085a990; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 148, here 196)
// sub_14085a7c0: CombatTargetLocationSearchResult dtor body (vptr reset, lock release, two refcount releases, tail-call base dtor)
void** CombatTargetLocationSearchResult::Destruct() {
    SKD_FN(14085a7c0);
    (*(void**)this) = CombatTargetLocationSearchResult_vftable;
    Struct_14085a7c0_owner* owner = (Struct_14085a7c0_owner*)this->targetLocationSearch;  // src: GUESS (medium)
    Struct_14085a7c0_spinLock* lockGuard;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor((void**)&lockGuard, (volatile unsigned long*)((Struct_14085a7c0_owner_2*)owner)->resultLock);
    owner->searchResult = 0;
    Struct_14085a7c0_spinLock* spinLock = lockGuard;  // src: GUESS (medium)
    if (spinLock) {
        _mm_lfence();
        // spin lock: +0 owner thread id, +4 recursion count
        if (*(volatile unsigned long*)&spinLock->ownerThread == GetCurrentThreadId()) {
            if (*(volatile unsigned long*)&spinLock->lockCount == 1) {
                spinLock->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&spinLock->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&spinLock->lockCount);
            }
        }
    }
    CombatProjectileAimController* holder = this->targetLocation;  // src: GUESS (low)
    if (holder && _InterlockedExchangeAdd((volatile long*)&holder->_refCount, -1) == 1)
        ((NiRefObject*)holder)->DeleteThis();
    CombatObject* ownerRef = this->targetLocationSearch;  // src: GUESS (low)
    if (ownerRef && _InterlockedExchangeAdd((volatile long*)&ownerRef->_refCount, -1) == 1)
        ((NiRefObject*)ownerRef)->DeleteThis();
    return NiRefObject_dtor_54f30(this);
}

// sub_14085a990  name: CombatTargetLocationSearchResult::SaveGame  // src: LE_MAP (?SaveGame@CombatTargetLocationSearchResult@@UBEXPAVBGSSaveGameBuffer@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
void CombatTargetLocationSearchResult::SaveGame(BGSSaveGameBuffer* stream) {
    SKD_FN(14085a990);
    CombatObject_Save(stream, (VObj*)this->targetLocationSearch);
    CombatObject_Save(stream, (VObj*)this->targetLocation);
}

// sub_14085a9d0  name: CombatTargetLocationSearchResult::LoadGame  // src: LE_MAP (?LoadGame@CombatTargetLocationSearchResult@@UAEXPAVBGSLoadGameBuffer@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_14085a9d0: swap two refcounted pointers at a1+0x10/+0x18 from sub_140855090(a2), releasing old values.
long long CombatTargetLocationSearchResult::LoadBinary(BGSLoadGameBuffer* stream /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(14085a9d0);
    CombatProjectileAimController* newRef10 = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    CombatObject* oldRef10 = this->targetLocationSearch;  // src: GUESS (medium)
    if (((volatile long*)oldRef10) != (volatile long*)newRef10) {
        // Take a reference on the new object before dropping the old one.
        if (newRef10)
            _InterlockedIncrement((volatile long*)(&newRef10->_refCount));
        this->targetLocationSearch = newRef10;
        if (oldRef10 && _InterlockedExchangeAdd((volatile long*)oldRef10 + 2, -1) == 1)
            oldRef10->DeleteThis();
    }
    CombatProjectileAimController* newRef18 = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile CombatProjectileAimController* oldRef18 = this->targetLocation;  // src: GUESS (medium)
    if ((volatile long*)oldRef18 != (volatile long*)newRef18) {
        // Same swap as above for the second slot.
        if (newRef18)
            _InterlockedIncrement((volatile long*)(&newRef18->_refCount));
        this->targetLocation = newRef18;
        if (oldRef18) {
            if (_InterlockedExchangeAdd((volatile long*)&oldRef18->_refCount, -1) == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldRef18)->DeleteThis)((volatile long*)oldRef18);
        }
    }
    return (long long)newRef18;
}

// sub_14085d380  name: CombatTargetLocationSearchResult::~CombatTargetLocationSearchResult  // src: EXE (RTTI CombatTargetLocationSearchResult; destructor slot 0 of vtbl_141954728)
// CombatTargetLocationSearchResult::~CombatTargetLocationSearchResult (deleting variant when a2&1)
CombatTargetLocationSearchResult* CombatTargetLocationSearchResult::DeletingDtor(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(14085d380);
    *((void**)this) = CombatTargetLocationSearchResult_vftable;
    Struct_14085d380_lockOwner* lockOwner = (Struct_14085d380_lockOwner*)this->targetLocationSearch;  // src: GUESS (low)
    void* guardLock = 0;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor(&guardLock, (volatile unsigned long*)lockOwner->resultLock);
    lockOwner->unk10 = nullptr;
    {
        LockRel guard = {guardLock};  // src: GUESS (medium)
    }
    NiRefObject* refHandleA = (NiRefObject*)this->targetLocation;  // src: GUESS (low)
    if (refHandleA && _InterlockedExchangeAdd((volatile long*)&refHandleA->_refCount, -1) == 1)
        refHandleA->DeleteThis();
    NiRefObject* refHandleB = (NiRefObject*)this->targetLocationSearch;  // src: GUESS (low)
    if (refHandleB && _InterlockedExchangeAdd((volatile long*)&refHandleB->_refCount, -1) == 1)
        refHandleB->DeleteThis();
    NiRefObject_dtor_54f30(this);
    if ((deleteFlag & 1) != 0)
        ((void (*)(void*, unsigned int))(void*)&operator_delete_sized)(this, 0x20);
    return this;
}

#include <new>
namespace {
// CombatTargetLocationSearchResult as its constructor builds it: reference counted object, two references
struct SearchResultRefObject {
    void* vtbl;
    volatile long refCount;
    SearchResultRefObject() {
        vtbl = vtbl_1417fffb8;
        refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    }
};
struct SearchResultVtbl : SearchResultRefObject {
    SearchResultVtbl() { vtbl = vtbl_141954728; }
};
struct SearchRef {
    CombatTargetLocationSearch* search;
    SearchRef(CombatTargetLocationSearch* source) : search(source) {
        if (source)
            _InterlockedIncrement((volatile long*)&source->_refCount);
    }
};
struct LocationRef {
    void* location;
    LocationRef() : location(0) {}
};
struct SearchResultView : SearchResultVtbl {
    SearchRef targetLocationSearch;
    LocationRef targetLocation;
    SearchResultView(CombatTargetLocationSearch* source) : targetLocationSearch(source) {
        ((Struct_14085a770_targetLocationSearch*)targetLocationSearch.search)->unk10 = (char*)this;
    }
};
}

// sub_14085a770  name: CombatTargetLocationSearchResult::CombatTargetLocationSearchResult  // src: EXE (RTTI NiRefObject; stores vtbl_1417fffb8 as its own vptr)
// CombatTargetLocationSearchResult::ctor (sub_14085a770)
// body: MUDCRAB (skyrim/ai/combat/CombatTargetLocationSearchResult_85a770.cpp)
CombatTargetLocationSearchResult* CombatTargetLocationSearchResult::Construct_14085a770(CombatTargetLocationSearch* search) {
    SKD_FN(14085a770);
    return (CombatTargetLocationSearchResult*)new (this) SearchResultView(search);
}

// sub_1408612c0  name: CombatTargetLocationSearchResult::GetObjectType  // src: LE_MAP (?GetObjectType@CombatTargetLocationSearchResult@@UBEIXZ, LE matcher vtable pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 2)
unsigned CombatTargetLocationSearchResult::GetObjectType_1408612c0() {
    SKD_FN(1408612c0);
    try {
        if (CombatTargetLocationSearchResult_GetObjectType_612c0_guard <= *(int*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x2A08))
            return CombatTargetLocationSearchResult_GetObjectType_612c0_static_int;
        crt_Init_thread_header(&CombatTargetLocationSearchResult_GetObjectType_612c0_guard);
        if (CombatTargetLocationSearchResult_GetObjectType_612c0_guard != -1)
            return CombatTargetLocationSearchResult_GetObjectType_612c0_static_int;
        CombatTargetLocationSearchResult_GetObjectType_612c0_static_int = BSCRC32_Hash(str_CombatTargetLocationSearchResult);
        crt_Init_thread_footer(&CombatTargetLocationSearchResult_GetObjectType_612c0_guard);
        return CombatTargetLocationSearchResult_GetObjectType_612c0_static_int;
    } catch (...) {
        throw;
    }
}
