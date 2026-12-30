// CombatCoverSearchResult: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatCoverSearchResult.h
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatObject.h"
#include "types/NiRefObject.h"
#include "types/CombatCoverSearchResult.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/CombatProjectileAimController.h"
#include "types/CombatCoverSearch.h"
#include "global_names.h"  // global names

namespace {
// Struct_140814640_owner_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140814640_owner_2 {
    unsigned char _pad_0[0x80];
    unsigned char lock[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140814640_owner_2) == 0x88, "Struct_140814640_owner_2 layout");
}

namespace {
// Struct_140814640_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140814640_owner {
    unsigned char _pad_0[0x68];
    long long unk68;  // 68
};
static_assert(sizeof(Struct_140814640_owner) == 0x70, "Struct_140814640_owner layout");
}

namespace {
// Struct_140816150_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140816150_owner {
    unsigned char _pad_0[0x68];
    unsigned long long coverSearchResult;  // 68  src: GUESS (low) (field of CombatCoverSearch)
};
static_assert(sizeof(Struct_140816150_owner) == 0x70, "Struct_140816150_owner layout");
}

namespace {
// Struct_140814850_oldRef18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140814850_oldRef18 {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140814850_oldRef18) == 0xC, "Struct_140814850_oldRef18 layout");
}

// Opaque_140814810_stream: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140814810_stream;

namespace {
// Struct_140816150_guardState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140816150_guardState {
    int ownerThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140816150_guardState) == 0x8, "Struct_140816150_guardState layout");
}
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" long long NiRefObject_dtor_54f30(NiRefObject* self);  // 140854f30
extern "C" char DAT_1419452a8[];
struct VObj;
extern "C" void CombatObject_Save(void* stream, VObj* obj);  // 140854fa0
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(void* stream);  // 140855090
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_1419452a8[];
extern "C" volatile long DAT_14331c620;
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1432543b8;
extern "C" unsigned int DAT_1432543b4;
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

// sub_140814640  name: CombatCoverSearchResult::~CombatCoverSearchResult  // src: FO4_PDB (order: between 1408145f0 and 140814810; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 154, here 199)
// Dtor-style cleanup: reset vtable, release recursive lock guard, drop two refcounts, tail-call base dtor.
long long CombatCoverSearchResult::Destruct() {
    SKD_FN(140814640);
    (*(void**)this) = CombatCoverSearchResult_vftable;
    Struct_140814640_owner* owner = (Struct_140814640_owner*)this->coverSearch;  // src: GUESS (low)
    Struct_140816150_guardState* guard = 0;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor((void**)&guard, (volatile unsigned long*)((Struct_140814640_owner_2*)owner)->lock);
    owner->unk68 = 0;
    Struct_140816150_guardState* lockState = guard;  // src: GUESS (medium)
    if (lockState) {
        _mm_lfence();
        if (*(volatile int*)&lockState->ownerThread == (int)GetCurrentThreadId()) {
            if (*(volatile int*)&lockState->lockCount == 1) {
                lockState->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lockState->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockState->lockCount);
            }
        }
    }
    NiRefObject* ownedRef = (NiRefObject*)this->coverLocation;  // src: GUESS (low)
    if (ownedRef && _InterlockedExchangeAdd((volatile long*)&ownedRef->_refCount, -1) == 1) {
        ownedRef->DeleteThis();
    }
    CombatObject* ownedObj = this->coverSearch;  // src: GUESS (low)
    if (ownedObj && _InterlockedExchangeAdd((volatile long*)ownedObj + 2, -1) == 1) {
        ownedObj->DeleteThis();
    }
    return NiRefObject_dtor_54f30(this);
}

// sub_140814810  name: CombatCoverSearchResult::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatObject; the LE vtable of the class has the same number of slots and this function there; 47 of 47 other sourced functions in this slot have the name)
void CombatCoverSearchResult::SaveGame(Opaque_140814810_stream* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140814810);
    CombatObject_Save(apSaveGameBuffer, (VObj*)this->coverSearch);
    return CombatObject_Save(apSaveGameBuffer, (VObj*)this->coverLocation);
}

// sub_140814850  name: CombatCoverSearchResult::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of CombatObject; the LE vtable of the class has the same number of slots and this function there; 48 of 48 other sourced functions in this slot have the name)
__int64 CombatCoverSearchResult::Load(BGSLoadGameBuffer* stream /* src: FO4_PDB */ /* src: GUESS (high) */) {
    SKD_FN(140814850);
    CombatProjectileAimController* newRef = ReadTaggedObject_55090(stream);  // src: GUESS (medium) -- acquired ref for slot +0x10
    CombatObject* oldRef = this->coverSearch;  // src: GUESS (medium) -- previous ref in slot +0x10
    if ((void*)oldRef != (void*)newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)(&newRef->_refCount));
        this->coverSearch = newRef;
        // Release the old ref; free it when this was the last one.
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            ((NiRefObject*)oldRef)->DeleteThis();
    }
    CombatProjectileAimController* newRef18 = ReadTaggedObject_55090(stream);  // src: GUESS (medium) -- acquired ref for slot +0x18 [retyped newRef18 -> CombatProjectileAimController: GUESS (confidence: medium), read off the code]
    volatile Struct_140814850_oldRef18* oldRef18 = (Struct_140814850_oldRef18*)this->coverLocation;  // src: GUESS (medium) -- previous ref in slot +0x18
    if ((__int64)oldRef18 != (__int64)newRef18) {
        if (newRef18)
            _InterlockedIncrement((volatile long*)&newRef18->_refCount);
        this->coverLocation = newRef18;
        if (oldRef18) {
            // Release the old ref; return the destructor result when this was the last one.
            if (_InterlockedExchangeAdd((volatile long*)&oldRef18->refCount, -1) == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)oldRef18)->DeleteThis)((void*)oldRef18);
        }
    }
    return (__int64)newRef18;  // src: GUESS (low)
}

// sub_140816150  name: CombatCoverSearchResult::`scalar deleting destructor'  // src: LE_MAP (??_GCombatCoverSearchResult@@UAEPAXI@Z, matched by vtable slot 0x0 of CombatCoverSearchResult)
// CombatCoverSearchResult dtor: reset vtable, release guard lock and two refcounted members, optional delete (a2&1).
CombatCoverSearchResult* CombatCoverSearchResult::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140816150);
    Struct_140816150_guardState* guardState;  // src: GUESS (medium)
    *((void**)this) = CombatCoverSearchResult_vftable;
    Struct_140816150_owner* owner = (Struct_140816150_owner*)this->coverSearch;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor((void**)&guardState, (volatile unsigned long*)((Struct_140814640_owner_2*)owner)->lock);
    owner->coverSearchResult = 0;
    Struct_140816150_guardState* guardRecord = guardState;  // src: GUESS (medium)
    if (guardRecord) {
        _mm_lfence();
        if (guardRecord->ownerThread == (int)GetCurrentThreadId()) {
            if (guardRecord->lockCount == 1) {
                guardRecord->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&guardRecord->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&guardRecord->lockCount);
            }
        }
    }
    NiRefObject* refA = (NiRefObject*)this->coverLocation;  // src: GUESS (low)
    if (refA && _InterlockedExchangeAdd((volatile long*)&refA->_refCount, -1) == 1)
        refA->DeleteThis();
    NiRefObject* refB = (NiRefObject*)this->coverSearch;  // src: GUESS (low)
    if (refB && _InterlockedExchangeAdd((volatile long*)&refB->_refCount, -1) == 1)
        refB->DeleteThis();
    NiRefObject_dtor_54f30(this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}

#include <new>
namespace {
// the result as its constructor builds it: NiRefObject base, then a counted pointer to the search
struct CoverResultRefBase {
    void* vtbl;
    int refCount;  // 08
    __forceinline CoverResultRefBase() {
        vtbl = vtbl_1417fffb8;
        refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    }
};
struct CoverSearchPtr {
    CombatCoverSearch* ptr;
    __forceinline CoverSearchPtr(CombatCoverSearch* p) : ptr(p) {
        if (ptr)
            _InterlockedIncrement((volatile long*)&ptr->_refCount);
    }
};
struct CoverLocationPtr {
    void* ptr;
    __forceinline CoverLocationPtr() : ptr(nullptr) {}
};
// the vtable pointer is the result's own before the members are built
struct CoverResultVtbl : CoverResultRefBase {
    __forceinline CoverResultVtbl() { vtbl = vtbl_1419452a8; }
};
struct CombatCoverSearchResultShape : CoverResultVtbl {
    CoverSearchPtr search;  // 10
    CoverLocationPtr coverLocation;  // 18
    __forceinline CombatCoverSearchResultShape(CombatCoverSearch* a_search) : search(a_search) {
        search.ptr->coverSearchResult = (CombatCoverSearchResult*)this;
    }
};
}  // namespace

// sub_1408145f0  name: CombatCoverSearchResult::CombatCoverSearchResult  // src: FO4_PDB (CombatCoverSearchResult::CombatCoverSearchResult, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.891), agrees with candidate rank 1)
// Reconstruct sub_1408145f0: CombatCoverSearchResult constructor
// body: MUDCRAB (skyrim/ai/combat/CombatCoverSearchResult_8145f0.cpp)
CombatCoverSearchResult* CombatCoverSearchResult::Construct_1408145f0(CombatCoverSearch* search) {
    SKD_FN(1408145f0);
    new (this) CombatCoverSearchResultShape(search);
    return this;
}

// sub_140816e00  name: CombatCoverSearchResult::GetObjectType  // src: LE_MAP (?GetObjectType@CombatCoverSearchResult@@UBEIXZ, matched by vtable slot 0x2 of CombatCoverSearchResult)
// Function-local static getter with TLS-slot fast path; slow path inits "CombatCoverSearchResult" under _Init_thread guard.
unsigned CombatCoverSearchResult::GetObjectType_140816e00() {
    SKD_FN(140816e00);
    try {
        if (CombatCoverSearchResult_GetObjectType_16e00_guard <= *(int*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x2a08))
            return CombatCoverSearchResult_GetObjectType_16e00_static_int;
        crt_Init_thread_header(&CombatCoverSearchResult_GetObjectType_16e00_guard);
        if (CombatCoverSearchResult_GetObjectType_16e00_guard != -1)
            return CombatCoverSearchResult_GetObjectType_16e00_static_int;
        CombatCoverSearchResult_GetObjectType_16e00_static_int = BSCRC32_Hash("CombatCoverSearchResult");
        crt_Init_thread_footer(&CombatCoverSearchResult_GetObjectType_16e00_guard);
        return CombatCoverSearchResult_GetObjectType_16e00_static_int;
    } catch (...) {
        throw;
    }
}
