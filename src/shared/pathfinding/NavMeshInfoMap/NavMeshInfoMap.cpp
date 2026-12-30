// NavMeshInfoMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMeshInfoMap.h
#include "polymorphic_object.h"
#include "types/Struct_1404c3b90.h"
#include "types/PathingCell.h"
#include "types/NavMesh.h"
#include "types/BSNavmeshInfoMap.h"
#include "types/Struct_1404c4160.h"
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include "types/NavMeshInfoMap.h"
#include "empty_unwind_guard.h"
#include "types/TESFile.h"
#include <intrin.h>
#include "types/TESObjectCELL.h"
#include <stdint.h>
#include <stddef.h>
#include <windows.h>
#include <math.h>
#include "scatter_table_erase.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names
#include "types/_nested.h"

namespace {
// Struct_1404c5190_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c5190_a1_2 {
    unsigned char _pad_0[0x9C];
    unsigned int capacity;  // 9C  src: GUESS (medium)
    unsigned char _pad_A0[0x18];
    void* entries;  // B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c5190_a1_2) == 0xC0, "Struct_1404c5190_a1_2 layout");
}

namespace {
// Struct_1404c5190_apNavMeshInfo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c5190_apNavMeshInfo {
    unsigned char _pad_0[0x38];
    char* cell;  // 38  src: GUESS (low) (field of BSNavmeshInfo)
};
static_assert(sizeof(Struct_1404c5190_apNavMeshInfo) == 0x40, "Struct_1404c5190_apNavMeshInfo layout");
}

namespace {
// Struct_1404c5190_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c5190_cur {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c5190_cur) == 0x18, "Struct_1404c5190_cur layout");
}

// Opaque_1404c4050_info: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404c4050_info;

namespace {
// Struct_1404c3b90_nav: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c3b90_nav {
    unsigned char _pad_0[0x28];
    void* navMesh;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1404c3b90_nav) == 0x30, "Struct_1404c3b90_nav layout");
}

namespace {
// Struct_1404c4e10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404c4e10_a1 {
    unsigned char _pad_0[0x6C];
    unsigned int bucketCount;  // 6C  src: GUESS (medium)
    unsigned char _pad_70[0x8];
    void* sentinel;  // 78  src: GUESS (medium)
    unsigned char _pad_80[0x8];
    void* buckets;  // 88  src: GUESS (medium)
    unsigned char _pad_90[0x30];
    unsigned char lock[0x1];  // C0 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c4e10_a1) == 0xC8, "Struct_1404c4e10_a1 layout");
}

namespace {
// Struct_1404c4ed0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404c4ed0_self {
    unsigned char _pad_0[0x6C];
    unsigned int bucketCount;  // 6C  src: GUESS (medium)
    unsigned char _pad_70[0x8];
    void* sentinel;  // 78  src: GUESS (medium)
    unsigned char _pad_80[0x8];
    void* bucket;  // 88  src: GUESS (low)
    unsigned char _pad_90[0x30];
    unsigned char lock[0x8];  // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c4ed0_self) == 0xC8, "Struct_1404c4ed0_self layout");
}

namespace {
// Struct_1404c4e10_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404c4e10_v8 {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long info;           // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c4e10_v8) == 0x18, "Struct_1404c4e10_v8 layout");
}

namespace {
// Struct_1404c4ed0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404c4ed0_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long info;                    // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c4ed0_node) == 0x18, "Struct_1404c4ed0_node layout");
}

namespace {
// Struct_1404c5190_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404c5190_slot {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long list;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c5190_slot) == 0x18, "Struct_1404c5190_slot layout");
}

namespace {
// Struct_1404c5190_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404c5190_a1 {
    unsigned char _pad_0[0x9C];
    unsigned int unk9C;  // 9C
    unsigned char _pad_A0[0x8];
    void* unkA8;  // A8
    unsigned char _pad_B0[0x8];
    void* unkB8;                        // B8
    unsigned unkC0;                     // C0
};
static_assert(sizeof(Struct_1404c5190_a1) == 0xC8, "Struct_1404c5190_a1 layout");
}
extern "C" char vtbl_1418da810[];
extern "C" char vtbl_1418da9f0[];
extern "C" char DAT_1420b3204[];
extern "C" char DAT_1420b3200[];
struct Struct_1411f0590;
extern "C" void BSNavmeshInfoMap_ctor(void*);  // 1411ef8d0
extern "C" Struct_1411f0590* PrecomputedNavmeshInfoPathMap_ctor(Struct_1411f0590* self);  // 1404c8360
extern "C" void BSReadWriteLock_ctor(void*);  // 140ce3230
extern "C" char DAT_1418da810[];
extern "C" char DAT_1418da9f0[];
extern "C" void NavMeshInfoMap_FreeEntries(void* self);  // 1404c7760
extern "C" void NavMeshInfoMap_Clear_c76a0(void* self);  // 1404c76a0
extern "C" void sub_1404c8380(NavMeshInfoMap* self);
extern "C" char* BSNavmeshInfoMap_dtor_ef900(char* a);  // 1411ef900
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1420b31d8[];
extern "C" char vtbl_1418d9768[];
extern "C" char vtbl_1418d9810[];
extern "C" char vtbl_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" void TESForm_LoadForm(char* self, char* stream);  // 1401e6900
extern "C" void* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(unsigned* size, void* alloc, unsigned n, unsigned elemSize);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" char BSTHashSet_Insert(char* set, unsigned* key, unsigned* val, char* out);  // 14029c0b0
extern "C" long long NavMeshInfoMap_LoadEntries(char* dst, void* reader);  // 1411f0ec0
extern "C" void BSNavmeshInfo_Read(char* info, void* reader);  // 1411ea0e0
extern "C" void* NavMeshInfo_ctor_c2880(void* mem);  // 1404c2880
extern "C" void NavMeshInfo_CopyTo(char* info, char* navmesh);  // 1404c28c0
extern "C" void sub_1404c28a0(char* info);
extern "C" char* NavMeshInfo_SetNavMesh(char* navmesh, NavMesh* ref);  // 1404c3350
extern "C" bool BSTHashMap_u32_NavMeshInfo_insert_or_assign(char* map, unsigned* key, char** value, char* out);  // 1404c7250
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned t) : old(core1_tlsAllocTag) { core1_tlsAllocTag = t; }
    ~TagScope() { core1_tlsAllocTag = old; }
};

// Reader object handed to the pathing loaders: {vtbl, begin, cursor, stream}.
struct StreamRead {
    void* vt;
    char* begin;
    char* cursor;
    char* stream;
    StreamRead(char* data, char* s) : vt((void*)vtbl_1418d9810), begin(data), cursor(data), stream(s) {}
    ~StreamRead() { vt = vtbl_1418d9768; }
};

struct AllocFn {
    void* vt;
    void* arr;
    AllocFn(void* a) : vt((void*)vtbl_1417efb40), arr(a) {}
    ~AllocFn() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};

// BSScrapArray the allocator functor fills in: ScrapHeap +0, data +8, capacity +0x10, size +0x18 (retail passes
// array+0x18 to sub_140ce0970/09f0/0ca0; the size was a separate local)
struct ScrapArr {
    unsigned long long hdr;
    char* data;
    unsigned extra;
    unsigned pad14;
    unsigned count;
    unsigned pad1c;
};
}
static_assert(sizeof(ScrapArr) == 0x20, "BSScrapArray");
extern "C" {
void TESForm_SetAltered(void* form, bool flag);
void BSReadWriteLock_LockForWrite(void* lock);
void BSReadWriteLock_UnlockForWrite(void* lock);
void EmptyFunction_c3370(void* info, bool flag);
}
namespace {
struct Entry {
    unsigned key;
    void* value;
    Entry* next;
};
struct Locker {
    char* l;
    explicit Locker(char* p) : l(p) { BSReadWriteLock_LockForWrite(p); }
    ~Locker() {
        if (l) BSReadWriteLock_UnlockForWrite(l);
    }
};
}
extern "C" char DAT_1420b31a8;
extern "C" char DAT_1420b3040;
extern "C" float DAT_1418d95b0;
extern "C" char* PathingCell_GetParentSpace(char* self);  // 1404e0230
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTScatterTableKernel_NoOpFunctor_9d020(void* a, void* b);  // 14029d020
extern "C" void NavMeshInfo_RemoveDuplicateConnections(char* info);  // 1404c3380
extern "C" void NavMeshInfoMap_CheckMap(NavMeshInfoMap* self);  // 1404c5d80
extern "C" unsigned TESForm_SetInitialized(char* self, char flag);  // 1401e60b0
namespace {
struct TagScope_1404c4160 {
    unsigned old;
    TagScope_1404c4160(unsigned t) : old(core1_tlsAllocTag) { core1_tlsAllocTag = t; }
    ~TagScope_1404c4160() { core1_tlsAllocTag = old; }
};

// BSScrapArray: ScrapHeap +0, data +8, capacity +0x10, size +0x18 (retail grows array+0x18; the count was a
// separate local)
}
extern "C" TESFile* TESForm_GetFile(char* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
namespace {
struct LockRelease {
    void* p;
    LockRelease(void* q) : p(q) {}
    ~LockRelease() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
struct LockGuard {
    void* p;
    LockGuard(void* q) : p(q) {}
    ~LockGuard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
struct IAllocatorFunctor;
extern "C" long long NavMeshInfoMap_FindNavMeshInfoForInteriorCell(char* self, TESObjectCELL* rec);  // 1404c6c30
extern "C" char* PathingCell_GetWorldSpace(char* s);  // 1404e0270
extern "C" char* PathingCell_GetCell(char* self);  // 1404e0340
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
struct IAllocatorFunctor_1404c5190 {
    void* vt;
    void* alloc;
};
namespace {

struct LockGuard_1404c5190 {
    unsigned* p;
    __forceinline explicit LockGuard_1404c5190(unsigned* l) : p(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~LockGuard_1404c5190() {
        if (p)
            BSReadWriteLock_UnlockForRead(p);
    }
};

struct FunctorGuard {
    IAllocatorFunctor_1404c5190* f;
    __forceinline explicit FunctorGuard(IAllocatorFunctor_1404c5190* fn, void* a) : f(fn) {
        f->vt = vtbl_1417e16e8;
        f->alloc = a;
    }
    __forceinline ~FunctorGuard() {
        f->vt = vtbl_1417e1408;
    }
};

struct ArrayObj {
    void** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};

struct EntryObj {
    char pad0[0x18];
    unsigned* ids;
    char pad20[2];
    unsigned short count;
};

}
namespace {
// Struct_1404c4ff0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c4ff0_entry {
    unsigned char _pad_0[0x8];
    long long navmeshInfo;                    // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c4ff0_entry) == 0x18, "Struct_1404c4ff0_entry layout");
}
namespace {
// Struct_1404c4ff0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404c4ff0_self {
    unsigned char _pad_0[0x6C];
    unsigned int capacity;                 // 6C  src: GUESS (medium)
    unsigned int freeCount;                 // 70  src: GUESS (medium)
    unsigned char _pad_74[0x14];
    long long entries;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c4ff0_self) == 0x90, "Struct_1404c4ff0_self layout");
}
extern "C" char DAT_1417e16e8[];
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
// 140ce3510
namespace {
struct Functor {
    void* vt;
    void* owner;
};
struct LockScope {
    void* p;
    LockScope(void* q) : p(q) { ((void (*)(void* lock))BSReadWriteLock_LockForRead)(q); }
    ~LockScope() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
namespace {
// Struct_1404c5510_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c5510_a1 {
    unsigned char _pad_0[0x6C];
    unsigned int capacity;  // 6C  src: GUESS (medium)
    unsigned char _pad_70[0x18];
    void* entries;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c5510_a1) == 0x90, "Struct_1404c5510_a1 layout");
}
// Opaque_1404c5510_val: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404c5510_val;
// 140ce3510
namespace {

struct Entry_1404c5510 {
    uint64_t key;
    void* val;
    void* next;
};

struct ReadLockGuard {
    unsigned* lock;
    __forceinline ReadLockGuard(unsigned* l) : lock(l) {
        ((void (*)(void* lock))BSReadWriteLock_LockForRead)(l);
    }
    __forceinline ~ReadLockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForRead(lock);
    }
};

struct Iter {
    Entry_1404c5510* cur;
    Entry_1404c5510* end;
    __forceinline ~Iter() {}
};

__forceinline Iter MakeEnd(void* base) {
    Iter it;
    Entry_1404c5510* entries = *(Entry_1404c5510**)((char*)base + 0x88);
    if (entries)
        it.cur = entries + *(unsigned*)((char*)base + 0x6C);
    else
        it.cur = 0;
    it.end = it.cur;
    return it;
}

}
namespace {
// Struct_1404c5630_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c5630_self {
    unsigned char _pad_0[0x88];
    unsigned char infoMap[0x8];  // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c5630_self) == 0x90, "Struct_1404c5630_self layout");
}
// Opaque_1404c5630_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404c5630_value;
extern "C" void NavMeshInfoMap_AddInfoToCellKeyMap(void* self, void* info);  // 1404c6ce0
// retail module TLS +0x768
namespace {
struct TagScope_1404c5630 {
    unsigned saved;
    explicit TagScope_1404c5630(unsigned v) {
        saved = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_1404c5630() { core1_tlsAllocTag = saved; }
};
struct Locker_1404c5630 {
    char* l;
    explicit Locker_1404c5630(char* p) : l(p) { BSReadWriteLock_LockForWrite(p); }
    ~Locker_1404c5630() {
        if (l) BSReadWriteLock_UnlockForWrite(l);
    }
};
}
namespace {
// Struct_1404c6980_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c6980_cursor {
    unsigned char _pad_0[0x8];
    char* group;                        // 08  src: GUESS (low)
    char* next;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404c6980_cursor) == 0x18, "Struct_1404c6980_cursor layout");
}
namespace {
// Struct_1404c6980_member: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c6980_member {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_1404c6980_member) == 0x38, "Struct_1404c6980_member layout");
}
namespace {
// Struct_1404c6980_group: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404c6980_group {
    void* members;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int memberCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404c6980_group) == 0x18, "Struct_1404c6980_group layout");
}
namespace {
// Struct_1404c6980_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404c6980_self {
    unsigned char _pad_0[0xBC];
    unsigned int recordCapacity;  // BC  src: GUESS (medium)
    unsigned char _pad_C0[0x18];
    void* records;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_1404c6980_self) == 0xE0, "Struct_1404c6980_self layout");
}
namespace {
struct ClearPrecomputedPathFlag {
    void* vt;
    ~ClearPrecomputedPathFlag() {}
};
}
extern "C" char DAT_1418daa28[];
struct NavMeshInfoMap;
struct TESObjectCELL;
extern "C" unsigned int TESObjectCELL_GetDataXandY(TESObjectCELL* a, void* b, void* c);  // 1402bc660

// sub_1404c3a50  name: NavMeshInfoMap::NavMeshInfoMap  // src: LE_MAP (??0NavMeshInfoMap@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
NavMeshInfoMap* NavMeshInfoMap::Construct_1404c3a50() {
    SKD_FN(1404c3a50);
    Guard g;
    this->TESForm::Construct();
    BSNavmeshInfoMap_ctor(&static_cast<BSNavmeshInfoMap&>(*this));
    PrecomputedNavmeshInfoPathMap_ctor((Struct_1411f0590*)&this->allPaths);
    *(void**)this = vtbl_1418da810;
    *(void**)&static_cast<BSNavmeshInfoMap&>(*this) = vtbl_1418da9f0;
    this->updateAll = false;
    *(long long*)&this->infoMap.capacity = 0;
    this->infoMap.good = 0;
    this->infoMap.sentinel = g_NavMeshInfoMap_ctor_data_2;
    this->infoMap.entries = nullptr;
    *(long long*)&this->ckNavMeshInfoMap.capacity = 0;
    this->ckNavMeshInfoMap.good = 0;
    this->ckNavMeshInfoMap.sentinel = g_NavMeshInfoMap_ctor_data;
    this->ckNavMeshInfoMap.entries = nullptr;
    BSReadWriteLock_ctor(&this->mapLock);
    this->init = false;
    this->formType = 0x3b;
    return this;
}

// sub_1404c3b10  name: NavMeshInfoMap::~NavMeshInfoMap  // src: LE_MAP (??1NavMeshInfoMap@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404c3b10: NavMeshInfoMap ctor/dtor body; sets vptrs, destroys members, tail-calls base cleanup.
void NavMeshInfoMap::Destruct_1404c3b10() {
    SKD_FN(1404c3b10);
    try {
        // vptr for the primary base, then the BSNavmeshInfoMap secondary vtable at +0x20
        *(void**)this = NavMeshInfoMap_vftable;
        *(void**)&static_cast<BSNavmeshInfoMap&>(*this) = NavMeshInfoMap_vftable_BSNavmeshInfoMap;
        this->Clear();
        NavMeshInfoMap_FreeEntries((char*)SCATTER_BODY(&this->ckNavMeshInfoMap));
        NavMeshInfoMap_Clear_c76a0((char*)SCATTER_BODY(&this->infoMap));
        sub_1404c8380((NavMeshInfoMap*)&this->allPaths);
        BSNavmeshInfoMap_dtor_ef900((char*)&static_cast<BSNavmeshInfoMap&>(*this));
    } catch (...) {
        throw;
    }
    this->TESForm::Destruct();
}

// sub_1404c3b90  name: NavMeshInfoMap::Load  // src: COMMONLIB (vtable slot 0x6: bool Load(TESFile* a_mod) override)
// sub_1404c3b90: NavMeshInfoMap::Load -- reads the file's record stream (a2).  The first record must be tag 0x3B;
// then subrecords: NVER version (<5 sets +0x78), NVMI per-navmesh info (allocated 0x48 object, read from a scrap
// buffer, resolved through a1+0x20 vfunc +0x10 or added to the map at +0x88), NVPP preferred-path data (-> +0x30),
// NVSI list of ids (each inserted into the global set DAT_1420b31d8), tag 0x44494445 (0x200 bytes to vfunc +0x198
// under alloc tag 0x65), ONBD (vfunc +0x130), VMAD (sub_1401e6640).  Always runs under alloc tag 0x4D.
bool NavMeshInfoMap::Load(TESFile* apFile /* name src: FO4_PDB */) {
    SKD_FN(1404c3b90);
    TagScope tag(0x4D);
    if ((unsigned char)apFile->GetTESForm() != 0x3B)
        return 0;
    TESForm_LoadForm((char*)this, (char*)apFile);
    int ifileVersionNumber /* name src: FO4_PDB */ = 1;  // name was: version (GUESS medium)
    do {
        unsigned t = apFile->GetCurrentSubRecordType();  // src: GUESS (medium)
        if (t > 0x494D564Eu) {
            if (t == 0x4953564Eu) {
                // NVSI
                unsigned cnt = apFile->actualChunkSize >> 2;  // src: GUESS (medium)
                ScrapArr arr = {0, 0, 0};
                unsigned& size = arr.count;  // src: GUESS (medium)
                BSTArrayBase_ctor((char*)&size);
                size = 0;
                char ok;  // src: GUESS (low)
                {
                    AllocFn f(&arr);
                    ok = BSTArrayBase_InitialReserve(&size, &f, cnt, 4);
                }
                if (ok)
                    size = cnt ? cnt : size;
                unsigned* ids = (unsigned*)arr.data;  // src: GUESS (medium)
                apFile->ReadData(ids, cnt * 4);
                if (*(char*)&apFile->isBigEndian && cnt) {
                    for (unsigned i = 0; i < cnt; ++i)  // src: GUESS (high)
                        ids[i] = _byteswap_ulong(ids[i]);
                }
                char dummy;  // src: GUESS (low)
                for (unsigned i = 0; i < size; ++i) {  // src: GUESS (high)
                    unsigned* k = (unsigned*)arr.data + i;  // src: GUESS (medium)
                    BSTHashSet_Insert(g_NavMeshInfoMap_Load_data, k, k, &dummy);
                }
                if (arr.data) {
                    BSScrapArrayAllocator_Deallocate(&arr);
                    size = 0;
                }
                BSTArrayBase_dtor_e0ca0(&size);
            } else if (t == 0x5050564Eu) {
                // NVPP
                unsigned sz = apFile->actualChunkSize;  // src: GUESS (medium)
                unsigned long long buf;  // src: GUESS (medium)
                MemoryManager_AutoScrapBuffer_ctor(&buf, sz, 8);
                apFile->ReadData((void*)buf, sz);
                {
                    StreamRead rd((char*)buf, (char*)apFile);  // src: GUESS (medium)
                    NavMeshInfoMap_LoadEntries((char*)&this->allPaths, &rd);
                }
                MemoryManager_AutoScrapBuffer_dtor(&buf);
            } else if (t == 0x5245564Eu) {
                // NVER
                apFile->ReadData(&ifileVersionNumber, 4);
                if (*(char*)&apFile->isBigEndian)
                    ifileVersionNumber = _byteswap_ulong((unsigned)ifileVersionNumber);
                if (ifileVersionNumber < 5)
                    this->updateAll = true;
            }
        } else if (t == 0x494D564Eu) {
            // NVMI
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Struct_1404c3b90* mem = (Struct_1404c3b90*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium)
            Struct_1404c3b90* info = (Struct_1404c3b90*)(mem ? (char*)NavMeshInfo_ctor_c2880(mem) : 0);  // src: GUESS (medium)
            unsigned sz = apFile->actualChunkSize;  // src: GUESS (medium)
            unsigned long long buf;  // src: GUESS (medium)
            MemoryManager_AutoScrapBuffer_ctor(&buf, sz, 8);
            apFile->ReadData((void*)buf, sz);
            {
                StreamRead rd((char*)buf, (char*)apFile);  // src: GUESS (medium)
                BSNavmeshInfo_Read((char*)info, &rd);
                Struct_1404c3b90_nav* nav = (Struct_1404c3b90_nav*)static_cast<BSNavmeshInfoMap&>(*this).GetNavmeshInfo(info->unk00);  // src: GUESS (medium)
                if (nav) {
                    NavMesh* ref = 0;  // src: GUESS (medium)
                    char* p = (char*)nav->navMesh;  // src: GUESS (low)
                    NavMesh* obj = (NavMesh*)(p ? p - 0x28 : 0);  // src: GUESS (low)
                    if (obj) {
                        _InterlockedIncrement((volatile long*)&obj->_refCount);
                        ref = obj;
                        p = (char*)nav->navMesh;
                    }
                    NavMeshInfo_CopyTo((char*)info, (char*)nav);
                    if (p)
                        NavMeshInfo_SetNavMesh((char*)nav, ref);
                    sub_1404c28a0((char*)info);
                    operator_delete_sized(info, 0x48);
                    if (ref && _InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
                        ((PolymorphicObject*)ref)->DeletingDtor(1);
                } else {
                    unsigned key = info->unk00;  // src: GUESS (low)
                    char dummy;  // src: GUESS (low)
                    BSTHashMap_u32_NavMeshInfo_insert_or_assign((char*)SCATTER_BODY(&this->infoMap), &key, (char**)&info, &dummy);
                }
            }
            MemoryManager_AutoScrapBuffer_dtor(&buf);
        } else if (t == 0x44414D56u) {
            // VMAD
            this->LoadVMData(apFile);
        } else if (t == 0x44494445u) {
            // 0x200-byte blob under alloc tag 0x65
            unsigned long long buf;  // src: GUESS (medium)
            {
                TagScope inner(0x65);
                MemoryManager_AutoScrapBuffer_ctor(&buf, apFile->actualChunkSize, 8);
                apFile->ReadData((void*)buf, 0x200);
                this->SetFormEditorID((const char*)buf);
                MemoryManager_AutoScrapBuffer_dtor(&buf);
            }
        } else if (t == 0x444E424Fu) {
            // ONBD
            this->LoadObjectBound(apFile);
        }
    } while (apFile->NextChunk());
    this->init = false;
    return 1;
}

// sub_1404c4050  name: NavMeshInfoMap::SetAltered  // src: COMMONLIB (vtable slot 0x24: void SetAltered(bool a_set) override)
// sub_1404c4050 -- NavMeshInfoMap vtbl+0x120 (set "changed", TESForm sub_1401e60d0): when cleared (flag false),
// under the map lock (+0xe0) visit every NavMeshInfo in the formID table (+0x88: cap +0x8c, entries 0x18 @+0xa8,
// occupied = next != null) and call sub_1404c3370(info, false) on each.
void NavMeshInfoMap::SetAltered(bool set /* src: GUESS (low) */) {
    SKD_FN(1404c4050);
    TESForm_SetAltered(this, set);  // src: GUESS (low)
    if (set) return;
    Locker lk((char*)&this->mapLock);  // src: GUESS (medium) -- RAII lock on mapLock for the walk
    Entry* it = 0;  // src: GUESS (medium) -- current table slot
    Entry* end = 0;  // src: GUESS (medium) -- one past last table slot
    Entry* tab = (Entry*)this->infoMap.entries;  // src: GUESS (medium) -- table base
    if (tab) {
        end = tab + this->infoMap.capacity;
        it = tab;
        while (it < end && !it->next) ++it;
    }
    for (;;) {
        Entry* t = (Entry*)this->infoMap.entries;  // src: GUESS (low) -- re-read table base each pass
        Entry* stop = t ? t + this->infoMap.capacity : 0;  // src: GUESS (low) -- re-computed end bound
        if (it == stop) break;
        Opaque_1404c4050_info* info = (Opaque_1404c4050_info*)it->value;  // src: GUESS (medium) -- NavMeshInfo in the current slot
        do ++it;
        while (it < end && !it->next);
        EmptyFunction_c3370(info, false);
    }
}

namespace init_info_map {

typedef Struct_1404c4160 Info;  // NavMeshInfo
typedef scatter::Entry<unsigned int, Info*> InfoEntry;

// The meshes that a plugin has taken out
struct RemovedMesh {
    unsigned int meshID;
    RemovedMesh* next;
};
__forceinline clib::BSTScatterTableBody* RemovedMeshes() { return (clib::BSTScatterTableBody*)g_NavMeshInfoMap_Load_data; }
__forceinline clib::BSTScatterTableBody* InfoTable(NavMeshInfoMap* map) { return (clib::BSTScatterTableBody*)&map->infoMap.pad08; }

struct Infos {  // BSScrapArray<NavMeshInfo*>
    void* allocator;
    Info** data;
    unsigned int capacity;
    unsigned int unk14;
    unsigned int size;
    unsigned int unk1C;
    __forceinline Infos() : allocator(nullptr), data(nullptr), capacity(0) { BSTArrayBase_ctor((char*)&size); }
    __forceinline ~Infos() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
    __forceinline void Add(Info* info) {
        struct {
            const void* vtbl;
            void* array;
        } adding = {vtbl_1417efb40, this};
        const unsigned int index = BSTArrayBase_AddUninitialized(&size, &adding, capacity, sizeof(Info*));
        if (index != 0xFFFFFFFF)
            data[index] = info;
    }
};

__forceinline unsigned int HashOf(unsigned int meshID) {
    unsigned int hash;
    BSCRC32_CRC_4Bytes(&hash, meshID);
    return hash;
}

__forceinline bool IsUseless(const Info* info) {
    const bool leadsNowhere = !info->unk20 && !info->unk22 && !info->unk28;  // no other meshes, no doors, no mesh of its own
    const bool isSomewhere = PathingCell_GetParentSpace((char*)info->cell) != nullptr;
    const float z = *(const float*)&info->unk0C;
    if (leadsNowhere || !isSomewhere || fabsf(z) > kFloat_1e14)
        return true;
    const unsigned int meshID = info->unk00;
    return scatter::Find<RemovedMesh>(RemovedMeshes(), HashOf(meshID), [meshID](const RemovedMesh& mesh) { return mesh.meshID == meshID; }).entry != nullptr;
}

__forceinline void FreeRemovedMeshes() {
    clib::BSTScatterTableBody* const table = RemovedMeshes();
    if (RemovedMesh* mesh = (RemovedMesh*)table->entries) {
        for (unsigned int left = table->capacity; left; --left, ++mesh) {
            if (!mesh->next)
                continue;
            BSTScatterTableKernel_NoOpFunctor_9d020(mesh, mesh);
            mesh->next = nullptr;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(table->entries, false);
        table->entries = nullptr;
    }
    table->capacity = 0;
    table->free = 0;
}

}  // namespace init_info_map

// sub_1404c4160  name: NavMeshInfoMap::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// All navigation meshes have been read: sorts what is known about them by the cell or the world they are in. Those that lead nowhere, that are nowhere, or that
// a plugin has taken out are forgotten. Happens once.
// locals: src: GUESS (confidence: high) (named from their use)
void NavMeshInfoMap::InitItemImpl() {
    SKD_FN(1404c4160);
    using namespace init_info_map;
    const TagScope_1404c4160 tag(0x4D);
    if (!this->init) {
        Infos useless;
        const InfoEntry* const end = (const InfoEntry*)this->infoMap.entries + this->infoMap.capacity;
        for (const InfoEntry* entry = (const InfoEntry*)this->infoMap.entries; entry && entry != end; ++entry) {
            if (!entry->next) continue;
            Info* const info = entry->value;
            const bool isUseless = IsUseless(info);
            if (bFixNavmeshInfosOnLoad_Pathfinding) NavMeshInfo_RemoveDuplicateConnections((char*)info);
            if (isUseless)
                useless.Add(info);
            else
                this->AddFormToKeyList(info);
        }
        for (unsigned int i = 0; i < useless.size; ++i) {
            Info* const info = useless.data[i];
            const unsigned int meshID = info->unk00;
            scatter::Erase<InfoEntry>(InfoTable(this), HashOf(meshID), [meshID](const InfoEntry& entry) { return entry.key == meshID; }, [](const InfoEntry&) {});
            if (PathingCell_GetParentSpace((char*)info->cell)) this->RemoveNavMeshInfo((char*)info);
            sub_1404c28a0((char*)info);
            operator_delete_sized(info, sizeof(Info));
        }
        this->init = true;
        if (bGlobalNavMeshCheck_NavMeshGeneration) NavMeshInfoMap_CheckMap(this);
        FreeRemovedMeshes();
    }
    TESForm_SetInitialized((char*)this, 1);
}

// sub_1404c4e10  name: NavMeshInfoMap::GetNavMeshInfoFixID  // src: COMMONLIB (vtable slot 0x1: BSNavmeshInfo* GetNavMeshInfoFixID(std::uint32_t a_id) override)
// sub_1404c4e10: lock a1+0xC0, look up key in hash table at a1+0x88, return mapped value or 0, unlock on exit.
// locals: src: GUESS (confidence: medium) (named from their use)
long long NavMeshInfoMap::GetNavMeshInfoFixID_1404c4e10(unsigned formId /* src: GUESS (medium) */) {
    SKD_FN(1404c4e10);
    Struct_1404c4e10_a1* infoMap = (Struct_1404c4e10_a1*)this;
    char* unkC0 = (char*)&infoMap->lock;
    LockRelease g(unkC0);
    BSReadWriteLock_LockForRead((unsigned*)unkC0);
    unsigned compiledId = formId;  // src: GUESS (confidence: medium)
    TESFile* file = TESForm_GetFile((char*)infoMap - 0x20, -1);
    TESForm_AddCompileIndex(&compiledId, file);
    unsigned long long unk08 = 0;
    unsigned hash;
    BSCRC32_CRC_4Bytes(&hash, compiledId);
    char* unk88 = (char*)infoMap->buckets;
    Struct_1404c4e10_v8* unk10;
    if (unk88) {
        unsigned long long idx = (unsigned long long)(infoMap->bucketCount - 1) & (unsigned long long)hash;
        unk10 = (Struct_1404c4e10_v8*)(unk88 + 0x18 * idx);
        if (unk10->next) {
            while (unk10->key != compiledId) {
                unk10 = (Struct_1404c4e10_v8*)unk10->next;
                if ((char*)unk10 == (char*)infoMap->sentinel)
                    goto LABEL_7;
            }
            unk08 = unk10->info;
        }
    }
LABEL_7:
    return unk08;
}

// sub_1404c4ed0  name: NavMeshInfoMap::GetNavmeshInfo  // src: COMMONLIB (vtable slot 0x2: BSNavmeshInfo* GetNavmeshInfo(std::uint32_t a_id) override)
// Lookup key a2 in this+0x88 bucket table (24-byte nodes) under lock this+0xC0; returns node value or 0.
long long NavMeshInfoMap::GetNavmeshInfo_1404c4ed0(unsigned int key /* src: GUESS (high) */) {
    SKD_FN(1404c4ed0);
    Struct_1404c4ed0_self* self /* src: GUESS (high) */ = (Struct_1404c4ed0_self*)this;
    LockGuard guard((char*)&self->lock);  // src: GUESS (medium) RAII read lock on this+0xC0
    BSReadWriteLock_LockForRead((unsigned*)guard.p);
    long long result = 0;  // src: GUESS (high) returned value
    unsigned bucketHash;  // src: GUESS (low) hash of key from sub_140ce2570
    BSCRC32_CRC_4Bytes(&bucketHash, key);
    char* bucket = (char*)self->bucket;  // src: GUESS (medium) node array base
    if (bucket) {
        Struct_1404c4ed0_node* node = &((Struct_1404c4ed0_node*)bucket)[(bucketHash & (self->bucketCount - 1))];  // src: GUESS (medium) bucket slot
        for (bool atEnd = node->next == 0; !atEnd; atEnd = (char*)node == (char*)self->sentinel) {  // src: GUESS (low) chain end check
            if (node->key == key) {
                result = node->info;
                break;
            }
            node = (Struct_1404c4ed0_node*)node->next;
        }
    }
    return result;
}

// sub_1404c5190  name: NavMeshInfoMap::BuildListOfConnectedInfos  // src: COMMONLIB (vtable slot 0x4: void BuildListOfConnectedInfos(const BSNavmeshInfo* a_info, BSTArray<BSNavmeshInfo*>& a_results) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404c5190: collects matching entries from a scatter table into an output BSTArray under lock
void NavMeshInfoMap::BuildListOfConnectedInfos_1404c5190(char* apNavMeshInfo /* name src: FO4_PDB */, void* a3__p) {
    SKD_FN(1404c5190);
    NavMeshInfoMap* mapOwner = this;
    ArrayObj* results = (ArrayObj*)a3__p;
    LockGuard_1404c5190 lock((unsigned*)&mapOwner->ckNavMeshInfoMap.free);

    PathingCell* s = (PathingCell*)((Struct_1404c5190_apNavMeshInfo*)apNavMeshInfo)->cell;
    TESForm* sub = (TESForm*)PathingCell_GetWorldSpace((char*)s);
    s = (PathingCell*)((Struct_1404c5190_apNavMeshInfo*)apNavMeshInfo)->cell;
    if (!sub) {
        TESObjectCELL* rec = (TESObjectCELL*)PathingCell_GetCell((char*)s);
        ArrayObj* list = (ArrayObj*)NavMeshInfoMap_FindNavMeshInfoForInteriorCell((char*)mapOwner - 0x20, rec);
        if (list && list->size) {
            size_t off = 0;
            size_t rem = list->size;
            do {
                EntryObj** base = (EntryObj**)list->data;
                EntryObj* item = *(EntryObj**)((char*)base + off);
                unsigned short cnt = item->count;
                unsigned short idx = 0;
                if (cnt) {
                    unsigned* ids = item->ids;
                    unsigned target = *(unsigned*)apNavMeshInfo;
                    while (1) {
                        unsigned val = (ids && idx < cnt) ? ids[idx] : 0;
                        if (val == target)
                            break;
                        if (++idx >= cnt)
                            goto next_direct;
                    }
                    {
                        IAllocatorFunctor_1404c5190 func;
                        FunctorGuard fg(&func, results);
                        unsigned pos = BSTArrayBase_AddUninitialized(&results->size, &func, results->cap, 8);
                        if (pos != 0xFFFFFFFFu) {
                            results->data[pos] = *(void**)((char*)base + off);
                        }
                    }
                }
            next_direct:
                off += 8;
                --rem;
            } while (rem);
        }
    } else {
        TESForm* sub2 = (TESForm*)PathingCell_GetWorldSpace((char*)s);
        uint64_t high = (uint64_t)(sub2->formID) << 32;

        Struct_1404c5190_cur* cur = nullptr;
        char* end = nullptr;
        char* table = (char*)(((Struct_1404c5190_a1_2*)mapOwner)->entries);
        if (table) {
            end = table + 0x18ULL * (((Struct_1404c5190_a1_2*)mapOwner)->capacity);
            bool found = false;
            cur = (Struct_1404c5190_cur*)table;
            do {
                if ((char*)cur >= end)
                    break;
                if (cur->next != 0)
                    found = true;
                else
                    ++cur;
            } while (!found);
        }

        while (1) {
            char* tbl = (char*)(((Struct_1404c5190_a1_2*)mapOwner)->entries);
            char* tblEnd = tbl ? (tbl + 0x18ULL * (((Struct_1404c5190_a1_2*)mapOwner)->capacity)) : nullptr;
            if ((char*)cur == tblEnd)
                break;

            ArrayObj* list = nullptr;
            unsigned hash = 0;
            BSCRC32_CRC_8Bytes(&hash, 0);
            char* tbl2 = (char*)(((Struct_1404c5190_a1_2*)mapOwner)->entries);
            if (tbl2) {
                unsigned mask = (((Struct_1404c5190_a1_2*)mapOwner)->capacity) - 1;
                Struct_1404c5190_slot* slot = (Struct_1404c5190_slot*)(tbl2 + 0x18ULL * (hash & mask));
                if (slot->next != 0) {
                    while (1) {
                        if (slot->key == 0) {
                            list = (ArrayObj*)slot->list;
                            break;
                        }
                        slot = (Struct_1404c5190_slot*)slot->next;
                        if ((uint64_t*)slot == (uint64_t*)mapOwner->infoMap.entries)
                            break;
                    }
                }
            }

            if (high == 0 && list && list->size) {
                size_t off = 0;
                size_t rem = list->size;
                do {
                    EntryObj** base = (EntryObj**)list->data;
                    EntryObj* item = *(EntryObj**)((char*)base + off);
                    unsigned short cnt = item->count;
                    unsigned short idx = 0;
                    if (cnt) {
                        unsigned* ids = item->ids;
                        unsigned target = *(unsigned*)apNavMeshInfo;
                        while (1) {
                            unsigned val = (ids && idx < cnt) ? ids[idx] : 0;
                            if (val == target)
                                break;
                            if (++idx >= cnt)
                                goto next_iter;
                        }
                        {
                            IAllocatorFunctor_1404c5190 func2;
                            FunctorGuard fg2(&func2, results);
                            unsigned pos = BSTArrayBase_AddUninitialized(&results->size, &func2, results->cap, 8);
                            if (pos != 0xFFFFFFFFu) {
                                results->data[pos] = *(void**)((char*)base + off);
                            }
                        }
                    }
                next_iter:
                    off += 8;
                    --rem;
                } while (rem);
            }

            do {
                ++cur;
            } while ((char*)cur < end && cur->next == 0);
        }
    }
}

// sub_1404c78b0  name: NavMeshInfoMap::~NavMeshInfoMap  // src: COMMONLIB (vtable slot 0x0: ~NavMeshInfoMap() override)
// sub_1404c78b0: NavMeshInfoMap ctor/teardown with optional sized free (flags bit 0).
NavMeshInfoMap* NavMeshInfoMap::DeletingDtor_1404c78b0(unsigned int flags) {
    SKD_FN(1404c78b0);
    try {
        (*(void**)this) = NavMeshInfoMap_vftable;
        (*(void**)&static_cast<BSNavmeshInfoMap&>(*this)) = NavMeshInfoMap_vftable_BSNavmeshInfoMap;
        this->Clear();  // src: GUESS (low)
        NavMeshInfoMap_FreeEntries((char*)SCATTER_BODY(&this->ckNavMeshInfoMap));  // src: GUESS (low)
        NavMeshInfoMap_Clear_c76a0((char*)SCATTER_BODY(&this->infoMap));  // src: GUESS (low)
        sub_1404c8380((NavMeshInfoMap*)&this->allPaths.data);  // src: GUESS (low)
        BSNavmeshInfoMap_dtor_ef900(((char*)this) + 0x20);  // src: GUESS (low)
        this->TESForm::Destruct();  // src: GUESS (low)
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0xf0);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_1404c4ff0  name: NavMeshInfoMap::GetAllNavMeshInfo  // src: COMMONLIB (vtable slot 0x3: void GetAllNavMeshInfo(BSTArray<BSNavmeshInfo*>& a_results) override)
// Builds a BSTArray-style index over the entries of a1 (stride 0x18), filling a2's array with per-entry values.
__int64 NavMeshInfoMap::GetAllNavMeshInfo_1404c4ff0(clib::BSTArray<void>* results /* src: GUESS (medium) */) {
    SKD_FN(1404c4ff0);
    Struct_1404c4ff0_self* self /* src: GUESS (low) */ = (Struct_1404c4ff0_self*)this;
    unsigned count;  // src: GUESS (medium)
    Struct_1404c4ff0_entry* entry;  // src: GUESS (medium)
    unsigned long long entryEnd;  // src: GUESS (medium)
    __int64 head;  // src: GUESS (medium)
    unsigned char found;  // src: GUESS (medium)
    __int64 curValue;  // src: GUESS (medium)
    __int64 headNow;  // src: GUESS (medium)
    __int64 ret;  // src: GUESS (medium)
    unsigned index;  // src: GUESS (medium)
    Functor functor;  // src: GUESS (medium)
    // Lock the map for the duration of the walk.
    LockScope lock((void*)((__int64)self + 0xC0));
    results->size = 0;
    count = self->capacity - self->freeCount;
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.owner = results;
    BSTArrayBase_SetAllocSize((unsigned*)((__int64)results + 0x10), &functor, results->capacity, count, 8);
    entry = 0;
    entryEnd = 0;
    head = self->entries;
    if (head) {
        entryEnd = head + 0x18ULL * self->capacity;
        found = 0;
        entry = (Struct_1404c4ff0_entry*)self->entries;
        do {
            if ((unsigned long long)entry >= entryEnd)
                break;
            if (entry->next)
                found = 1;
            else
                ++entry;
        } while (!found);
    }
    curValue = (__int64)lock.p;
    while (1) {
        headNow = self->entries;
        ret = headNow ? headNow + 0x18ULL * self->capacity : 0;
        if ((unsigned long long)entry == (unsigned long long)ret)
            break;
        if (entry)
            curValue = entry->navmeshInfo;
        do
            ++entry;
        while ((unsigned long long)entry < entryEnd && !entry->next);
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = results;
        index = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)((unsigned*)((__int64)results + 0x10), &functor, results->capacity, 8);
        functor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (index != 0xFFFFFFFFu)
            *(__int64*)(*(__int64*)results + 8LL * index) = curValue;
    }
    return ret;  // src: GUESS (low)
}

// sub_1404c5510  name: NavMeshInfoMap::ForEach  // src: COMMONLIB (vtable slot 0x5: void ForEach(IVisitor* a_visitor) override)
// sub_1404c5510: iterate scatter table at +0x68 under read lock at +0xC0, invoking visitor vfunc +0x8 on each value
void NavMeshInfoMap::ForEach_1404c5510(void* visitor /* src: GUESS (high) */) {
    SKD_FN(1404c5510);
    ReadLockGuard guard((unsigned*)&this->ckNavMeshInfoMap.free);

    Entry_1404c5510* cur = 0;
    Entry_1404c5510* end = 0;
    int status = 1;

    Entry_1404c5510* entries = (Entry_1404c5510*)((Struct_1404c5510_a1*)this)->entries;
    if (entries) {
        end = entries + ((Struct_1404c5510_a1*)this)->capacity;
        bool found = false;
        cur = entries;
        do {
            if (cur >= end)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
    }

    while (cur != MakeEnd(this).cur && status == 1) {
        Opaque_1404c5510_val* val = (Opaque_1404c5510_val*)(cur ? cur->val : 0);
        status = (*(int (**)(void*, void*))(*(char**)visitor + 8))(visitor, val);
        do {
            ++cur;
        } while (cur < end && !cur->next);
    }
}

// sub_1404c5630  name: NavMeshInfoMap::AddNavMeshInfo  // src: FO4_PDB (?AddNavMeshInfo@NavMeshInfoMap@@QEAAXPEAVNavMeshInfo@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 7.8)
// sub_1404c5630 -- NavMeshInfoMap::AddNavMeshInfo(info) under alloc tag 0x4d and the map lock (+0xe0): insert
// info->formID -> info into the table at +0x88 (sub_1404c7250), then, when the map is initialised (+0xe8), link it
// (sub_1404c6ce0); finally vtbl+0x120(this, true) (mark changed).
void NavMeshInfoMap::AddNavMeshInfo(unsigned* info /* src: GUESS (medium) */) {
    SKD_FN(1404c5630);
    TESForm* self = (TESForm*)this;
    TagScope_1404c5630 tag(0x4d);  // src: GUESS (medium) -- alloc tag for the map insert
    Opaque_1404c5630_value* value = (Opaque_1404c5630_value*)info;  // src: GUESS (medium)
    Locker_1404c5630 lk((char*)&((NavMeshInfoMap*)self)->mapLock);  // src: GUESS (medium) -- map lock
    unsigned key = *info;  // src: GUESS (high) -- formID is the map key
    char scratch;  // src: GUESS (low) -- unused out-parameter
    ((bool (*)(void* map, const unsigned* key, void* const* value, void* unused))BSTHashMap_u32_NavMeshInfo_insert_or_assign)(((Struct_1404c5630_self*)self)->infoMap, &key, (void**)&value, &scratch);
    if (((NavMeshInfoMap*)self)->init) NavMeshInfoMap_AddInfoToCellKeyMap(self, info);
    self->SetAltered(true);
}

// sub_1404c6980  name: NavMeshInfoMap::CheckAllNavmeshBoundingBoxes  // src: FO4_PDB (?CheckAllNavmeshBoundingBoxes@NavMeshInfoMap@@QEAA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 9.5)
// Walks a[0xD8] 0x18-byte records (count a[0xBC]); returns 0 if any group has too few live members.
unsigned char NavMeshInfoMap::CheckAllNavmeshBoundingBoxes() {
    SKD_FN(1404c6980);
    Struct_1404c6980_self* self /* src: GUESS (medium) */ = (Struct_1404c6980_self*)this;
    char* records = (char*)self->records;  // src: GUESS (medium) (array base at a[0xD8])
    Struct_1404c6980_cursor* cursor = 0;  // src: GUESS (medium) (walks records, skipping entries with null +0x10)
    char* recordsEnd = 0;  // src: GUESS (medium) (one past last record)
    unsigned char result = 1;  // src: GUESS (medium) (cleared when a group is too sparse)
    if (records) {
        char foundLive = 0;  // src: GUESS (low) (set once a live entry is found)
        cursor = (Struct_1404c6980_cursor*)records;
        recordsEnd = records + (size_t)(self->recordCapacity) * 0x18;
        do {
            if ((char*)cursor >= recordsEnd) break;
            if (cursor->next)
                foundLive = 1;
            else
                ++cursor;
        } while (!foundLive);
    }
    for (;;) {
        char* end = 0;  // src: GUESS (medium) (end of record array)
        if (records) end = records + (size_t)(self->recordCapacity) * 0x18;
        if ((char*)cursor == end) break;
        Struct_1404c6980_group* group = 0;  // src: GUESS (medium) (group pointer from record +8)
        if (cursor) group = (Struct_1404c6980_group*)cursor->group;
        do {
            ++cursor;
        } while ((char*)cursor < recordsEnd && !cursor->next);
        unsigned int memberCount = group->memberCount;  // src: GUESS (medium) (group member count)
        if (memberCount > 1) {
            unsigned int liveCount = 0;  // src: GUESS (medium) (members with non-null +0x30)
            unsigned int index = 0;  // src: GUESS (medium) (member loop index)
            for (;;) {
                unsigned int prevLive = liveCount;  // src: GUESS (low) (live count before this member)
                if (index >= memberCount) break;
                ++liveCount;
                Struct_1404c6980_member* member = (Struct_1404c6980_member*)((char**)group->members)[(size_t)index];  // src: GUESS (medium) (group member pointer)
                index = index + 1;
                if (!member->unk30) liveCount = prevLive;
            }
            if (liveCount < memberCount - 1) result = 0;
        }
    }
    return result;
}

// sub_1404c6a80  name: NavMeshInfoMap::ClearAllPrecomputedPathFlags  // src: FO4_PDB (order: between 1404c5510 and 1404c6ac0; position, no other candidate close, 1 direct neighbour paired; FO4 size 36, here 46)
// sub_1404c6a80: forwards this+0x20 and a ClearPrecomputedPathFlag temp to vslot +0x28 of this+0x20 (EH frame via try/catch).
long long NavMeshInfoMap::ClearAllPrecomputedPathFlags() {
    SKD_FN(1404c6a80);
    try {
        ClearPrecomputedPathFlag clearFlag = {ClearPrecomputedPathFlag_vftable};  // src: GUESS (medium)
        BSNavmeshInfoMap* subobject = &static_cast<BSNavmeshInfoMap&>(*this);  // src: GUESS (medium) (object at this+0x20, vtable slot 0x28 is called on it)
        return ((long long (*)(void*, void*))(*(BSNavmeshInfoMap_vtbl**)subobject)->ForEach)(subobject, &clearFlag);
    } catch (...) {
        throw;
    }
}

// sub_1404c6ac0  name: NavMeshInfoMap::FindNavMeshInfoForCell  // src: FO4_PDB (NavMeshInfoMap::FindNavMeshInfoForCell, Diaphora partial match (Same rare KOKA hash, ratio 0.786), agrees with candidate rank 1)
// Dispatch on object flags at +0x40: tail-call sub_1404c6c30, else pack two 16-bit keys from sub_1402bc660 and call sub_1404c6b60.
__int64 NavMeshInfoMap::FindNavMeshInfoForCell(TESObjectCELL* cell /* src: GUESS (medium) */) {
    SKD_FN(1404c6ac0);
    LOADED_CELL_DATA* loadedData = 0;  // src: GUESS (medium)
    if (!cell)
        return 0;
    if ((*(unsigned char*)&cell->cellFlags & 1) != 0)
        return ((long long (*)(NavMeshInfoMap* a, TESObjectCELL* b))NavMeshInfoMap_FindNavMeshInfoForInteriorCell)(this, cell);
    int keyHi;  // sub_1402bc660 stores a dword through rdx and r8 (only the low words are used) // src: GUESS (low)
    int keyLo;  // src: GUESS (low)
    TESObjectCELL_GetDataXandY(cell, &keyHi, &keyLo);
    if ((*(unsigned char*)&cell->cellFlags & 1) == 0)
        loadedData = (LOADED_CELL_DATA*)cell->worldSpace;
    return (__int64)this->GetCkNavMeshInfo((TESWorldSpace*)loadedData, (unsigned int)(unsigned short)keyLo | ((unsigned int)(int)(short)keyHi << 16));
}
