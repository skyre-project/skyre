// MemoryManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MemoryManager.h
#include "types/BSSmallBlockAllocator.h"
#include "try_catch_rethrow_wrapper.h"
#include "types/ScrapHeap.h"
#include "types/MemoryManager.h"
#include "mem_tag_scope_local_tls.h"
#include <intrin.h>
#include "module_tls_alloc_fields.h"
#include <string.h>
#include <stddef.h>
#include "types/Struct_14063b4b0.h"
#include "types/Struct_140ce4c40.h"
#include "types/IMemoryStoreBase.h"
#include "types/CompactingStore__Store.h"
#include "types/Struct_1415e3f40.h"
#include "types/Struct_1415e3d60.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cdd7e0_tls_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cdd7e0_tls_2 {
    unsigned char _pad_0[0x6D0];
    unsigned char scrapHeap[0x8];  // 6D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cdd7e0_tls_2) == 0x6D8, "Struct_140cdd7e0_tls_2 layout");
}

namespace {
// Struct_140cdd7e0_unk6C0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cdd7e0_unk6C0 {
    unsigned char _pad_0[0x90];
    long long next;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cdd7e0_unk6C0) == 0x98, "Struct_140cdd7e0_unk6C0 layout");
}

namespace {
// Struct_140cdd7e0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cdd7e0_obj {
    unsigned char _pad_0[0x90];
    void* next;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cdd7e0_obj) == 0x98, "Struct_140cdd7e0_obj layout");
}
struct Opaque_14063b3d0_result;
struct Opaque_14063b3d0_inner;

// Opaque_14063b3d0_block16: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14063b3d0_block16;

// Opaque_14063b3d0_block8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14063b3d0_block8;

namespace {
// Struct_140cdd7e0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cdd7e0_tls {
    unsigned char _pad_0[0x6C0];
    void* threadScrapHeap;  // 6C0  // src: FO4_PDB (pthreadScrapHeap)
    unsigned char _pad_6C8[0xA0];
    unsigned int memContext;  // 768  // src: LE_MAP (etMemContextS)
    unsigned char _pad_76C[0x4];
};
static_assert(sizeof(Struct_140cdd7e0_tls) == 0x770, "Struct_140cdd7e0_tls layout");
}
extern "C" void* DAT_143281448;
extern "C" void* BSNiAllocator_ctor(void*);  // 140eae590
extern "C" void* sub_140eaea00(void*, void*);
extern "C" void NiMemManager_SDMInit();  // 140eae4f0
extern "C" {
unsigned Return0x4000000_3bce0(void);
extern "C" void ScrapHeap_ctor(void* heap, unsigned long long, unsigned long long, const char* name);  // 140cdf4e0
extern const char* PTR_s_ScrapHeap_Thread_1420cc9a0;  // "ScrapHeap Thread" default name
extern "C" unsigned long _tls_index;  // module TLS index
}
extern "C" __declspec(dllimport) void free(void*);
extern "C" __declspec(dllimport) void _aligned_free(void*);
extern "C" void* DAT_143273b78;
extern "C" void CompactingStore_Store_DeallocatePinned(void* pool, void*, int b, void* p);  // 140ce5660
extern "C" char BSSmallBlockAllocator_QBlockInStore(void* heap, void* p);  // 140cea520
// find owning heap
namespace {
struct IHeap {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Free(void** p);  // vtable slot 5 (+0x28)
};
struct PoolRange {
    char pad[0x10];
    void* lo;  // +0x10
    char pad2[0x08];
    void* hi;  // +0x20
};
}
extern "C" {
__declspec(dllimport) int __stdcall GlobalMemoryStatusEx(void* status);
__declspec(dllimport) void __stdcall Sleep(unsigned long ms);
__declspec(dllimport) __declspec(noreturn) void __cdecl exit(int code);
int MessageBoxA_dec50(void* hwnd, const char* text, const char* caption, unsigned type);  // MessageBoxA thunk
void MemoryManager_SpecifyPools(void* mm);
void MemoryManager_RegisterMemoryManager(void* mm);
void BSThreadEvent_InitSDM(void);
extern void* DAT_143273b78;  // zero-size allocation sentinel
extern char DAT_143273b88[];  // sentinel storage
}
namespace {
struct MemoryStatusEx {  // MEMORYSTATUSEX
    unsigned long dwLength;
    unsigned long dwMemoryLoad;
    unsigned long long ullTotalPhys;
    unsigned long long ullAvailPhys;
    unsigned long long ullTotalPageFile;
    unsigned long long ullAvailPageFile;
    unsigned long long ullTotalVirtual;
    unsigned long long ullAvailVirtual;
    unsigned long long ullAvailExtendedVirtual;
};

struct TagScope_140cde810 {  // restores the alloc tag on exit
    unsigned saved;
    explicit TagScope_140cde810(unsigned v) {
        saved = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140cde810() { core1_tlsAllocTag = saved; }
};
}
namespace {
// Struct_140cdd180_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cdd180_elem {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140cdd180_elem) == 0x8, "Struct_140cdd180_elem layout");
}
// Opaque_140cdd180_entries: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cdd180_entries;
// Opaque_140cdd180_ownedBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cdd180_ownedBuf;
// Opaque_140cdd180_slotArray: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cdd180_slotArray;
namespace {
}
extern "C" void MemoryManager_Free_0bac0(void* p);  // 14010bac0
extern "C" void BSThreadEvent_KillSDM();  // 140ceb3d0
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
struct CompactingStore__Store;
struct IMemoryHeap;
struct MemoryManager;
namespace {
// Struct_140cdd2f0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cdd2f0_unk00 {
    unsigned char _pad_0[0x6A8];
    unsigned char unk6A8[0x8];  // 6A8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cdd2f0_unk00) == 0x6B0, "Struct_140cdd2f0_unk00 layout");
}
namespace {
// Struct_140cdd2f0_tlsSlots: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cdd2f0_tlsSlots {
    Struct_140cdd2f0_unk00* tlsBlock;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cdd2f0_tlsSlots) == 0x8, "Struct_140cdd2f0_tlsSlots layout");
}
namespace {
// Struct_140cdd2f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cdd2f0_self {
    unsigned char _pad_0[0x28];
    void* heap;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x400];
    void* smallBlockAllocator;          // 430  // src: FO4_PDB (confidence: high) (MemoryManager::pSmallBlockAllocator)
    void* compactingStore;              // 438  // src: FO4_PDB (confidence: high) (MemoryManager::pCompactingStore)
};
static_assert(sizeof(Struct_140cdd2f0_self) == 0x440, "Struct_140cdd2f0_self layout");
}
extern "C" unsigned DAT_14369a278;
extern "C" unsigned char CompactingStore_Store_Allocate(char* self, int z1, int z2, long long result, __int64 bytes, int alignment, __int64 kept, char canGrow, char canCommit);  // 140ce4c40
extern "C" unsigned int MemoryManager_ProcessMemoryProblem(MemoryManager* a, IMemoryHeap* b, unsigned int c, void* d);  // 140cdde40
extern "C" void CompactingStore_Store_FlushBatchDeallocates(void* self);  // 140ce5450
extern "C" void CompactingStore_Store_RequestCompactForSize(CompactingStore__Store* self, unsigned long long p);  // 140ce5840
namespace {
// Struct_140cdd4f0_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cdd4f0_tlsBlock {
    unsigned char _pad_0[0x6B4];
    int inPMPCount;                         // 6B4  // src: FO4_PDB (uiinPMPCount)
    unsigned int passNumber;                // 6B8  // src: FO4_PDB (uipassNumber)
    unsigned char _pad_6BC[0x4];
};
static_assert(sizeof(Struct_140cdd4f0_tlsBlock) == 0x6C0, "Struct_140cdd4f0_tlsBlock layout");
}
// Opaque_140ce5570_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce5570_a3;
// Opaque_140ce5570_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce5570_a2;
extern "C" __int64 CompactingStore_Compact(Struct_140ce4c40* p, Opaque_140ce5570_a2* a, Opaque_140ce5570_a3* b, __int64 c, unsigned int d);
extern "C" int MemoryManager_ProcessMemoryProblemImpl(Struct_14063b4b0* self, IMemoryStoreBase* param_2, unsigned int curState, char* param_4);
extern "C" void BSTEventSource_SendEvent_dec60(void* o, void* arg);  // 140cdec60
extern "C" void* GetPairs3Instance(void);  // 140cdeea0
extern "C" void CompactingStore_Store_RequestDecommit(void* p, unsigned char a);  // 140ce5710
extern "C" void CompactingStore_Store_RequestFullCompact(CompactingStore__Store* self);  // 140ce57b0
// Opaque_140cdd780_unset: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cdd780_unset;
namespace {
}
extern "C" void* CompactingStore_Store_RequestStepMerge(char* self);  // 140ce58b0
namespace {
// Struct_1415e3f40_ancestor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e3f40_ancestor {
    unsigned char _pad_0[0x8];
    long long next;                    // 08  src: GUESS (medium)
    void* right;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1];
    char isNil;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_1415e3f40_ancestor) == 0x20, "Struct_1415e3f40_ancestor layout");
}
namespace {
// Struct_1415e3f40_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e3f40_entry {
    unsigned char _pad_0[0xC];
    char isExternal;  // 0C  src: GUESS (low)
    unsigned char _pad_D[0xB];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
    long long unk20;  // 20
};
static_assert(sizeof(Struct_1415e3f40_entry) == 0x28, "Struct_1415e3f40_entry layout");
}
namespace {
// Struct_1415e3f40_leftmost: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e3f40_leftmost {
    long long leftmost;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x11];
    char isNil;  // 19  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_1415e3f40_leftmost) == 0x20, "Struct_1415e3f40_leftmost layout");
}
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn();
extern "C" void ReleaseMenuTexture(void*);  // 1415d4d00
extern "C" void SharedPtrControlBlock_Decref(void*);  // 14010bd30
extern "C" void std_Tree_clear_283a0(void*);  // 1401283a0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" long long* DAT_14369b048;
extern "C" long long* DAT_14369b050;
extern "C" float DAT_14369b040;
extern "C" int DAT_14369aff4;
extern "C" long long DAT_14369ae68;
extern "C" long long DAT_14369ae70;

// sub_14063b3d0  name: MemoryManager::RegisterMemoryManager  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14063b3d0 -- static init: DAT_143281448 = new X(new Y()) via allocator singleton; then tail-call registrar
// static
void MemoryManager::RegisterMemoryManager() {
    SKD_FN(14063b3d0);
    // sub_140cde810 = OneTimeInit, guarded by the once-flag DAT_14369ac98 (2 = done)
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // sub_140cde250 = MemoryManager::GetThreadScrapHeap (allocation request)
    Opaque_14063b3d0_block16* block16 = (Opaque_14063b3d0_block16*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium) 16-byte alloc
    Opaque_14063b3d0_result* result = 0;  // src: GUESS (medium)
    if (block16) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_14063b3d0_block8* block8 = (Opaque_14063b3d0_block8*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 8, 0, 0);  // src: GUESS (medium) 8-byte alloc
        Opaque_14063b3d0_inner* inner = 0;  // src: GUESS (low)
        if (block8) { TRYC(inner = (Opaque_14063b3d0_inner*)(BSNiAllocator_ctor(block8))); }
        TRYC(result = (Opaque_14063b3d0_result*)(sub_140eaea00(block16, inner)));
    }
    NiStaticDataManager_ms_pkInitOptions = result;
    // sub_140eae4f0 = InitAllocatorProvider, tail call
    NiMemManager_SDMInit();
}

// sub_140cdd7e0  name: MemoryManager::GetThreadScrapHeap  // src: FO4_PDB (order: between 140cdd780 and 140cdd8e0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 235, here 245)
// sub_140cdd7e0 -- get-or-create the calling thread's ScrapHeap. Per-thread block layout (module
// .tls): +0x6c0 = current ScrapHeap*, +0x6d0 = the embedded ScrapHeap object (0x98 bytes, with
// its list "next" link at +0x90 == tls+0x760), +0x768 = allocation tag. On first use: clear the
// tag, construct the heap in place (sub_140cdf4e0(heap, sub_14063bce0(), 0x20000, name)), then
// push it onto the manager's lock-free singly linked list at manager+0x410 with a CAS loop,
// restore the tag and return the heap.
ScrapHeap* MemoryManager::GetThreadScrapHeap(const char* name) {
    SKD_FN(140cdd7e0);
    Struct_140cdd7e0_tls* tls = (Struct_140cdd7e0_tls*)*(char**)(__readgsqword(0x58) + 8ull * _tls_index);  // src: GUESS (medium)
    ScrapHeap* heap = (ScrapHeap*)tls->threadScrapHeap;  // src: GUESS (medium)
    if (!heap) {
        unsigned savedTag = tls->memContext;  // src: GUESS (medium)
        tls->memContext = 0;
        Struct_140cdd7e0_obj* obj = (Struct_140cdd7e0_obj*)((Struct_140cdd7e0_tls_2*)tls)->scrapHeap;  // embedded ScrapHeap object  // src: GUESS (high)
        const char* nm = PTR_s_ScrapHeap_Thread_1420cc9a0;  // src: GUESS (medium)
        if (name) nm = name;
        unsigned ctorArg = Return0x4000000_3bce0();  // src: GUESS (low)
        ScrapHeap_ctor(obj, ctorArg, 0x20000, nm);
        obj->next = 0;
        tls->threadScrapHeap = obj;
        long long head = (long long)this->threadScrapHeap;  // src: GUESS (medium)
        long long seen;  // src: GUESS (medium)
        do {
            ((Struct_140cdd7e0_unk6C0*)tls->threadScrapHeap)->next = head;
            seen = _InterlockedCompareExchange64((volatile long long*)&this->threadScrapHeap,
                                                 (long long)tls->threadScrapHeap, head);
            bool retry = (seen != head);  // src: GUESS (high)
            head = seen;
            if (!retry) break;
        } while (true);
        tls->memContext = savedTag;
        heap = (ScrapHeap*)tls->threadScrapHeap;
    }
    return heap;
}

namespace {
// hands a block to the C runtime; aligned blocks go to _aligned_free
inline void ReleasePointer_140cde6a0(void* p, bool aligned) {
    if (aligned)
        _aligned_free(p);
    else
        free(p);
}
}

// sub_140cde6a0  name: MemoryManager::Deallocate  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cde6a0 -- MemoryManager::Free(void* p, bool aligned).
// When the manager is enabled (byte at +0 != 0) and a default heap exists (+0x28):
//   * a pointer inside the small-block pool range (heap at +0x438, [+0x10,+0x20]) is returned
//     to that pool (sub_140ce5660);
//   * else the per-thread scrap/aux heap (+0x430) is tried (sub_140cea520 = "owns p?");
//   * else the owning heap is looked up (sub_140cddd10) and its Free (vtable slot 5) is called;
//   * the "zero-size allocation" sentinel (DAT_143273b78 and its ^0x10 twin) is ignored.
// Everything else falls through to the CRT (free / _aligned_free).
// body: MUDCRAB (unmapped/support/HeapRouter_cde6a0.cpp)
void MemoryManager::Deallocate(void* p /* src: GUESS (high) freed pointer */, bool aligned /* src: GUESS (high) selects _aligned_free */) {
    SKD_FN(140cde6a0);
    if (!p)
        return;
    if (!this->initialized) {
        ReleasePointer_140cde6a0(p, aligned);
        return;
    }
    PoolRange* pool = (PoolRange*)this->compactingStore;  // src: GUESS (medium) small-block pool range
    if (pool && p >= pool->lo && p <= pool->hi) {
        CompactingStore_Store_DeallocatePinned(pool, 0, 0, p);
        return;
    }
    if (!this->heapsByContext[2]) {
        ReleasePointer_140cde6a0(p, aligned);
        return;
    }
    // scrap/aux heap first, then the owning heap
    if (this->smallBlockAllocator && BSSmallBlockAllocator_QBlockInStore(this->smallBlockAllocator, p)) {
        ((IHeap*)this->smallBlockAllocator)->Free(&p);
        return;
    }
    IHeap* owner = (IHeap*)this->GetHeapForPointer(p);  // src: GUESS (medium) owning heap
    if (owner) {
        owner->Free(&p);
        return;
    }
    bool isEmpty = p == (void*)((unsigned long long)IsZeroAlloc_pZeroAddress ^ 0x10);  // src: GUESS (high) sentinel twin check
    isEmpty |= p == IsZeroAlloc_pZeroAddress;  // src: GUESS (high) sentinel check
    if (isEmpty)
        return;
    ReleasePointer_140cde6a0(p, aligned);
}

// sub_140cde810  name: MemoryManager::OneTimeInit  // src: GUESS (confidence: high) (lazy once-guard, header comment)
// sub_140cde810 -- MemoryManager one-time initialiser (the lazy `if (once != 2) init(mm, &once)`
// guard seen in ~6000 callers).  First thread through (CAS once 0 -> 1) zeroes the manager's
// fields, drops the per-thread alloc tag to 0 for the duration, refuses to run (message box +
// exit) when less than 512 MiB of page file is available, builds the heaps (sub_14063b950 /
// sub_14063b490 / sub_14063b3d0, sub_140ceb2d0), installs the zero-size sentinel and finally
// publishes once = 2.  Racing threads spin on once == 1 (Sleep(0) x10000, then Sleep(1)).
// A thread that is already inside the initialiser (TLS depth +0x6B0 != 0) returns immediately.
void MemoryManager::OneTimeInit(volatile int* once /* src: GUESS (high) */) {
    SKD_FN(140cde810);
    if (core1_tlsMMInitDepth != 0)
        return;
    if (_InterlockedCompareExchange((volatile long*)once, 1, 0) == 0) {
        core1_tlsMMInitDepth = 1;
        this->initialized = 0;
        *(int*)&this->numHeaps = 0;
        this->heaps = nullptr;
        this->allowOtherContextAllocs = nullptr;
        this->threadScrapHeap = nullptr;
        this->physicalHeaps = nullptr;
        this->bigAllocHeap = nullptr;
        this->emergencyHeap = nullptr;
        this->smallBlockAllocator = nullptr;
        this->compactingStore = nullptr;
        this->externalHavokAllocator = nullptr;
        this->specialHeaps = 1;  // pools enabled
        this->allowPoolUse = 1;
        *(unsigned long long*)&this->alignmentForPools = 0;
        *(unsigned long long*)&this->mainThreadMemoryProblemPassSignal = 0;
        this->failedAllocationSize = 4;
        *(unsigned long long*)&this->numMemoryProblemPassesRun = 0;
        *(unsigned int*)&this->timeOfLastMemoryProblemPass = 0;
        this->defaultHeap = nullptr;
        {
            TagScope_140cde810 scope(0);  // src: GUESS (medium)  -- clears alloc tag during init
            MemoryStatusEx ms;  // src: GUESS (medium)  -- MEMORYSTATUSEX out-param
            ms.dwLength = 0x40;
            if (GlobalMemoryStatusEx(&ms) && ms.ullAvailPageFile < 0x20000000ULL) {
                MessageBoxA_dec50(0, "Not enough memory to run application.", "Memory Error", 0x10);
                exit(0);
            }
            this->SpecifyMemoryLayout();
            this->initialized = 1;
            MemoryManager_SpecifyPools(this);
            IsZeroAlloc_pZeroAddress = g_MemoryManager_data;
            MemoryManager_RegisterMemoryManager(this);
            BSThreadEvent_InitSDM();
        }
        _mm_mfence();
        *once = 2;
    } else {
        unsigned spins = 0;  // src: GUESS (high)  -- Sleep(0) spin counter
        while (*once == 1) {
            if (spins < 10000) {
                ++spins;
                Sleep(0);
            } else {
                Sleep(1);
            }
        }
    }
}

// sub_140cdd180  name: MemoryManager::~MemoryManager  // src: FO4_PDB (order: between 140cdc860 and 140cdd2f0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 348, here 355)
// Tears down the object's owned pointer tables, zeroes its 0x3F8-byte buffer, and frees the 0x418 array.
void MemoryManager::Destruct_140cdd180() {
    SKD_FN(140cdd180);
    MemoryManager* obj /* src: GUESS (medium) (object being torn down) */ = this;
    MemoryManager* self = obj;  // src: GUESS (medium) (object base pointer)
    ((void (*)(void*))BSThreadEvent_KillSDM)(self);

    void* tableA = self->compactingStore;  // src: GUESS (low) (object at +0x438)
    if (tableA) {
        void** vt = *(void***)tableA;  // src: GUESS (high) (vtable of tableA)
        ((void (*)(void*, int))vt[0])(tableA, 0);
        self->compactingStore = 0;
    }

    tableA = self->smallBlockAllocator;
    if (tableA) {
        void** vt = *(void***)tableA;  // src: GUESS (high) (vtable of tableA)
        ((void (*)(void*, int))vt[0])(tableA, 0);
        self->smallBlockAllocator = 0;
    }

    Opaque_140cdd180_slotArray* slotArray = (Opaque_140cdd180_slotArray*)self->heaps;  // src: GUESS (low) (array of owned pointers)
    if (slotArray) {
        unsigned short count = self->numHeaps;  // src: GUESS (medium) (element count)
        if (count) {
            do {
                unsigned long long idx = count;  // src: GUESS (medium) (1-based slot index)
                void** slots = (void**)self->heaps;  // src: GUESS (low) (slot array base)
                Struct_140cdd180_elem* elem = (Struct_140cdd180_elem*)slots[idx - 1];  // src: GUESS (low) (element being released)
                slots[idx - 1] = 0;
                --self->numHeaps;
                count = self->numHeaps;
                if (elem) {
                    void** vt = (void**)elem->unk00;  // src: GUESS (high) (vtable of elem)
                    ((void (*)(void*, int))vt[0])(elem, 1);
                    count = self->numHeaps;
                }
            } while (count);
            slotArray = (Opaque_140cdd180_slotArray*)self->heaps;
        }
        MemoryManager_Free_0bac0(slotArray);
    }

    memset(&self->heapsByContext, 0, 0x3F8);
    self->initialized = 0;

    Opaque_140cdd180_ownedBuf* ownedBuf = (Opaque_140cdd180_ownedBuf*)self->allowOtherContextAllocs;  // src: GUESS (low) (owned buffer at +0x10)
    if (ownedBuf)
        MemoryManager_Free_0bac0(ownedBuf);

    Opaque_140cdd180_entries* entries = (Opaque_140cdd180_entries*)self->physicalHeaps;  // src: GUESS (medium) (0x418 pointer array)
    if (entries) {
        unsigned short index = 0;  // src: GUESS (medium) (loop index)
        if ((int)self->numPhysicalHeaps - 1 > 0) {
            do {
                unsigned long long byteOff = (unsigned long long)index * 8;  // src: GUESS (medium) (8-byte pointer stride)
                Struct_140cdd180_elem* entry = (Struct_140cdd180_elem*)*(void**)((char*)self->physicalHeaps + byteOff);  // src: GUESS (low) (pointer entry)
                if (entry) {
                    void** vt = (void**)entry->unk00;  // src: GUESS (high) (vtable of entry)
                    ((void (*)(void*, int))vt[0])(entry, 1);
                }
                *(void**)((char*)self->physicalHeaps + byteOff) = 0;
                ++index;
            } while ((int)index < (int)self->numPhysicalHeaps - 1);
            entries = (Opaque_140cdd180_entries*)self->physicalHeaps;
        }
        MemoryManager_Free_0bac0(entries);
    }
}

// sub_140cdd2f0  name: MemoryManager::AllocateCompactable  // src: FO4_PDB (MemoryManager::AllocateCompactable, callerprop (fixpoint) sim 0.87)
// sub_140cdd2f0: TLS-guarded retry loop over sub_140ce4c40 (size 437)
unsigned char MemoryManager::AllocateCompactable(long long arg2 /* src: GUESS (low) */, ptrdiff_t offsetBase /* src: GUESS (low) */, ptrdiff_t offsetDelta /* src: GUESS (low) */, __int64 kept /* src: GUESS (low) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */) {
    SKD_FN(140cdd2f0);
    Struct_140cdd2f0_self* self /* src: GUESS (high) */ = (Struct_140cdd2f0_self*)this;
    char* handle = (char*)self->compactingStore;  // src: GUESS (medium)
    if (!handle)
        return 0;
    char isRetry = 0;  // src: GUESS (low)
    char nextRetryFlag = flagB;  // src: GUESS (low)
    char retryAllowed = flagA;  // src: GUESS (low)
    unsigned acc = 0;  // src: GUESS (low)
    char outFlag = 0;  // src: GUESS (low)
    // first attempt; the loop below only runs if this fails
    unsigned char result = CompactingStore_Store_Allocate(handle, 0, 0, arg2, offsetBase, offsetDelta, kept, flagA, flagB);
    if (result)
        return result;
    Struct_140cdd2f0_tlsSlots* tlsSlots = (Struct_140cdd2f0_tlsSlots*)((char*)__readgsqword(0x58) + 8 * g_tls_index);  // src: GUESS (medium)
    do {
        if (!retryAllowed)
            break;
        if (isRetry) {
            // busy flag is held while the retry-side teardown runs
            char* busyFlag = (char*)(tlsSlots->tlsBlock)->unk6A8;  // src: GUESS (medium)
            *busyFlag = 0;
            CompactingStore_Store_FlushBatchDeallocates(self->compactingStore);
            acc = MemoryManager_ProcessMemoryProblem((MemoryManager*)self, (IMemoryHeap*)self->heap, acc, &outFlag);
            *busyFlag = 1;
        } else {
            BSSmallBlockAllocator* auxObj = (BSSmallBlockAllocator*)self->smallBlockAllocator;  // src: GUESS (medium)
            if (auxObj)
                auxObj->RequestDecommit();
            CompactingStore_Store_FlushBatchDeallocates(self->compactingStore);
            CompactingStore_Store_RequestCompactForSize((CompactingStore__Store*)self->compactingStore, offsetBase + offsetDelta);
            isRetry = nextRetryFlag;
            nextRetryFlag = 1;
        }
        result = CompactingStore_Store_Allocate((char*)self->compactingStore, 0, 0, arg2, offsetBase, offsetDelta, kept, retryAllowed, nextRetryFlag);
    } while (result == 0);
    return result;
}

// sub_140cdd4f0  name: MemoryManager::AllocateCompactablePinned  // src: FO4_PDB (MemoryManager::AllocateCompactablePinned, callerprop (fixpoint) sim 0.86)
// sub_140cdd4f0: fetch this->0x438 handler, call sub_140ce5570; if no result, loop TLS-guarded sub_14063b4b0 calls until nonzero.
__int64 MemoryManager::AllocateCompactablePinned(__int64 a2 /* src: GUESS (low) */, unsigned int a3 /* src: GUESS (low) */) {
    SKD_FN(140cdd4f0);
    Struct_14063b4b0* self = (Struct_14063b4b0*)this;
    char guard = 0;  // src: GUESS (low)
    unsigned int lastValue = 0;  // src: GUESS (low)
    __int64 result;  // src: GUESS (high)
    Struct_140ce4c40* handler = (Struct_140ce4c40*)self->unk438;  // src: GUESS (medium)
    if (!handler)
        return 0;
    result = CompactingStore_Compact(handler, 0, 0, a2, a3);
    if (result)
        return result;
    unsigned int tlsIndex = (*(unsigned int*)&g_tls_index);  // src: GUESS (medium)
    Struct_140cdd4f0_tlsBlock* tlsBlock = (Struct_140cdd4f0_tlsBlock*)((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium)
    do {
        IMemoryStoreBase* owner = (IMemoryStoreBase*)self->unk28;  // src: GUESS (low)
        int token = 0;  // src: GUESS (low)
        BSTEventSource_SendEvent_dec60(GetPairs3Instance(), &token);
        if (++tlsBlock->inPMPCount != 1)
            lastValue = tlsBlock->passNumber;
        int newValue = MemoryManager_ProcessMemoryProblemImpl(self, owner, lastValue, &guard);  // src: GUESS (low)
        --tlsBlock->inPMPCount;
        tlsBlock->passNumber = newValue;
        token = 1;
        BSTEventSource_SendEvent_dec60(GetPairs3Instance(), &token);
        lastValue = tlsBlock->passNumber;
        result = CompactingStore_Compact((Struct_140ce4c40*)(self->unk438), 0, 0, a2, a3);
    } while (!result);
    return result;
}

// sub_140cdd660  name: MemoryManager::SetExternalHavokAllocator  // src: FO4_PDB (?SetExternalHavokAllocator@MemoryManager@@QEAAXPEAVIMemoryHeap@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 3.7 above the next one)
void MemoryManager::SetExternalHavokAllocator(unsigned long long b) {
    SKD_FN(140cdd660);
    *(unsigned long long*)&this->externalHavokAllocator = b;
}

// sub_140cdd6d0  name: MemoryManager::CleanCompactingStore  // src: FO4_PDB (MemoryManager::CleanCompactingStore, callerprop (fixpoint) sim 0.91)
// sub_140cdd6d0 -- if self->+0x438: sub_140ce5450(it); if the per-thread flag (module TLS +0x6a8) is set: sub_140ce5710(it, a).
void MemoryManager::CleanCompactingStore(unsigned char mode /* src: GUESS (low) */) {
    SKD_FN(140cdd6d0);
    // this+0x438 is re-read before each call because the first call may change it
    if (this->compactingStore != nullptr) {
        CompactingStore_Store_FlushBatchDeallocates(this->compactingStore);
        if (*(*(char**)(__readgsqword(0x58) + 8ull * (*(unsigned long*)&_tls_index)) + 0x6a8) != 0) CompactingStore_Store_RequestDecommit(this->compactingStore, mode);
    }
}

// sub_140cdd740  name: MemoryManager::CompactCompactingStore  // src: FO4_PDB (MemoryManager::CompactCompactingStore, Diaphora partial match (Local affinity, ratio 0.877), agrees with candidate rank 1)
// sub_140cdd740: if this->+0x438 is non-null, call sub_140ce5450 on it, then tail-call sub_140ce57b0 on it again.
// sub_140ce5450 = CompactingStore::FlushThreadPool, sub_140ce57b0 = CompactingStore::Trim (known names, comment only)
void MemoryManager::CompactCompactingStore() {
    SKD_FN(140cdd740);
    CompactingStore__Store* child = (CompactingStore__Store*)this->compactingStore;  // src: GUESS (medium)
    if (child) {
        CompactingStore_Store_FlushBatchDeallocates(child);
        // the field is read again for the second call, as in the original
        CompactingStore_Store_RequestFullCompact((CompactingStore__Store*)this->compactingStore);
    }
}

// sub_140cdd780  name: MemoryManager::StepCompactingStoreMerge  // src: FO4_PDB (MemoryManager::StepCompactingStoreMerge, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.878), agrees with candidate rank 1)
// sub_140cdd780: if (this->+0x438) { sub_140ce5450(p); return sub_140ce58b0(p); } return garbage
void* MemoryManager::StepCompactingStoreMerge() {
    SKD_FN(140cdd780);
    MemoryManager* self /* src: GUESS (medium) */ = this;
    Opaque_140cdd780_unset* unset;  // src: GUESS (low) (uninitialised return value, kept as-is)
    CompactingStore__Store* subobject = (CompactingStore__Store*)(self->compactingStore);  // src: GUESS (medium) (pointer stored at +0x438)
    if (subobject) {
        CompactingStore_Store_FlushBatchDeallocates(subobject);
        // reload: the flush call may change the field at +0x438
        return CompactingStore_Store_RequestStepMerge((char*)self->compactingStore);
    }
    return unset;  // src: GUESS (low)
}

// sub_1415e3f40  name: MemoryManager::ShutdownGlobalObjectRegistry  // src: GUESS (confidence: medium) (tears down the tree and block vector, unregisters entries, releases held ref)
// sub_1415e3f40 - teardown of a global registry set: destroys the tree at
// DAT_14369b048 (frees each 0x28-byte value after clearing it, then the tree
// itself), destroys the vector-of-heap-blocks at DAT_14369b050 (each element
// freed, then the buffer with the big-block header adjustment) and finally
// resets the loose globals, releasing the ref held at DAT_14369ae70.
// static
void MemoryManager::ShutdownGlobalObjectRegistry() {
    SKD_FN(1415e3f40);
    Struct_1415e3d60* tree = (Struct_1415e3d60*)g_pTreeNode;  // src: GUESS (medium)
    if (tree) {
        long long* node = *(long long**)tree->headNode;  // src: GUESS (medium)
        if (node != (long long*)tree->headNode) {
            do {
                Struct_1415e3f40_entry* entry = (Struct_1415e3f40_entry*)node[5];  // src: GUESS (medium)
                if (entry) {
                    if (!entry->isExternal) {
                        entry->unk18 = 0;
                        ReleaseMenuTexture((void*)((long long)entry + 0x10));
                        entry->unk20 = 0;
                    }
                    operator_delete_sized(entry, 0x28);
                }
                Struct_1415e3f40_leftmost* right = (Struct_1415e3f40_leftmost*)node[2];  // src: GUESS (medium)
                if (right->isNil) {
                    Struct_1415e3f40_ancestor* ancestor = (Struct_1415e3f40_ancestor*)node[1];  // src: GUESS (medium)
                    while (!ancestor->isNil) {
                        if (node != (long long*)ancestor->right)
                            break;
                        node = (long long*)ancestor;
                        ancestor = (Struct_1415e3f40_ancestor*)ancestor->next;
                    }
                    node = (long long*)ancestor;
                } else {
                    Struct_1415e3f40_leftmost* leftmost = (Struct_1415e3f40_leftmost*)right->leftmost;  // src: GUESS (medium)
                    for (node = (long long*)right; !leftmost->isNil; leftmost = (Struct_1415e3f40_leftmost*)leftmost->leftmost)
                        node = (long long*)leftmost;
                }
            } while (node != (long long*)tree->headNode);
        }
        std_Tree_clear_283a0(tree);
        std_Tree_clear_283a0(tree);
        operator_delete_sized((void*)tree->headNode, 0x30);
        operator_delete_sized(tree, 0x18);
        g_pTreeNode = 0;
    }

    Struct_1415e3f40* blockVec = (Struct_1415e3f40*)g_pStringList;  // src: GUESS (medium)
    if (blockVec) {
        long long buffer = blockVec->begin;  // src: GUESS (medium)
        int blockIdx = 0;  // src: GUESS (medium)
        if (((long long)blockVec->end - (long long)blockVec->begin) >> 3) {
            long long byteOff = 0;  // src: GUESS (medium)
            do {
                operator_delete_sized((void*)*(long long*)(byteOff + (long long)blockVec->begin), 1);
                buffer = blockVec->begin;
                byteOff += 8;
                ++blockIdx;
            } while (blockIdx < (unsigned long long)(((long long)blockVec->end - (long long)blockVec->begin) >> 3));
        }
        if (buffer) {
            unsigned long long bufSize = ((long long)blockVec->capacityEnd - buffer) & 0xfffffffffffffff8ULL;  // src: GUESS (medium)
            if (bufSize >= 0x1000) {
                bufSize += 0x27;
                if ((unsigned long long)(buffer - *(long long*)(buffer - 8) - 8) > 0x1f)
                    _invalid_parameter_noinfo_noreturn();
                buffer = *(long long*)(buffer - 8);
            }
            operator_delete_sized((void*)buffer, bufSize);
            blockVec->begin = 0;
            blockVec->end = 0;
            blockVec->capacityEnd = 0;
        }
        operator_delete_sized(blockVec, 0x18);
        g_pStringList = 0;
    }

    long long heldRef = g_MemoryManager_InitAllocatorNodes_ptr_2;  // src: GUESS (high)
    g_UpdateFrameCounterAndCycleIndex_float_2 = 0.0f;
    g_UpdateFrameCounterAndCycleIndex_int_3 = 0;
    g_MemoryManager_InitAllocatorNodes_ptr = 0;
    g_MemoryManager_InitAllocatorNodes_ptr_2 = 0;
    if (heldRef)
        SharedPtrControlBlock_Decref((void*)heldRef);
}
