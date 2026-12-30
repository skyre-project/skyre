// MemoryManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MemoryManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MemoryManager.cpp.
#include "types/IMemoryStoreBase.h"
#include "polymorphic_object.h"
#include "types/AbstractHeap.h"
#include "types/CompactingStore__Store.h"
#include "types/BSSmallBlockAllocator.h"
#include "types/MemoryManager.h"
#include <string.h>
#include <new>
#include "types/GarbageCollector.h"
#include "types/Struct_140152970.h"
#include "types/Struct_14063b4b0.h"
#include "types/TES.h"
#include "types/Main.h"
#include <intrin.h>
#include "gh.h"
#include "types/IMemoryHeap.h"
#include <windows.h>
#include <stdint.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "module_tls_alloc_fields.h"
#include "types/bhkSphereShape.h"
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/BSAudio.h"
#include "types/hkLoader.h"
struct BSSmallBlockAllocator;
struct CompactingStore__Store;
struct MemoryManager;
struct ZeroOverheadHeap;

namespace {
// Struct_14063b950_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14063b950_self {
    unsigned char _pad_0[0x20];
    void* staticHeap;                        // 20  src: GUESS (medium)
    void* defaultHeap;                        // 28  src: GUESS (medium)
    void* unk30;                        // 30
    unsigned char _pad_38[0x310];
    void* unk348;  // 348
};
static_assert(sizeof(Struct_14063b950_self) == 0x350, "Struct_14063b950_self layout");
}

namespace {
// Struct_140cde4a0_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cde4a0_cand {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140cde4a0_cand) == 0x8, "Struct_140cde4a0_cand layout");
}

// Opaque_140cde4a0_newPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cde4a0_newPtr;
extern "C" {
extern int DAT_14369ac98;  // MM lazy-singleton guard
extern char DAT_14369a810[];  // MM singleton
void MemoryManager_OneTimeInit(void*, void*);  // once-init
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* mm, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: allocate
void* MemoryHeap_ctor(void*, unsigned, unsigned, const char*, bool, bool);  // heap ctor (default/file)
extern "C" ZeroOverheadHeap* ZeroOverheadHeap_ctor(void*, unsigned long long, const void*, int);  // 140ce8b70: heap ctor (static)
extern char str_14190c630[];  // "Default Heap"
extern char str_14190c640[];  // "Static Heap"
extern char str_14190c650[];  // "File Heap"
}
namespace {
struct HeapA {
    char d[0x2b0];
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned((MemoryManager*)MemoryManager_Instance_cbuffer, (unsigned)n, 0, 0);
    }
    static void operator delete(void*) {}
    __forceinline HeapA(unsigned a, unsigned b, const char* name) { MemoryHeap_ctor(this, a, b, name, false, true); }
};
struct HeapB {
    char d[0x38];
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned((MemoryManager*)MemoryManager_Instance_cbuffer, (unsigned)n, 0, 0);
    }
    static void operator delete(void*) {}
    __forceinline HeapB(unsigned a, const char* name) { ZeroOverheadHeap_ctor(this, a, name, 0); }
};
}
#define TBL (*(char* volatile*)(self + 8))
#define SLOT(i) (*(void* volatile*)(TBL + 8 * (i)))
extern "C" __declspec(dllimport) unsigned long long __cdecl _msize(void*);
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
typedef unsigned long long u64;
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager*, void*, unsigned char);  // 140cde6a0
extern "C" unsigned char BSSmallBlockAllocator_QBlockInStore(BSSmallBlockAllocator*, void*);  // 140cea520
extern "C" unsigned long long CompactingStore_Store_QSizePinned(CompactingStore__Store*, void*);  // 140ce5940
extern "C" void* crt_memcpy(void*, const void*, unsigned long long);  // 1415a97ec
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" u64 DAT_143273b78;
typedef u64 (*SizeFn)(void*, void*);
typedef unsigned char (*OwnsFn)(void*, void*);
namespace {
// Struct_14063b4b0_task: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14063b4b0_task {
    unsigned char _pad_0[0x18];
    unsigned char next[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14063b4b0_task) == 0x20, "Struct_14063b4b0_task layout");
}
namespace {
// Struct_14063b4b0_lockWord: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14063b4b0_lockWord {
    unsigned char _pad_0[0x10];
    void* headPtr;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14063b4b0_lockWord) == 0x18, "Struct_14063b4b0_lockWord layout");
}
namespace {
// Struct_14063b4b0_queueBase2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14063b4b0_queueBase2 {
    unsigned char _pad_0[0x228];
    unsigned char activeBucket[0x8];  // 228  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14063b4b0_queueBase2) == 0x230, "Struct_14063b4b0_queueBase2 layout");
}
struct BGSSaveLoadGame;
struct GarbageCollector;
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" __declspec(thread) unsigned tls_threadSpecificFlags;
extern "C" __declspec(thread) unsigned tls_outOfMemPasses;
extern "C" Main* DAT_143230530;
extern "C" TES* DAT_1432303b8;
extern "C" GarbageCollector* DAT_14219e5d0;
extern "C" void* DAT_14219e5e0;
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" unsigned DAT_14325a844;
extern "C" longlong DAT_14219dee8;
extern "C" longlong DAT_1431a4300;
extern "C" void* DAT_1431f4e38;
extern "C" void* DAT_1431eeb80;
extern "C" void* DAT_1431fd0e8;
extern "C" void* DAT_1432035e8;
extern "C" void TES_CleanUpUnusedTextures(void*, int);  // 1401a14e0
extern "C" char TES_ClearOldestBufferedCell(void*);  // 1401a19f0
extern "C" void BSFaceGenManager_UnloadAllCachedFaceGenData(void*);  // 140432810
extern "C" void BSFaceGenDB_FlushReleases(unsigned char);  // 1404290e0
extern "C" void SetCurrentThreadFlag(void*, unsigned char);  // 14064f270
extern "C" void BGSSaveLoadGame_SetThreadAllowChanges(void*, unsigned char);  // 1402d63b0
extern "C" void FlushDeferredReleaseQueue(unsigned char);  // 140eec730
extern "C" void BSResource_EntryDB_BSModelDB_DBTraits_TryDestroyEntry(longlong, longlong, uint);  // 14019de10
extern "C" void BSResourceCache_TryRetireEntry(longlong, longlong, uint);  // 140247040
extern "C" void sub_140bc5540(unsigned char);
extern "C" void BSResourceDeferredQueue_Flush(void*, unsigned char);  // 14050e550
extern "C" void BSResource_DrainDeferredQueue_083f0(void*, unsigned char);  // 1405083f0
extern "C" void BSStripedWorkQueue_DrainLanes(void*, unsigned char);  // 140513f00
extern "C" void BSTextureDB_CacheClear(int);  // 140fd65b0
extern "C" void BSScaleformFileOpener_FlushReleases(unsigned char);  // 141174580
extern "C" void BSResource_FlushDeferredBuckets(void*, unsigned char);  // 14051f510
extern "C" void bhkWorld_GarbageCollectHavokMemory();  // 14104be40
extern "C" void MemoryManager_CleanPools(void*);  // 140cdd6b0
extern "C" void MemoryManager_CleanCompactingStore(void*, int);  // 140cdd6d0
extern "C" void* MemoryManager_func_0b9b0();  // 14010b9b0
// 14010b9b0
static __forceinline bool try_lock(int* p) { return _InterlockedCompareExchange((long*)p, 1, 0) == 0; }
// Opaque_140cdd8e0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cdd8e0_arg;
// Opaque_140cdd8e0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cdd8e0_unused;
// Opaque_140cdd930_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cdd930_arg;
// Opaque_140cdd930_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cdd930_unused3;
// Opaque_140cdd990_dispatchArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cdd990_dispatchArg;
// Opaque_140cdd990_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cdd990_unused;
// sub_140cdda20: returns (this->[+0x438] != 0); if non-null calls its vfunc+0x10, else zeroes *out (qword).
namespace {
// Struct_140cdda20_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cdda20_out {
    void* name;  // 00  // src: FO4_PDB (confidence: medium) (MemoryStats::pName)
};
static_assert(sizeof(Struct_140cdda20_out) == 0x8, "Struct_140cdda20_out layout");
}
// Opaque_140cddb20_apInfoDest: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cddb20_apInfoDest;
// Opaque_140cdde40_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cdde40_extra;
extern "C" unsigned long _tls_index;
extern "C" void* GetPairs3Instance();  // 140cdeea0
extern "C" void BSTEventSource_SendEvent_dec60(void*, void*);  // 140cdec60
extern "C" unsigned MemoryManager_ProcessMemoryProblemImpl(Struct_14063b4b0*, void*, unsigned, void*);
extern "C" __declspec(dllimport) void* malloc(unsigned long long);
extern "C" __declspec(dllimport) void* _aligned_malloc(unsigned long long, unsigned long long);
extern "C" char DAT_1432750d0;
extern "C" unsigned MemoryManager_ProcessMemoryProblem(void* mm, void* heap, unsigned state, char* out_fallback);  // 140cdde40
// 140cdde40
namespace {
struct IMemoryHeap_140cde250 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void* Allocate(unsigned long long size, unsigned align);  // +0x20
    virtual void v5();
    virtual void* TryAllocate(unsigned long long size, unsigned align);  // +0x30
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual bool IsPoolSize(unsigned long long size, int threadSlot);  // +0x68
};
}
extern "C" long long DAT_1420b43b8;
extern "C" long long DAT_1432049c0;
extern "C" unsigned char BNETRequester_CancelRequest(void*, void*);  // 1405f6ab0
extern "C" long long ClearMissingContentDownload(void);  // 140597d50
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
// 140ce0f30
namespace {
struct Member {
    void* block;                        // 0x00
    char pad[8];                        // 0x08
    unsigned count;                     // 0x10
    ~Member() {
        if (block) {
            BSTArrayHeapAllocator_Deallocate(this);
            count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&count);
        BSTArrayHeapAllocator_dtor(this);
    }
};
struct Holder {
    Member a;                           // 0x00
    Member b;                           // 0x18
    Member c;                           // 0x30
};
}
extern "C" int DAT_14369a278;
// 140cde250
namespace {
__forceinline int* TlsTagPtr() {
    unsigned idx = g_tls_index;  // src: GUESS (medium) TLS slot index
    char* tls = (char*)((void**)__readgsqword(0x58))[idx];  // src: GUESS (medium) current thread block
    return (int*)(tls + 0x768);
}

struct TagScope {
    int* slot;  // src: GUESS (medium) TLS tag word
    int old;  // src: GUESS (medium) saved tag value
    TagScope() : slot(TlsTagPtr()) {
        old = *slot;
        *slot = 0x35;
    }
    ~TagScope() {
        *slot = old;
    }
};
}
// Opaque_1415bb9b0_arr4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bb9b0_arr4;
// Opaque_1415bb9b0_arr7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bb9b0_arr7;
// Opaque_1415bb9b0_lastPtrA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bb9b0_lastPtrA;
// Opaque_1415bb9b0_lastPtrB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bb9b0_lastPtrB;
// Opaque_1415bb9b0_p0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415bb9b0_p0;
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);
extern "C" void SharedPtrControlBlock_Decref(void* param);  // 14010bd30
extern "C" void ReleaseRecordBlockRange(void* first, void* last);  // 140117ce0
extern "C" void FreeMarketplaceResources(void* a1);  // 140126bc0
extern "C" void TESFileContainer_KillAll(void);  // 140129f50
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c
extern "C" long long sub_1415bff10();
extern "C" void MemoryManager_Shutdown_c1290();  // 1415c1290
extern "C" void ReleaseMenuTexture(void* slot);  // 1415d4d00
extern "C" void sub_1415e18d0();
extern "C" void MemoryManager_ShutdownGlobalRegistry();  // 1415e3340
extern "C" void MemoryManager_ShutdownGlobalObjectRegistry();  // 1415e3f40
extern "C" void UIPageManager_dtor(void* p);  // 1415f0480
extern "C" uint8_t DAT_1420da570;
extern "C" uint8_t DAT_14369aca0;
extern "C" uint8_t DAT_14369aca1;
extern "C" uint32_t DAT_14369aca4;
extern "C" uint32_t DAT_14369aca8;
extern "C" uint32_t DAT_14369acac;
extern "C" void* DAT_14369acb8;
extern "C" uint8_t* DAT_14369acf8;
extern "C" uint32_t DAT_14369ad08;
extern "C" uint8_t* DAT_14369ad58;
extern "C" uint32_t DAT_14369ad68;
extern "C" void** DAT_14369ad70;
extern "C" void** DAT_14369ad78;
extern "C" uint64_t DAT_14369ad88;
extern "C" void* DAT_14369ad90;
extern "C" uint8_t* DAT_14369ad98;
extern "C" uint32_t DAT_14369ada8;
extern "C" void** DAT_14369adb0;
extern "C" uint32_t DAT_14369adc0;
extern "C" void** DAT_14369adc8;
extern "C" void** DAT_14369add0;
extern "C" void* DAT_14369ade0;
extern "C" void* DAT_14369ae18;
extern "C" uint64_t DAT_14369ae20;
extern "C" void* DAT_14369ae28;
extern "C" uint64_t DAT_14369ae30;
extern "C" void* DAT_14369ae38;
extern "C" void* DAT_14369ae98;
extern "C" uint64_t DAT_14369aea0;
extern "C" void* DAT_14369aea8;
extern "C" uint32_t DAT_14369aff0;
extern "C" void* DAT_14369aff8;
extern "C" void* DAT_14369b000[];
namespace {

struct Slot18 {
    void* p0;
    void* p8;
    void* p10;
    ~Slot18() {
        ReleaseMenuTexture(&p10);
    }
    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
};

__forceinline void DeallocateAligned(void* p, size_t bytes) noexcept {
    if (bytes >= 0x1000) {
        bytes += 0x27;
        void* raw = *((void**)p - 1);
        uintptr_t diff = (uintptr_t)p - (uintptr_t)raw;
        if (diff - 8 > 0x1F) {
            _invalid_parameter_noinfo_noreturn();
        }
        p = raw;
    }
    operator_delete_sized(p, bytes);
}

__forceinline void ReleaseRef(void* rc) {
    if (rc) {
        if (_InterlockedExchangeAdd((volatile long*)((char*)rc + 8), -1) == 1) {
            if (rc) {
                ((PolymorphicObject*)rc)->DeletingDtor(1);
            }
        }
    }
}

}
namespace {
// Struct_1415c21e0_DAT_14369ad58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c21e0_DAT_14369ad58 {
    unsigned char _pad_0[0x8];
    unsigned char controlBlock[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c21e0_DAT_14369ad58) == 0x10, "Struct_1415c21e0_DAT_14369ad58 layout");
}
namespace {
// Struct_1415e34c0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e34c0_slot {
    void* holder;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e34c0_slot) == 0x8, "Struct_1415e34c0_slot layout");
}
// Opaque_1415e34c0_memBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415e34c0_memBlock;
namespace {
// Struct_1415e34c0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e34c0_obj {
    void* memBlock;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* texture;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e34c0_obj) == 0x18, "Struct_1415e34c0_obj layout");
}
extern "C" char DAT_1432750e0[];
extern "C" void MemoryManager_dtor_deaa0(void*);  // 140cdeaa0
// sub_140cdd9e0: if this->+0x438 is non-null, forward (ptr, a3, a2) to sub_140ce5a50; return non-null flag.
struct Opaque_140cdd9e0_child;
namespace {
// Struct_140cdd9e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cdd9e0_self {
    unsigned char _pad_0[0x438];
    void* compactingStore;  // 438  // src: FO4_PDB (confidence: medium) (MemoryManager::pCompactingStore)
};
static_assert(sizeof(Struct_140cdd9e0_self) == 0x440, "Struct_140cdd9e0_self layout");
}
namespace {
// Struct_140cdd9e0_arg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cdd9e0_arg {
    void* unk00;                        // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    long long unk18;                    // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    long long unk28;                    // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
};
static_assert(sizeof(Struct_140cdd9e0_arg) == 0x60, "Struct_140cdd9e0_arg layout");
}
extern "C" void CompactingStore_Store_GetHeapStats(void*, void*, unsigned char);  // 140ce5a50
// Opaque_140cdda80_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cdda80_entry;
extern "C" unsigned int BSSmallBlockAllocator_QTotalPools();  // 140cea510
extern "C" void BSSmallBlockAllocator_RequestDecommit();  // 140cea540

// sub_14063b950  name: MemoryManager::SpecifyMemoryLayout  // src: LE_MAP (?SpecifyMemoryLayout@MemoryManager@@IAEXXZ, matched by unique string "Default Heap")
// sub_14063b950 -- memory manager heap setup: creates the Default/Static/File heap objects
// and publishes them into the manager's per-purpose heap pointer slots.
void* MemoryManager::SpecifyMemoryLayout() {
    SKD_FN(14063b950);
    char* self = (char*)this;
    MemoryManager* const self_ = (MemoryManager*)self;  // src: GUESS (high) (typed alias of self)
    memset(self + 0x18, 0, 0x3f8);
    self_->numHeaps = 3;

    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
    *(void**)&self_->heaps = MemoryManager_Allocate_size_align_aligned((MemoryManager*)MemoryManager_Instance_cbuffer, 0x18, 0, 0);

    SLOT(0) = new HeapA(0x80000000, 0x5500000, str_DefaultHeap);
    ((Struct_14063b950_self*)self)->defaultHeap = SLOT(0);

    SLOT(1) = new HeapB(0x200000, str_StaticHeap);
    ((Struct_14063b950_self*)self)->staticHeap = SLOT(1);
    ((Struct_14063b950_self*)self)->unk348 = SLOT(1);
    ((Struct_14063b950_self*)self)->unk30 = SLOT(1);

    SLOT(2) = new HeapA(0x20000000, 0x200000, str_FileHeap);

    *(void**)(self + 0x58) = SLOT(2);
    *(void**)(self + 0x2b0) = SLOT(2);
    *(void**)(self + 0x2b8) = SLOT(2);
    *(void**)(self + 0x2a8) = SLOT(2);
    *(void**)(self + 0x2a0) = SLOT(2);
    *(void**)(self + 0x58) = SLOT(2);
    *(void**)(self + 0x78) = SLOT(2);
    *(void**)(self + 0x60) = SLOT(2);
    *(void**)(self + 0x80) = SLOT(2);
    *(void**)(self + 0x368) = SLOT(2);
    *(void**)(self + 0x340) = SLOT(2);
    *(void**)(self + 0x328) = SLOT(2);
    *(void**)(self + 0x338) = SLOT(2);
    *(void**)(self + 0x390) = SLOT(2);
    *(void**)(self + 0x350) = SLOT(2);
    *(void**)(self + 0x2f0) = SLOT(2);
    *(void**)(self + 0x378) = SLOT(2);
    *(void**)(self + 0x370) = SLOT(2);
    *(void**)(self + 0x1e8) = SLOT(2);
    *(void**)(self + 0x2c8) = SLOT(2);
    *(void**)(self + 0x2c0) = SLOT(2);
    *(void**)(self + 0x250) = SLOT(2);
    *(void**)(self + 0x260) = SLOT(2);
    *(void**)(self + 0x258) = SLOT(2);
    *(void**)(self + 0x270) = SLOT(2);
    *(void**)(self + 0x278) = SLOT(2);
    *(void**)(self + 0x280) = SLOT(2);
    *(void**)(self + 0x290) = SLOT(2);
    self_->numPhysicalHeaps = 0;
    return TBL;
}

// sub_140cde4a0  name: MemoryManager::func  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cde4a0 -- MemoryManager::Realloc(heap, oldPtr, newSize, align, aligned).
// Allocates newSize (sub_140cde250); if oldPtr is non-null and the allocation succeeded, determines the old
// block size by asking, in order: the front allocator (+0x430, sub_140cea520 ownership test, vtbl+8 = size),
// the small-block pool (+0x438, address range [+0x10,+0x20], sub_140ce5940), a heap lookup (sub_140cddd10,
// vtbl+8), each registered heap in the +0x418 array (u16 count at +4; vtbl+0x50 = owns, vtbl+8 = size) and
// finally the CRT _msize (DAT_143273b78 is xored with 0x10 around the comparison against two sentinel values).
// Copies min(old, new) bytes (checked memcpy), then frees the old block (sub_140cde6a0).
void* MemoryManager::func(void* oldPtr /* src: GUESS (high) */, unsigned long long newSize /* src: GUESS (high) */, unsigned align /* src: GUESS (medium) */, unsigned char aligned /* src: GUESS (medium) */) {
    SKD_FN(140cde4a0);
    u64 oldSize = 0;  // src: GUESS (medium)
    if (!newSize)
        return 0;
    unsigned char alignedFlag = aligned;  // src: GUESS (low)
    Opaque_140cde4a0_newPtr* newPtr = (Opaque_140cde4a0_newPtr*)((void* (*)(void*, u64, int, int))MemoryManager_Allocate_size_align_aligned)(this, newSize, align, aligned);  // src: GUESS (medium)
    if (!oldPtr)
        return newPtr;  // src: GUESS (low)
    if (newPtr) {
        BSSmallBlockAllocator* front = this->smallBlockAllocator;  // src: GUESS (medium)
        if (front && BSSmallBlockAllocator_QBlockInStore(front, oldPtr)) {
            oldSize = (unsigned long long)front->Size(oldPtr);
        } else {
            CompactingStore__Store* pool = (CompactingStore__Store*)this->compactingStore;  // src: GUESS (medium)
            if (pool && (u64)oldPtr >= (u64)pool->allocBase && (u64)oldPtr <= (u64)pool->allocEnd) {
                oldSize = CompactingStore_Store_QSizePinned(pool, oldPtr);
            } else {
                AbstractHeap* owner = (AbstractHeap*)this->GetHeapForPointer(oldPtr);  // src: GUESS (medium)
                if (owner) {
                    oldSize = (unsigned long long)owner->Size(oldPtr);
                } else {
                    unsigned short i = 0;  // src: GUESS (medium)
                    Struct_140cde4a0_cand* found = 0;  // src: GUESS (medium)
                    if (this->numPhysicalHeaps) {
                        do {
                            if (found)
                                break;
                            Struct_140cde4a0_cand* cand = (Struct_140cde4a0_cand*)this->physicalHeaps[i];  // src: GUESS (medium)
                            if (((unsigned char (*)(void*, void*))(*(const IMemoryHeap_vtbl**)cand)->PointerInHeap)(cand, oldPtr))  // class: GUESS (confidence: medium) (read, not recorded)
                                found = (Struct_140cde4a0_cand*)this->physicalHeaps[i];
                            ++i;
                        } while (i < this->numPhysicalHeaps);
                        alignedFlag = aligned;
                    }
                    if (found) {
                        oldSize = (unsigned long long)((IMemoryStoreBase*)found)->Size(oldPtr);
                    } else {
                        u64 cookie = IsZeroAlloc_pZeroAddress;  // src: GUESS (low)
                        u64 cookieXored = cookie ^ 0x10;  // src: GUESS (low)
                        IsZeroAlloc_pZeroAddress = cookieXored;
                        if ((u64)oldPtr != cookie) {
                            IsZeroAlloc_pZeroAddress = cookieXored ^ 0x10;
                            if ((u64)oldPtr != cookieXored)
                                oldSize = _msize(oldPtr);
                        }
                    }
                }
            }
        }
        u64 copySize = newSize;  // src: GUESS (medium)
        if (oldSize < newSize)
            copySize = oldSize;
        if (copySize) {
            if (newSize < copySize) {
                crt_memset(newPtr, 0, newSize);  // src: GUESS (low)
                *_errno() = 0x22;
                _invalid_parameter_noinfo();
            } else {
                crt_memcpy(newPtr, oldPtr, copySize);  // src: GUESS (low)
            }
        }
    }
    MemoryManager_Deallocate_de6a0(this, oldPtr, alignedFlag);
    return newPtr;  // src: GUESS (low)
}

// sub_14063b4b0  name: MemoryManager::ProcessMemoryProblemImpl  // src: LE_MAP (?ProcessMemoryProblemImpl@MemoryManager@@IAEIPAVIMemoryHeap@@HPA_N@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_14063b4b0 -- shutdown/pump state machine step: returns next state (state+1); drains work queues, flushes subsystems.
// Transcribed from the decompilation (state switch kept; spin-locked queue pops kept inline).
int MemoryManager::ProcessMemoryProblemImpl(IMemoryStoreBase* unusedArg /* src: GUESS (low) */, unsigned int curState /* src: GUESS (medium) */, char* retryFlag /* src: GUESS (low) */) {
    SKD_FN(14063b4b0);
    bool isMainThread;  // src: GUESS (medium)
    uint nextState;  // src: GUESS (medium)
    uint stepState;  // src: GUESS (high)
    if (appMain == nullptr) {
        isMainThread = true;
        nextState = 6;
        stepState = 6;
    } else {
        isMainThread = GetCurrentThreadId() == appMain->threadID;
        nextState = curState;
        stepState = curState;
        if (7 < curState) return curState + 1;
    }
    switch (stepState) {
    case 0:
        tls_outOfMemPasses = 0;
        if (isMainThread) TES_CleanUpUnusedTextures(g_tes, 0);
        break;
    case 1:
        break;
    case 2:
        BSFaceGenManager_UnloadAllCachedFaceGenData(BSFaceGenManager_pInstance);
        BSFaceGenDB_FlushReleases(1);
        break;
    case 5:
        if (isMainThread) {
            unsigned char oldTlsBit = tls_threadSpecificFlags;  // src: GUESS (low)
            tls_threadSpecificFlags &= 0xfffffffeu;
            SetCurrentThreadFlag(g_pGarbageCollector, 0);
            if (TES_ClearOldestBufferedCell(g_tes) == 0)
                g_tes->PurgeBufferedCells();
            else
                nextState = 4;  // src: GUESS (low)
            TES_CleanUpUnusedTextures(g_tes, 0);
            SetCurrentThreadFlag(g_pGarbageCollector, 1);
            BGSSaveLoadGame_SetThreadAllowChanges(pSaveLoadGame, ~oldTlsBit & 1);
            goto case4;
        }
        break;
    case 4:
    case4:
        if (TlsGetValue(hkMemoryRouter_s_memoryRouter) != 0) g_pGarbageCollector->ClearAll(1);
        /* fallthrough */
    case 3: {
        longlong queueCount = 2;  // src: GUESS (medium)
        if (TlsGetValue(hkMemoryRouter_s_memoryRouter) != 0) {
            FlushDeferredReleaseQueue(1);
            Struct_140152970* queueBase = (Struct_140152970*)BSResource_EntryDB_BSModelDB_D_pInstance;  // src: GUESS (medium)
            longlong queueLimit = BSResource_EntryDB_BSModelDB_D_pInstance + 0xd0;  // src: GUESS (medium)
            do {
                uint bucket;  // src: GUESS (low)
                bool swapped;  // src: GUESS (low)
                do {
                    bucket = queueBase->activeQueueIndex;
                    swapped = (uint)_InterlockedCompareExchange((long*)&queueBase->activeQueueIndex, (bucket - 1) & 1, bucket) == bucket;
                } while (!swapped);
                Struct_14063b4b0_lockWord* lockWord = (Struct_14063b4b0_lockWord*)((longlong)queueBase + 0x1f8 + (ulonglong)bucket * 0x18);  // src: GUESS (medium)
                longlong* headPtr = (longlong*)((int*)lockWord + 2);  // src: GUESS (medium)
                longlong poppedTask = 0;  // src: GUESS (low)
                for (;;) {
                    bool locked = try_lock((int*)lockWord);  // src: GUESS (low)
                    while (!locked) {
                        Sleep(0);
                        locked = try_lock((int*)lockWord);
                    }
                    Struct_14063b4b0_task* task = (Struct_14063b4b0_task*)*headPtr;  // src: GUESS (medium)
                    bool popped;  // src: GUESS (low)
                    if (task == 0)
                        popped = false;
                    else {
                        *headPtr = *(longlong*)task->next;
                        *(ulonglong*)task->next = 0;
                        poppedTask = (longlong)task;
                        popped = true;
                        if (*headPtr == 0) lockWord->headPtr = headPtr;
                    }
                    *(int*)lockWord = 0;
                    _mm_mfence();
                    if (!popped) break;
                    BSResource_EntryDB_BSModelDB_DBTraits_TryDestroyEntry(queueLimit, poppedTask, bucket);
                }
                queueCount--;
            } while (queueCount != 0);
            sub_140bc5540(1);
            BSResourceDeferredQueue_Flush(BSResource_EntryDB_BGSBttDB_DB_pInstance, 1);
            BSResource_DrainDeferredQueue_083f0(BSResource_EntryDB_BGSBtoDB_DB_pInstance, 1);
            BSStripedWorkQueue_DrainLanes(BSResource_EntryDB_BGSBtrDB_DB_pInstance, 1);
        }
        longlong queueCount2 = 2;  // src: GUESS (medium)
        BSFaceGenDB_FlushReleases(1);
        BSTextureDB_CacheClear(0);
        BSScaleformFileOpener_FlushReleases(1);
        BSResource_FlushDeferredBuckets(g_pBSResource_EntryDB, 1);
        Struct_14063b4b0_queueBase2* queueBase2 = (Struct_14063b4b0_queueBase2*)BSResource_EntryDB_LipSynchAnim_pInstance;  // src: GUESS (medium)
        longlong queueLimit2 = BSResource_EntryDB_LipSynchAnim_pInstance + 0xd0;  // src: GUESS (medium)
        do {
            uint bucket;  // src: GUESS (low)
            bool swapped;  // src: GUESS (low)
            do {
                bucket = *(uint*)queueBase2->activeBucket;
                swapped = (uint)_InterlockedCompareExchange((long*)&queueBase2->activeBucket, (bucket - 1) & 1, bucket) == bucket;
            } while (!swapped);
            longlong* headPtr = (longlong*)((longlong)queueBase2 + 0x200 + (ulonglong)bucket * 0x18);  // src: GUESS (medium)
            longlong poppedTask = 0;  // src: GUESS (low)
            for (;;) {
                int* lockWord = (int*)((longlong)queueBase2 + 0x1f8 + (ulonglong)bucket * 0x18);  // src: GUESS (medium)
                bool locked = try_lock(lockWord);  // src: GUESS (low)
                while (!locked) {
                    Sleep(0);
                    lockWord = (int*)((longlong)queueBase2 + 0x1f8 + (ulonglong)bucket * 0x18);
                    locked = try_lock(lockWord);
                }
                Struct_14063b4b0_task* task = (Struct_14063b4b0_task*)*headPtr;  // src: GUESS (medium)
                bool popped;  // src: GUESS (low)
                if (task == 0)
                    popped = false;
                else {
                    *headPtr = *(longlong*)task->next;
                    *(ulonglong*)task->next = 0;
                    poppedTask = (longlong)task;
                    popped = true;
                    if (*headPtr == 0) *(longlong**)((longlong)queueBase2 + 0x208 + (ulonglong)bucket * 0x18) = headPtr;
                }
                *(int*)((longlong)queueBase2 + 0x1f8 + (ulonglong)bucket * 0x18) = 0;
                _mm_mfence();
                if (!popped) break;
                BSResourceCache_TryRetireEntry(queueLimit2, poppedTask, bucket);
            }
            queueCount2--;
        } while (queueCount2 != 0);
        bhkWorld_GarbageCollectHavokMemory();
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) (*(MemoryManager*)&MemoryManager_Instance_cbuffer).OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_CleanPools(&(*(MemoryManager*)&MemoryManager_Instance_cbuffer));
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) (*(MemoryManager*)&MemoryManager_Instance_cbuffer).OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_CleanCompactingStore(&(*(MemoryManager*)&MemoryManager_Instance_cbuffer), 0);
        break;
    }
    default:
        if (*retryFlag != 0) goto case7;
        *retryFlag = 1;
        break;
    case 7:
    case7: {
        MemoryManager* memMgr = (MemoryManager*)MemoryManager_func_0b9b0();  // src: GUESS (medium)
        MemoryManager_CleanPools(memMgr);
        memMgr = (MemoryManager*)MemoryManager_func_0b9b0();
        MemoryManager_CleanCompactingStore(memMgr, 0);
        if (!isMainThread) {
            ((Struct_14063b4b0*)this)->unk464 = 5;
            unsigned* tls674Ptr = &tls_outOfMemPasses;  // src: GUESS (medium)
            if (*tls674Ptr < 5000) {
                Sleep(1);
                *tls674Ptr = *tls674Ptr + 1;
                nextState = nextState - 1;
            }
        }
        break;
    }
    }
    return nextState + 1;
}

// sub_140cdd8e0  name: MemoryManager::GetHeapStats  // src: FO4_PDB (MemoryManager::GetHeapStats, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
char MemoryManager::GetHeapStats(unsigned int auiIndex /* name src: FO4_PDB */, void* abFullBlockInfo__p, void* apStats__p) {
    SKD_FN(140cdd8e0);
    MemoryManager* self /* src: GUESS (high) */ = this;
    Opaque_140cdd8e0_unused* abFullBlockInfo /* name src: FO4_PDB */ = (Opaque_140cdd8e0_unused*)abFullBlockInfo__p;
    Opaque_140cdd8e0_arg* apStats /* name src: FO4_PDB */ = (Opaque_140cdd8e0_arg*)apStats__p;
    unsigned int firstCount = self->numHeaps;  // src: GUESS (low)
    void** slots;  // src: GUESS (low)
    if (auiIndex >= firstCount) {
        auiIndex = auiIndex - firstCount;
        // Index past the first group: bounds-check against the second group's count.
        if (auiIndex >= self->numPhysicalHeaps)
            return 0;
        slots = (void**)self->physicalHeaps;
    } else {
        slots = (void**)self->heaps;
    }
    IMemoryHeap* /* src: FO4_PDB */ entry = (IMemoryHeap*)slots[auiIndex];  // src: GUESS (medium)
    if (entry) {
        // Virtual slot 0x60 (index 12) on the entry, forwarding arg.
        (*(void (**)(void*, void*))(*(char**)entry + 0x60))(entry, apStats);
        return 1;
    }
    return 0;
}

// sub_140cdd930  name: MemoryManager::GetPhysicalHeapStats  // src: FO4_PDB (MemoryManager::GetPhysicalHeapStats, Diaphora partial match (Local affinity, ratio 0.851), agrees with candidate rank 1)
// Table lookup by index (u16 counts at +2/+4, tables at +8/+0x418); if entry non-null, virtual call slot 0x60(entry, a4) and return 1.
char MemoryManager::GetPhysicalHeapStats(unsigned int auiPhysicalHeapIndex /* name src: FO4_PDB */, void* abFullBlockInfo__p, void* apStats__p) {
    SKD_FN(140cdd930);
    MemoryManager* self /* src: GUESS (high) */ = this;
    Opaque_140cdd930_unused3* abFullBlockInfo /* name src: FO4_PDB */ = (Opaque_140cdd930_unused3*)abFullBlockInfo__p;
    Opaque_140cdd930_arg* apStats /* name src: FO4_PDB */ = (Opaque_140cdd930_arg*)apStats__p;
    unsigned int count = self->numHeaps;  // src: GUESS (medium)
    unsigned int total = count + auiPhysicalHeapIndex;  // src: GUESS (medium)
    void** table;  // src: GUESS (medium)
    unsigned int entryIndex;  // src: GUESS (medium)
    if (total >= count) {
        table = (void**)self->heaps;
        entryIndex = total;
    } else {
        if (auiPhysicalHeapIndex >= self->numPhysicalHeaps)
            return 0;
        table = (void**)self->physicalHeaps;
        entryIndex = auiPhysicalHeapIndex;
    }
    IMemoryHeap* /* src: FO4_PDB */ entry = (IMemoryHeap*)table[entryIndex];  // src: GUESS (medium)
    if (!entry)
        return 0;
    // Slot 0x60 of the entry's vtable is called with the forwarded arg; no header vtbl is available.
    (*(void (**)(void*, void*))(*(char**)entry + 0x60))(entry, apStats);
    return 1;
}

// sub_140cdd990  name: MemoryManager::GetDefaultHeapStats  // src: FO4_PDB (MemoryManager::GetDefaultHeapStats, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// sub_140cdd990: range-split table lookup; dispatches vfunc+0x60 on the selected entry, returns 1 if dispatched.
char MemoryManager::GetDefaultHeapStats(unsigned int auiDefaultHeapIndex /* name src: FO4_PDB */, void* abFullBlockInfo__p, void* apStats__p) {
    SKD_FN(140cdd990);
    MemoryManager* self = this;
    Opaque_140cdd990_unused* abFullBlockInfo /* name src: FO4_PDB */ = (Opaque_140cdd990_unused*)abFullBlockInfo__p;
    Opaque_140cdd990_dispatchArg* apStats /* name src: FO4_PDB */ = (Opaque_140cdd990_dispatchArg*)apStats__p;
    void** table /* src: GUESS (medium) */;
    if (auiDefaultHeapIndex < self->numHeaps) {
        table = (void**)self->heaps;
    } else {
        auiDefaultHeapIndex -= self->numHeaps;
        if (auiDefaultHeapIndex >= self->numPhysicalHeaps)
            return 0;
        table = (void**)self->physicalHeaps;
    }
    IMemoryHeap* /* src: FO4_PDB */ obj /* src: GUESS (medium) */ = (IMemoryHeap*)table[auiDefaultHeapIndex];
    if (!obj)
        return 0;
    (*(void (**)(void*, void*))(*(char**)obj + 0x60))(obj, apStats);
    return 1;
}

// sub_140cdda20  name: MemoryManager::GetCompactingStoreMemoryStats  // src: FO4_PDB (MemoryManager::GetCompactingStoreMemoryStats, Diaphora partial match (Local affinity, ratio 0.953), agrees with candidate rank 1)
// sub_140cdda20: returns (this->[+0x438] != 0); if non-null calls its vfunc+0x10, else zeroes *out (qword).
bool MemoryManager::GetCompactingStoreMemoryStats(void* out__p) {
    SKD_FN(140cdda20);
    MemoryManager* self = this;
    Struct_140cdda20_out* out = (Struct_140cdda20_out*)out__p;
    void* child = self->compactingStore;  // src: GUESS (medium) pointer stored at +0x438
    bool isPresent = child != 0;  // src: GUESS (medium) result is whether the slot is filled
    if (child)
        (*(void (**)(void*))(*(char**)child + 0x10))(child);
    else
        out->name = 0;
    return isPresent;  // src: GUESS (low)
}

// sub_140cddb20  name: MemoryManager::GetPoolContextInfo  // src: FO4_PDB (MemoryManager::GetPoolContextInfo, Diaphora partial match (Local affinity, ratio 0.877), agrees with candidate rank 1)
char MemoryManager::GetPoolContextInfo(__int64 auiPoolIndex /* name src: FO4_PDB */, void* apInfoDest__p) {
    SKD_FN(140cddb20);
    __int64 unused1 /* src: GUESS (low) */ = (__int64)this;
    Opaque_140cddb20_apInfoDest* apInfoDest /* name src: FO4_PDB */ = (Opaque_140cddb20_apInfoDest*)apInfoDest__p;
    ((void* (*)(void*, int, unsigned __int64))crt_memset)(apInfoDest, 0, 0x1fc);
    return 0;
}

// sub_140cdde40  name: MemoryManager::ProcessMemoryProblem  // src: FO4_PDB (MemoryManager::ProcessMemoryProblem, grow rv6 G1)
// sub_140cdde40 -- reentrancy-aware wrapper: notify (0), bump the per-thread depth counter (TLS+0x6b4);
// nested calls reuse the saved value at +0x6b8; run sub_14063b4b0, store its result, notify (1), return it.
unsigned MemoryManager::ProcessMemoryProblem(IMemoryStoreBase* second /* src: GUESS (low) */, unsigned mode /* src: GUESS (low) */, void* extra__p) {
    SKD_FN(140cdde40);
    Struct_14063b4b0* first /* src: GUESS (low) */ = (Struct_14063b4b0*)this;
    Opaque_140cdde40_extra* extra /* src: GUESS (low) */ = (Opaque_140cdde40_extra*)extra__p;
    int notifyState[4];  // src: GUESS (medium) notify payload, [0] is the on/off flag
    notifyState[0] = 0;
    BSTEventSource_SendEvent_dec60(GetPairs3Instance(), notifyState);
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)_tls_index * 8);  // src: GUESS (medium) per-thread block
    tlsBlock->inPMPCount = tlsBlock->inPMPCount + 1;
    // nested call: reuse the mode saved by the outermost call
    if (tlsBlock->inPMPCount != 1) mode = tlsBlock->passNumber;
    unsigned result = MemoryManager_ProcessMemoryProblemImpl(first, second, mode, extra);  // src: GUESS (high)
    tlsBlock->inPMPCount = tlsBlock->inPMPCount - 1;
    tlsBlock->passNumber = result;
    notifyState[0] = 1;
    BSTEventSource_SendEvent_dec60(GetPairs3Instance(), notifyState);
    return tlsBlock->passNumber;
}

// sub_140cde250  name: MemoryManager::Allocate(size, align, aligned)  // src: FO4_PDB (FO4 MemoryManager::Allocate(unsigned __int64, unsigned, bool): allocates from the thread's or the default heap, 0 bytes give the sentinel; CommonLibSSE only calls it func)
// sub_140cde250 -- MemoryManager::Allocate(size, align, aligned): the engine allocator behind
// ~4800 call sites.  Falls back to the CRT (malloc / _aligned_malloc) when the manager is
// disabled (DAT_1432750d0) or has no default heap.  Zero-size requests return a rotating
// sentinel (DAT_143273b78, then xor 0x10).  Otherwise: pick this thread's heap (index from the
// module-TLS alloc tag, slot array at mm+0x18) or the default heap (mm+0x28); with pools
// enabled (mm+0x449) small requests (<= 0x200) go to the pool heap (mm+0x430) first, then the
// chosen heap, then the default heap; if everything fails, record the failed size (mm+0x468)
// and ask the out-of-memory handler (sub_140cdde40) whether to retry / fall back to the CRT.
void* MemoryManager::Allocate(size_t size /* src: GUESS (medium) */, unsigned align /* src: GUESS (medium) */, bool aligned /* src: GUESS (medium) */) {
    SKD_FN(140cde250);
    void* zeroSizeSentinel = (*(void**)&IsZeroAlloc_pZeroAddress);  // src: GUESS (medium)
    IMemoryHeap_140cde250* defaultHeap = (IMemoryHeap_140cde250*)((MemoryManager*)this)->heapsByContext[2];  // src: GUESS (medium)
    int threadSlot = tls_memContext;  // src: GUESS (medium)
    IMemoryHeap_140cde250* threadHeap = ((IMemoryHeap_140cde250**)(((unsigned char*)&((MemoryManager*)this)->heapsByContext)))[(long long)threadSlot];  // src: GUESS (medium)
    if (g_MemoryManager_Allocate_size_align_aligned_flag != 0 || defaultHeap == 0) {
        if (aligned)
            return _aligned_malloc(size, align);
        return malloc(size);
    }
    if (size == 0) {
        (*(void**)&IsZeroAlloc_pZeroAddress) = (void*)((unsigned long long)(*(void**)&IsZeroAlloc_pZeroAddress) ^ 0x10);
        return zeroSizeSentinel;  // src: GUESS (low)
    }
    char useCrtFallback = 0;  // src: GUESS (medium)
    unsigned oomState = 0;  // src: GUESS (medium)
    IMemoryHeap_140cde250* chosenHeap = threadHeap ? threadHeap : defaultHeap;  // src: GUESS (medium)
    tls_allowSizeRestrictedHeapUse = 0;
    for (;;) {
        void* result = 0;  // src: GUESS (medium)
        // mm+0x449 is MemoryManager::allowPoolUse
        if (this->allowPoolUse != 0 && chosenHeap->IsPoolSize(size, threadSlot) && size <= 0x200) {
            IMemoryHeap_140cde250* poolHeap = (IMemoryHeap_140cde250*)((MemoryManager*)this)->smallBlockAllocator;  // src: GUESS (medium)
            if (poolHeap) {
                result = poolHeap->TryAllocate(size, align);
                if (result) return result;
                result = chosenHeap->TryAllocate(size, align);
                if (result) return result;
                result = poolHeap->Allocate(size, align);
            }
        }
        if (result) return result;
        result = chosenHeap->Allocate(size, align);
        if (result) return result;
        if (chosenHeap != defaultHeap) {
            result = defaultHeap->Allocate(size, align);
            if (result) return result;
        }
        (*(unsigned long long*)&((MemoryManager*)this)->numMemoryProblemPassesRun) = size;
        oomState = MemoryManager_ProcessMemoryProblem(this, chosenHeap, oomState, &useCrtFallback);
        if (useCrtFallback) {
            if (aligned)
                result = _aligned_malloc(size, align);
            else
                result = malloc(size);
        }
        if (this->allowPoolUse == 0 && size <= 0x200) {
            IMemoryHeap_140cde250* poolHeap = (IMemoryHeap_140cde250*)((MemoryManager*)this)->smallBlockAllocator;  // src: GUESS (medium)
            if (poolHeap)
                result = poolHeap->Allocate(size, align);
        }
        if (result) return result;
    }
}

// sub_1405982f0  name: MemoryManager::Shutdown  // src: GUESS (confidence: medium) (conditionally tears down a global handle, resets it to -1, then tail-calls a second cleanup routine)
// sub_1405982f0: if DAT_1420b43b8 != -1, call sub_1405f6ab0(DAT_1432049c0) and set DAT_1420b43b8 = -1; then tail-return sub_140597d50().
// static
long long MemoryManager::Shutdown() {
    SKD_FN(1405982f0);
    if (g_MissingContent_CancelAndClear_qword != -1LL) {
        BNETRequester_CancelRequest((char*)g_pRequester, (char*)g_MissingContent_CancelAndClear_qword);
        g_MissingContent_CancelAndClear_qword = -1LL;
    }
    return ClearMissingContentDownload();
}

// sub_140cdeaa0  name: MemoryManager::~MemoryManager  // src: GUESS (confidence: medium) (destructs the function-static MemoryManager holder)
// sub_140cdeaa0 -- destructor body of the MemoryManager function-static (three 0x18-byte members at +0, +0x18,
// +0x30, destroyed in reverse). Each member, if it holds a block (+0x00 non-null), releases it via
// sub_140ce0ed0, zeroes its count at +0x10, then runs sub_140ce0ca0 on the count and sub_140ce0f30 on itself.
void MemoryManager::Destruct_140cdeaa0() {
    SKD_FN(140cdeaa0);
    Holder* self = (Holder*)this;
    self->~Holder();
}

// sub_141089de0  name: MemoryManager::AllocTaggedObject0x28  // src: GUESS (confidence: medium) (0x28 alloc from MM singleton, tag scope)
// Allocates a 0x28-byte object from the MM singleton under a TLS tag scope, runs sub_141089e70 on it if non-null.
// static
bhkSphereShape* MemoryManager::AllocTaggedObject0x28() {
    SKD_FN(141089de0);
    TagScope scope;  // src: GUESS (medium) RAII tag guard
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        (*(MemoryManager*)&MemoryManager_Instance_cbuffer).OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    bhkSphereShape* obj = (bhkSphereShape*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&(*(MemoryManager*)&MemoryManager_Instance_cbuffer), 0x28, 0, false);  // src: GUESS (medium)
    if (obj)
        obj = obj->Construct();  // src: GUESS (low)
    return obj;  // src: GUESS (low)
}

// sub_1415bb9b0  name: MemoryManager::Shutdown  // src: GUESS (confidence: medium) (tears down many global arrays, vectors, and refcounted objects; calls MemoryManager::Deallocate and )
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1415bb9b0: shuts down and frees subsystem globals, arrays, vectors, and refcounted objects
// static
void MemoryManager::Shutdown_1415bb9b0() {
    SKD_FN(1415bb9b0);
    g_MemoryManager_Shutdown_bb9b0_ptr = 0;
    void* pendingPtr = g_MemoryManager_Shutdown_bb9b0_ptr_2;  // src: GUESS (low)
    g_MemoryManager_Shutdown_bb9b0_ptr_2 = nullptr;
    if (pendingPtr) {
        SharedPtrControlBlock_Decref(pendingPtr);
    }

    ReleaseRecordBlockRange(g_MenuGlobals_FreeStaticBuffer_vector, g_ClearStaticPointerRange_ptr);
    g_ClearStaticPointerRange_ptr = g_MenuGlobals_FreeStaticBuffer_vector;

    if (g_EventRegistry_Reinit_BSTArrayHeapAllocator) {
        if (g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_2) {
            void** slotPtr = (void**)(g_EventRegistry_Reinit_BSTArrayHeapAllocator + 8);  // src: GUESS (low)
            uint64_t count = g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_2;  // src: GUESS (medium)
            do {
                if (*slotPtr) {
                    SharedPtrControlBlock_Decref(*slotPtr);
                }
                slotPtr += 2;
                --count;
            } while (count);
        }
        BSTArrayHeapAllocator_Deallocate(&g_EventRegistry_Reinit_BSTArrayHeapAllocator);
        g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_2 = 0;
    }

    g_MemoryManager_Shutdown_bb9b0_ptr_8 = 0;
    g_MemoryManager_Shutdown_bb9b0_ptr_7 = nullptr;

    if (g_Marketplace_RegisterEventHandlers_BSTArrayHeapAllocator) {
        if (g_MemoryManager_Shutdown_bb9b0_BSTArrayBase) {
            void** slotPtr = (void**)(g_Marketplace_RegisterEventHandlers_BSTArrayHeapAllocator + 8);  // src: GUESS (low)
            uint64_t count = g_MemoryManager_Shutdown_bb9b0_BSTArrayBase;  // src: GUESS (medium)
            do {
                if (*slotPtr) {
                    SharedPtrControlBlock_Decref(*slotPtr);
                }
                slotPtr += 2;
                --count;
            } while (count);
        }
        BSTArrayHeapAllocator_Deallocate(&g_Marketplace_RegisterEventHandlers_BSTArrayHeapAllocator);
        g_MemoryManager_Shutdown_bb9b0_BSTArrayBase = 0;
    }

    void* pendingBlock = g_MemoryManager_Shutdown_bb9b0_pGlobalMgr;  // src: GUESS (low)
    if (pendingBlock) {
        UIPageManager_dtor(pendingBlock);
        operator_delete_sized(pendingBlock, 0xE8);
    }
    g_MemoryManager_Shutdown_bb9b0_pGlobalMgr = nullptr;

    sub_1415bff10();
    MemoryManager_ShutdownGlobalRegistry();

    if (g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator) {
        if (g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_3) {
            void** slotPtr = (void**)(g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator + 8);  // src: GUESS (low)
            uint64_t count = g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_3;  // src: GUESS (medium)
            do {
                if (*slotPtr) {
                    SharedPtrControlBlock_Decref(*slotPtr);
                }
                slotPtr += 2;
                --count;
            } while (count);
        }
        BSTArrayHeapAllocator_Deallocate(&g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator);
        g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_3 = 0;
    }

    uint32_t recIdx = 0;  // src: GUESS (high)
    for (uint32_t limit = g_StaticInit_TeardownHolder_BSTArrayBase; recIdx < limit; ++recIdx) {  // src: GUESS (medium)
        uint64_t* record = (uint64_t*)g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator[recIdx];  // src: GUESS (medium)
        if (record) {
            Opaque_1415bb9b0_arr7* arr7 = (Opaque_1415bb9b0_arr7*)record[7];  // src: GUESS (low)
            if (arr7) {
                size_t bytes = (((int64_t)record[9] - (int64_t)arr7) >> 3) * 8;  // src: GUESS (medium)
                DeallocateAligned(arr7, bytes);
                record[7] = 0;
                record[8] = 0;
                record[9] = 0;
            }
            Opaque_1415bb9b0_arr4* arr4 = (Opaque_1415bb9b0_arr4*)record[4];  // src: GUESS (low)
            if (arr4) {
                size_t bytes = (((int64_t)record[6] - (int64_t)arr4) >> 3) * 8;  // src: GUESS (medium)
                DeallocateAligned(arr4, bytes);
                record[4] = 0;
                record[5] = 0;
                record[6] = 0;
            }
            size_t cap = record[3];  // src: GUESS (medium)
            if (cap >= 0x10) {
                DeallocateAligned((void*)record[0], cap + 1);
            }
            record[2] = 0;
            record[3] = 0xF;
            *(uint8_t*)record = 0;
            operator_delete_sized(record, 0x68);
            limit = g_StaticInit_TeardownHolder_BSTArrayBase;
        }
    }

    if (g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator) {
        BSTArrayHeapAllocator_Deallocate(&g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator);
        g_StaticInit_TeardownHolder_BSTArrayBase = 0;
    }

    sub_1415e18d0();
    MemoryManager_ShutdownGlobalObjectRegistry();
    FreeMarketplaceResources(&g_pPictureRecord);
    FreeMarketplaceResources(&g_pListNode_2);

    uint32_t slotIdx = 0;  // src: GUESS (high)
    for (uint32_t slotLimit = g_MemoryManager_Shutdown_bb9b0_count; slotIdx < slotLimit; ++slotIdx) {  // src: GUESS (medium)
        Slot18* slot = (Slot18*)g_MemoryManager_Shutdown_bb9b0_pSlot18[slotIdx];  // src: GUESS (medium)
        if (slot) {
            Opaque_1415bb9b0_p0* block = (Opaque_1415bb9b0_p0*)slot->p0;
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
                (*(MemoryManager*)&MemoryManager_Instance_cbuffer).OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            }
            (*(MemoryManager*)&MemoryManager_Instance_cbuffer).Deallocate(block, false);
            delete slot;
            slotLimit = g_MemoryManager_Shutdown_bb9b0_count;
        }
        g_MemoryManager_Shutdown_bb9b0_pSlot18[slotIdx] = nullptr;
    }
    g_MemoryManager_Shutdown_bb9b0_count = 0;

    g_MemoryManager_Shutdown_bb9b0_ptr_5 = 0;
    Opaque_1415bb9b0_lastPtrA* lastPtrA = (Opaque_1415bb9b0_lastPtrA*)g_MemoryManager_Shutdown_bb9b0_ptr_6;  // src: GUESS (low)
    g_MemoryManager_Shutdown_bb9b0_ptr_6 = nullptr;
    if (lastPtrA) {
        SharedPtrControlBlock_Decref(lastPtrA);
    }

    g_MemoryManager_Shutdown_bb9b0_ptr_3 = 0;
    Opaque_1415bb9b0_lastPtrB* lastPtrB = (Opaque_1415bb9b0_lastPtrB*)g_MemoryManager_Shutdown_bb9b0_ptr_4;  // src: GUESS (low)
    g_MemoryManager_Shutdown_bb9b0_ptr_4 = nullptr;
    if (lastPtrB) {
        SharedPtrControlBlock_Decref(lastPtrB);
    }

    MemoryManager_Shutdown_c1290();

    uint32_t entryIdx = 0;  // src: GUESS (high)
    void** end = g_EraseElementShiftTail8_vector;  // src: GUESS (medium)
    void** begin = g_StaticInit_FreeGlobalPtrVector_vector;  // src: GUESS (medium)
    if (((intptr_t)end - (intptr_t)begin) >> 3) {
        size_t offset = 0;  // src: GUESS (low)
        do {
            uint64_t* entry = (uint64_t*)begin[offset];  // src: GUESS (medium)
            if (entry) {
                ReleaseRef((void*)entry[0]);
                entry[0] = 0;
                entry[1] = 0;
                size_t cap = entry[7];  // src: GUESS (medium)
                if (cap >= 0x10) {
                    DeallocateAligned((void*)entry[4], cap + 1);
                }
                entry[6] = 0;
                entry[7] = 0xF;
                *((uint8_t*)entry + 0x20) = 0;
                ReleaseRef((void*)entry[0]);
                operator_delete_sized(entry, 0x48);
                end = g_EraseElementShiftTail8_vector;
                begin = g_StaticInit_FreeGlobalPtrVector_vector;
            }
            ++entryIdx;
            offset = entryIdx;
        } while (offset < (uint64_t)(((intptr_t)end - (intptr_t)begin) >> 3));
    }
    g_EraseElementShiftTail8_vector = begin;

    TESFileContainer_KillAll();

    if (g_pGFxDrawTextManager) {
        GRefCountNTSImpl_Release(g_pGFxDrawTextManager);
    }
    g_pGFxDrawTextManager = nullptr;

    if (g_pGRenderer) {
        RefCountImpl_Release(g_pGRenderer);
    }
    g_pGRenderer = nullptr;

    g_MemoryManager_Shutdown_bb9b0_float = 0;
    g_MemoryManager_Shutdown_bb9b0_float_2 = 0;
    g_MemoryManager_Shutdown_bb9b0_flag_2 = 0;
    g_MemoryManager_Shutdown_bb9b0_flag_3 = 0;
    g_MemoryManager_Shutdown_bb9b0_flag = 1;
    g_MemoryManager_Shutdown_bb9b0_int = 0;
}

// sub_1415c21e0  name: MemoryManager::Shutdown  // src: GUESS (confidence: medium) (loops over global table freeing non-null entries, then resets holder, count, and aux pointer)
// static
__int64 MemoryManager::Shutdown_1415c21e0() {
    SKD_FN(1415c21e0);
    if ((*(void**)&g_EventRegistry_Reinit_BSTArrayHeapAllocator)) {
        if ((*(unsigned int*)&g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_2)) {
            char* entry = (char*)((Struct_1415c21e0_DAT_14369ad58*)(*(void**)&g_EventRegistry_Reinit_BSTArrayHeapAllocator))->controlBlock;  // src: GUESS (medium) walks table entries, pointer at +0 of each 16-byte slot
            u64 remaining = (*(unsigned int*)&g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_2);  // src: GUESS (high) loop counter counts down to zero
            do {
                if (*(void**)entry)
                    SharedPtrControlBlock_Decref(*(void**)entry);  // release each non-null entry (SharedPtrControlBlock_Decref)
                entry += 16;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&(*(void**)&g_EventRegistry_Reinit_BSTArrayHeapAllocator));  // free the table buffer (BSTArrayBase::FreeBuffer)
        (*(unsigned int*)&g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_2) = 0;
        (*(void**)&g_MemoryManager_Shutdown_bb9b0_ptr_8) = 0;
        return 0;
    } else {
        (*(void**)&g_MemoryManager_Shutdown_bb9b0_ptr_8) = 0;
        return 0;
    }
}

// sub_1415e34c0  name: MemoryManager::ShutdownGlobalObjects  // src: GUESS (confidence: medium) (drains a slot table, deallocates each block, unregisters a sub-object, then resets the count to zero)
// sub_1415e34c0: drain loop over DAT_14369b000 slots (count DAT_14369aff0), then reset count.
// static
void MemoryManager::ShutdownGlobalObjects() {
    SKD_FN(1415e34c0);
    void** slots = (void**)((char*)g_MemoryManager_Shutdown_bb9b0_pSlot18);  // src: GUESS (medium)
    unsigned int n = (*(unsigned int*)&g_MemoryManager_Shutdown_bb9b0_count);  // src: GUESS (medium)
    for (unsigned int i = 0; i < n; ++i) {  // src: GUESS (high)
        Struct_1415e34c0_slot* slot = (Struct_1415e34c0_slot*)&slots[i];  // src: GUESS (medium)
        Struct_1415e34c0_obj* obj = (Struct_1415e34c0_obj*)slot->holder;  // src: GUESS (medium)
        if (obj) {
            Opaque_1415e34c0_memBlock* memBlock = (Opaque_1415e34c0_memBlock*)obj->memBlock;  // src: GUESS (low)
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                (*(MemoryManager*)&MemoryManager_Instance_cbuffer).OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            (*(MemoryManager*)&MemoryManager_Instance_cbuffer).Deallocate(memBlock, false);  // Deallocate
            ((void (*)(void* slot /* src: GUESS (medium) */))ReleaseMenuTexture)(&obj->texture);
            ((void (*)(void* block, unsigned long long size))operator_delete_sized)(obj, 0x18);  // retail frees (p, size); this was sub_1415a743c() with no arguments
            n = (*(unsigned int*)&g_MemoryManager_Shutdown_bb9b0_count);
        }
        slot->holder = 0;
    }
    (*(unsigned int*)&g_MemoryManager_Shutdown_bb9b0_count) = 0;
}

// sub_1417b1010  name: MemoryManager::AtExitDestroy  // src: GUESS (confidence: medium) (atexit thunk calling the MemoryManager destructor on a static instance)
// sub_1417b1010 -- atexit thunk for the MemoryManager function-static: destroys the object at 0x1432750e0.
// static
void MemoryManager::AtExitDestroy() {
    SKD_FN(1417b1010);
    MemoryManager_dtor_deaa0(GetPairs3Instance_static_data);
}

// sub_140cdd9e0  name: MemoryManager::GetCompactingStoreHeapStats  // src: FO4_PDB (MemoryManager::GetCompactingStoreHeapStats, callerprop sim 1.00)
// sub_140cdd9e0: if this->+0x438 is non-null, forward (ptr, a3, a2) to sub_140ce5a50; return non-null flag.
bool MemoryManager::GetCompactingStoreHeapStats(unsigned char flag /* src: GUESS (low) */, void* arg__p) {
    SKD_FN(140cdd9e0);
    Struct_140cdd9e0_self* self = (Struct_140cdd9e0_self*)this;
    Struct_140cdd9e0_arg* arg /* src: GUESS (low) */ = (Struct_140cdd9e0_arg*)arg__p;
    Opaque_140cdd9e0_child* child = (Opaque_140cdd9e0_child*)(self->compactingStore);  // src: GUESS (medium)
    bool hasChild = child != 0;  // src: GUESS (medium)
    if (child)
        CompactingStore_Store_GetHeapStats(child, arg, flag);
    return hasChild;  // src: GUESS (low)
}

// sub_140cdda80  name: MemoryManager::QPoolExists  // src: FO4_PDB (MemoryManager::QPoolExists, exact hash of the masked bytes, unique on both sides)
bool MemoryManager::QPoolExists(unsigned int limit /* src: GUESS (low) */) {
    SKD_FN(140cdda80);
    Opaque_140cdda80_entry* entry = (Opaque_140cdda80_entry*)this->smallBlockAllocator;  // src: GUESS (low)
    _ReadWriteBarrier();
    if (entry) {
        if (limit < BSSmallBlockAllocator_QTotalPools())
            return true;
    }
    return false;
}

// sub_140cdd6b0  name: MemoryManager::CleanPools  // src: FO4_PDB (MemoryManager::CleanPools; confidence: high; stands at the same place in 3 paired functions; size 1.0)
// locals: src: GUESS (confidence: high) (named from their use)
void MemoryManager::CleanPools() {
    SKD_FN(140cdd6b0);
    char* a = (char*)this;
    char* allocator = *(char**)(a + 0x430);
    if ((unsigned long long)(unsigned long long)(allocator) != 0) {
        ((void (*)(char*))BSSmallBlockAllocator_RequestDecommit)(allocator);
        return;
    }
    return;
}
