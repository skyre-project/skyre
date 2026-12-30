// CombatCoverSearch: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatCoverSearch.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatCoverSearch.cpp.
#include <stdint.h>
#include "types/CombatCoverSearch.h"
#include <windows.h>
#include <intrin.h>
#include "types/Struct_1408141f0.h"
#include "types/NiRefObject.h"
#include <string.h>
#include "types/Struct_140813880.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_1408141f0_refHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408141f0_refHolder {
    unsigned char _pad_0[0x18];
    void* coverLocation;  // 18  // src: FO4_PDB (confidence: medium) (CombatCoverSearchResult::spCoverLocation)
};
static_assert(sizeof(Struct_1408141f0_refHolder) == 0x20, "Struct_1408141f0_refHolder layout");
}

namespace {
// Struct_1408142c0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408142c0_owner {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408142c0_owner) == 0x8, "Struct_1408142c0_owner layout");
}
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_141945278[];
extern "C" long DAT_14331c620;
extern "C" void sub_140816a00(void*, char*);
namespace {
// Struct_1408141f0_recLock: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408141f0_recLock {
    int ownerThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408141f0_recLock) == 0x8, "Struct_1408141f0_recLock layout");
}
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* p);
extern "C" void BSTArrayHeapAllocator_dtor(void* p);
namespace {
struct RefObject {
    void** vtbl;
    volatile long refCount;
};
}
extern "C" unsigned int BSCRC32_Hash(const char* s);
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_1432543b0;
extern "C" unsigned DAT_1432543ac;

// sub_140813c70  name: CombatCoverSearch::AllPointsClear  // src: GUESS (confidence: medium) (loop checks points against a min distance)
// Checks whether all 3D points in the array at [self+0x38] are at least distance minDist from point point.
bool CombatCoverSearch::AllPointsClear(const float* point /* src: GUESS (medium) */, float minDist /* src: GUESS (medium) */) {
    SKD_FN(140813c70);
    unsigned int count = *(unsigned int*)&this->searchDataSecondaryThreatArray;  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (high)
    if (!count)
        return true;

    const float* pts = *(const float**)&this->searchDataThreatLocation;  // src: GUESS (medium)
    float px = point[0];  // src: GUESS (medium)
    float py = point[1];  // src: GUESS (medium)
    float pz = point[2];  // src: GUESS (medium)
    float minDistSq = minDist * minDist;  // src: GUESS (high)

    while (true) {
        const float* p = &pts[i * 3];  // src: GUESS (high)
        float dx = px - p[0];  // src: GUESS (high)
        float dy = py - p[1];  // src: GUESS (high)
        float dz = pz - p[2];  // src: GUESS (high)
        if ((dy * dy + dx * dx) + dz * dz < minDistSq)
            return false;
        if (++i >= count)
            return true;
    }
}

// sub_140814110  name: CombatCoverSearch::CombatCoverSearch  // src: FO4_PDB (??0CombatCoverSearch@@QEAA@AEBVCombatCoverSearchData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// CombatCoverSearch ctor: NiRefObject base init, refcount bump, member ctor at +0x10, zero tail fields.
CombatCoverSearch* CombatCoverSearch::Construct(char* initData /* src: GUESS (low) */) {
    SKD_FN(140814110);
    try {
        (*(void**)this) = NiRefObject_vftable;
        this->_refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        (*(void**)this) = CombatCoverSearch_vftable;
        // member sub-object lives at +0x10, which the header only shows as searchDataActorHandle
        // sub_140816a00 is CopyConstructRecordWithArray (known from the callee list)
        sub_140816a00(&this->searchDataActorHandle, initData);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    // tail fields; 0x74/0x7c/0x84 fall in undeclared padding, so they stay as raw stores
    this->coverSearchResult = 0;
    *(long long*)&this->coverLocation[0] = 0;  // src: GUESS (confidence: low) (read off the code: member none)
    *(long long*)&this->coverLocation[8] = 0;
    *(int*)&this->coverLocation[16] = 0;
    return this;  // src: GUESS (low)
}

// sub_1408141f0  name: CombatCoverSearch::SetCoverLocation  // src: LE_MAP (?SetCoverLocation@CombatCoverSearch@@QAEXABV?$NiPointer@VCombatCoverLocation@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
int CombatCoverSearch::SetCoverLocation(long long* srcRef /* src: GUESS (medium) */) {
    SKD_FN(1408141f0);
    Struct_1408141f0* srcObj = (Struct_1408141f0*)*srcRef;  // src: GUESS (medium)
    *(int*)&this->coverLocation = *(int*)&srcObj->coverLocationX;  // src: GUESS (confidence: low) (read off the code: member CombatCoverSearch)
    *(int*)&this->coverLocation[4] = *(int*)&srcObj->coverLocationY;
    *(int*)&this->coverLocation[8] = *(int*)&srcObj->coverLocationZ;
    Struct_1408141f0_recLock* ownerLock;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor((void**)&ownerLock, (volatile unsigned long*)&this->coverLocation[12]);
    int result = 0;  // src: GUESS (medium)
    Struct_1408141f0_refHolder* refHolder = (Struct_1408141f0_refHolder*)this->coverSearchResult;  // src: GUESS (medium)
    if (refHolder) {
        // Swap the held reference; the old one is released when its count drops to zero.
        NiRefObject* oldRef = (NiRefObject*)refHolder->coverLocation;  // src: GUESS (medium)
        long long newRef = *srcRef;  // src: GUESS (medium)
        if ((long long)oldRef != newRef) {
            if (newRef)
                _InterlockedIncrement((volatile long*)(newRef + 8));
            *(long long*)&refHolder->coverLocation = newRef;
            if (oldRef) {
                result = _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1);
                if (result == 1)
                    oldRef->DeleteThis();
            }
        }
    }
    Struct_1408141f0_recLock* recLock = ownerLock;  // src: GUESS (medium)
    if (recLock) {
        // Recursive lock release: owner thread drops one level, clears owner on last level.
        _mm_lfence();
        result = GetCurrentThreadId();
        if ((long)recLock->ownerThread == (long)result) {
            if ((long)recLock->lockCount == 1) {
                recLock->ownerThread = 0;
                _mm_mfence();
                result = _InterlockedCompareExchange((volatile long*)&recLock->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&recLock->lockCount);
            }
        }
    }
    return result;
}

// sub_1408142c0  name: CombatCoverSearch::ReleaseSearchLock  // src: GUESS (confidence: medium) (clears self+0x68, then unwinds a thread-owned recursive lock at self+0x80 owner id match, count decr)
// Thread-owned recursive lock release (guard at self+0x80); clears self+0x68 first.
unsigned long CombatCoverSearch::ReleaseSearchLock() {
    SKD_FN(1408142c0);
    DWORD status;  // src: GUESS (low)
    Struct_1408142c0_owner* ownerRaw;  // src: GUESS (medium) guard word read back by sub_140199fa0
    status = (DWORD)(ULONG_PTR)BSAutoLock_BSSpinLock_ctor((void**)&ownerRaw, (volatile unsigned long*)&this->coverLocation[12]);  // src: GUESS (low)
    this->coverSearchResult = nullptr;
    Struct_1408142c0_owner* owner = ownerRaw;  // src: GUESS (medium)
    if (owner) {
        _mm_lfence();
        status = GetCurrentThreadId();
        if ((DWORD)owner->ownerThread == status) {
            if ((long)owner->lockCount == 1) {
                owner->ownerThread = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)&owner->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&owner->lockCount);
            }
        }
    }
    return status;  // src: GUESS (low)
}

// sub_140813af0  name: CombatCoverSearch::~CombatCoverSearch  // src: LE_MAP (??1CombatCoverSearch@@UAE@XZ, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140813af0: release the refcounted object at +0x50, clear the container at +0x38 (zeroing its count at +0x48), then run its dtor.
void CombatCoverSearch::Destruct_140813af0() {
    SKD_FN(140813af0);
    Struct_140813880* self = (Struct_140813880*)this;
    try {
        NiRefObject* rc = (NiRefObject*)*(char**)&self->unk50;
        if (rc && _InterlockedExchangeAdd((volatile long*)&rc->_refCount, -1) == 1)
            rc->DeleteThis();
        char* c = (char*)&self->unk48;
        if (self->entries) {
            BSTArrayHeapAllocator_Deallocate(&self->entries);
            *(int*)c = 0;
        }
        BSTArrayBase_dtor_e0ca0(c);
        BSTArrayHeapAllocator_dtor(&self->entries);
    } catch (...) {
        throw;
    }
}

// sub_1408141b0  name: CombatCoverSearch::StartedSearch  // src: FO4_PDB (?StartedSearch@CombatCoverSearch@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 5.5 above the next one)
// sub_1408141b0: release refcounted object at this+0x60
void CombatCoverSearch::StartedSearch() {
    SKD_FN(1408141b0);
    RefObject** slot = (RefObject**)&this->searchDataAimController;
    RefObject* obj = *slot;
    if (obj) {
        *slot = nullptr;
        if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
            ((NiRefObject*)obj)->DeleteThis();
        }
    }
}

// sub_140816d00  name: CombatCoverSearch::GetObjectType  // src: LE_MAP (?GetObjectType@CombatCoverSearch@@UBEIXZ, matched by vtable slot 0x2 of CombatCoverSearch)
// sub_140816d00: TLS-generation-guarded lazy init of a cached unsigned keyed by "CombatCoverSearch".
unsigned CombatCoverSearch::GetObjectType_140816d00() {
    SKD_FN(140816d00);
    try {
        unsigned tlsSlot = g_tls_index;  // src: GUESS (medium) (TLS slot index read from global)
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsSlot * 8);  // src: GUESS (medium) (per-thread data block from TLS array)
        if (CombatCoverSearch_GetObjectType_16d00_guard <= tlsBlock->initThreadEpoch) {
            return CombatCoverSearch_GetObjectType_16d00_static_int;
        }
        crt_Init_thread_header(&CombatCoverSearch_GetObjectType_16d00_guard);
        if (CombatCoverSearch_GetObjectType_16d00_guard != -1) {
            return CombatCoverSearch_GetObjectType_16d00_static_int;
        }
        CombatCoverSearch_GetObjectType_16d00_static_int = BSCRC32_Hash("CombatCoverSearch");
        crt_Init_thread_footer(&CombatCoverSearch_GetObjectType_16d00_guard);
        return CombatCoverSearch_GetObjectType_16d00_static_int;
    } catch (...) {
        throw;
    }
}
