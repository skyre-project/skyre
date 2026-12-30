// NavMeshObstacleManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMeshObstacleManager.h
#include "array_element.h"
#include "placeholder_slots.h"
#include "types/bhkRigidBody.h"
#include "ref_release.h"
#include "types/ahkpWorld.h"
#include "types/bhkWorldObject.h"
#include "types/_nested.h"
#include "types/TESBoundObject.h"
#include "polymorphic_object.h"
#include "scatter_table_erase.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/NavMeshObstacleManager.h"
#include "types/BSFadeNode.h"
#include <intrin.h>
#include <stdint.h>
#include "types/NiRefObject.h"
#include <windows.h>
#include <math.h>
#include "types/BSNavmesh.h"
#include "types/ObstacleTaskData.h"
#include "types/MemoryManager.h"
#include <string.h>
#include "skd_ints.h"
#include "types/Struct_140650a90.h"
#include "types/BSNavmeshReferenceObstacleArray.h"
#include "types/NiAVObject.h"
#include "types/TESWorldSpace.h"
#include "types/Struct_1404cdfb0.h"
#include <stddef.h>
#include "types/bhkObstacleDeactivationListener.h"
#include "types/bhkRefObject.h"
#include "global_names.h"  // global names
#include "types/TaskPoolQueueState.h"
#include "types/BSWin32TaskletManager.h"
#include "field_vcall_dyn_cast.h"
#include "types/TES.h"
#include "types/TESObjectCELL.h"

namespace {
// Struct_1404c9730_entries_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1404c9730_entries_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1404ceea0_itemSlot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404ceea0_itemSlot {
    unsigned char _pad_0[0x18];
    unsigned long long collisionObject;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_1404cd200_arr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404cd200_arr {
    unsigned char _pad_0[0xB0];
    unsigned int navMeshCount;  // B0  src: GUESS (medium)
};
}

namespace {
// Struct_BlockNavMeshes_obstacle: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BlockNavMeshes_obstacle {
    unsigned char _pad_0[0xA0];
    unsigned char unkA0[0x8];  // A0
};
}

namespace {
// Struct_1404c9730_unk18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404c9730_unk18 {
    unsigned char _pad_0[0x18];
    void* havokObject;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_1404cb8f0_unk10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1404cb8f0_unk10_el {
    unsigned char entryBytes[0x18];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1404cb000_listEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404cb000_listEntry {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404cb000_listEntry) == 0xC, "Struct_1404cb000_listEntry layout");
}

namespace {
// Struct_1404cb4e0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404cb4e0_ref {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404cb4e0_ref) == 0xC, "Struct_1404cb4e0_ref layout");
}

namespace {
// Struct_1404cb660_nodeData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404cb660_nodeData {
    unsigned char _pad_0[0x1A0];
    float position;  // 1A0  src: GUESS (medium)
    unsigned char _pad_1A4[0x3C];
    float rotation;  // 1E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404cb660_nodeData) == 0x1E4, "Struct_1404cb660_nodeData layout");
}

namespace {
// Struct_1404cb4e0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404cb4e0_entry {
    unsigned char _pad_0[0x8];
    char* ref;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404cb4e0_entry) == 0x18, "Struct_1404cb4e0_entry layout");
}

namespace {
// Struct_1404cb4e0_curRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404cb4e0_curRef {
    unsigned char _pad_0[0x18];
    char* obstacles;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int obstacleCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1404cb4e0_curRef) == 0x30, "Struct_1404cb4e0_curRef layout");
}

namespace {
// Struct_1404cb660_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404cb660_node {
    unsigned char _pad_0[0x10];
    void* nodeData;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404cb660_node) == 0x18, "Struct_1404cb660_node layout");
}

extern "C" void NavMeshObstacleManager_UpdateObstaclesForReference(NavMeshObstacleManager* self, unsigned int key, void** a3);  // 1404ce230
extern "C" void NavMeshObstacleManager_ReallyAddObstaclesForReference(NavMeshObstacleManager* self, char* reference);  // 1404cea00
extern "C" char NavMeshObstacleManager_FindFirstObstacleFor3D(BSFadeNode* self, void* out);  // 1404d08b0
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" char* BSNavmeshObstacleData_ctor(char* self);  // 1411f2630
extern "C" void** BSNavmeshObstacleData_dtor_f26f0(char* self);  // 1411f26f0
namespace {
struct RefObj8 {
    void** vtbl;
    volatile long refCount;
};

struct HashEntry {
    unsigned key;
    unsigned pad;
    RefObj8* val;
    HashEntry* next;
};

struct StackObj {
    char raw[0x18];
    void* ptr68;
    char tail[0xD0];
    __forceinline StackObj() { BSNavmeshObstacleData_ctor(raw); }
    __forceinline ~StackObj() { BSNavmeshObstacleData_dtor_f26f0(raw); }
};

struct RefGuard {
    RefObj8* p;
    __forceinline ~RefGuard() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}
namespace {
// Struct_1404cb000_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404cb000_entry {
    unsigned char _pad_0[0x18];
    void* obstacleArray;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int obstacleCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1404cb000_entry) == 0x30, "Struct_1404cb000_entry layout");
}
namespace {
// Struct_1404cb000_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404cb000_bucket {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* listEntry;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404cb000_bucket) == 0x18, "Struct_1404cb000_bucket layout");
}
extern "C" void RemoveFirstEqual(void* self, void* elem);  // 1404d20b0
extern "C" void NavMeshObstacleManager_ReallyRemoveObstaclesForReference(NavMeshObstacleManager* self, unsigned key);  // 1404ceea0
struct Struct_1404cdfb0;
namespace {
struct RelGuard {
    char* p;  // src: GUESS (medium) refcounted entry to release on scope exit
    RelGuard() : p(0) {}
    ~RelGuard() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}
extern "C" long long NavMeshObstacleManager_UpdateObstacle(NavMeshObstacleManager* self, Struct_1404cdfb0* recSlot);
namespace {
struct HeldRef {
    char* p;  // src: GUESS (medium) (refcounted object currently held)
    ~HeldRef() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}
namespace {
// Struct_1404cb660_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404cb660_entry {
    unsigned char _pad_0[0x18];
    void* rigidBody;                        // 18  src: GUESS (medium)
    float centerX;                        // 20  src: GUESS (medium)
    float centerY;                        // 24  src: GUESS (medium)
    float centerZ;                        // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    float rotation;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x60];
    unsigned int lastUpdateTime;  // 94  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404cb660_entry) == 0x98, "Struct_1404cb660_entry layout");
}
extern "C" float DAT_1420b3228;
extern "C" float DAT_141b5bffc;
extern "C" __m128 DAT_1417ed6c0;
extern "C" float DAT_141b5be64;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1418cad58;
extern "C" float DAT_1417f423c;
extern "C" float DAT_141b5be90;
extern "C" unsigned DAT_143275610;
extern "C" void NavMesh_CompactEdgeRecords(void* p);  // 1411e75a0
extern "C" void BSScatterTable_Insert_d2180(char* self, unsigned* k, void** v, void** out, unsigned long long st);  // 1404d2180
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct HNode {
    unsigned key;
    unsigned pad;
    void* value;
    HNode* next;
};

}
namespace {
// Struct_1404ceea0_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ceea0_item {
    unsigned char _pad_0[0xA0];
    unsigned long long navMeshArray;  // A0  src: GUESS (medium)
    unsigned char _pad_A8[0x8];
    unsigned int subCount;  // B0  src: GUESS (low)
    unsigned char _pad_B4[0x4];
};
static_assert(sizeof(Struct_1404ceea0_item) == 0xB8, "Struct_1404ceea0_item layout");
}
namespace {
struct HMap;
}
extern "C" ObstacleTaskData* NavMeshObstacleManager_GetTaskForNavMesh(NavMeshObstacleManager* self, unsigned* keyPtr);  // 1404ce6f0
extern "C" bool BSTHashMap_Erase_d5080(HMap* map, unsigned* keyPtr);  // 1404d5080
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
namespace {

struct RefObj {
    void** vftable;
    volatile long refCount;
    int pad0C;
    void* pad10;
    __int64* items;
    void* pad20;
    unsigned count;

    __forceinline void Release() {
        refs::Release((NiRefObject*)this);
    }
};

struct SmartPtr {
    RefObj* ptr;
    __forceinline SmartPtr() : ptr(nullptr) {}
    __forceinline ~SmartPtr() {
        if (ptr) {
            ptr->Release();
        }
    }
};

struct Map1Entry {
    unsigned key;
    unsigned pad4;
    RefObj* val;
    Map1Entry* next;
};

struct Map2Entry {
    unsigned long long key;
    RefObj* val;
    Map2Entry* next;
};

}
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" extern char DAT_1431ecc80[];
extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520
extern "C" bool TESObjectDOOR_TestFlagsBit4(void*);  // 1402831c0
extern "C" void NavMeshObstacleManager_RemoveObstacleForReference(void*, void*);  // 1404c9730
extern "C" void BSTArray_int_Remove(void*, void*);  // 14032a9d0
extern "C" void AddUnique_TESObjectREFR_ptr64_BSTArrayHeapAllocator(void*, void*);  // 1404d15e0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
struct LockGuard {
    void* l;
    __forceinline LockGuard(void* x) : l(x) { BSReadWriteLock_LockForWrite(l); }
    __forceinline ~LockGuard() { BSReadWriteLock_UnlockForWrite(l); }
};
struct Ent {
    unsigned key;
    unsigned pad;
    void* val;
    Ent* next;
};
static __forceinline bool Contains(char* tblArg /* src: GUESS (medium) */, unsigned key /* src: GUESS (medium) */) {
    clib::BSTScatterTable* tbl = (clib::BSTScatterTable*)tblArg;
    unsigned hash;  // src: GUESS (medium)
    ((void (*)(unsigned*, unsigned))BSCRC32_CRC_4Bytes)(&hash, key);
    Ent* ents = (Ent*)tbl->entries;  // src: GUESS (medium)
    if (ents) {
        Ent* e = ents + ((tbl->capacity - 1) & hash);  // src: GUESS (low)
        if (e->next) {
            do {
                if (e->key == key) return true;
                e = e->next;
            } while (e != (Ent*)tbl->sentinel);
        }
    }
    return false;
}
}
extern "C" float DAT_143275608;
extern "C" Struct_140650a90* BSPathManager_GetSingleton(void);  // 1404d45c0
extern "C" bool BSPathManager_QPaused(char* a);  // 1411f3b10
extern "C" unsigned int sub_1404d4510(char* self);
extern "C" unsigned int NavMeshObstacleManager_GetBackgroundTaskCount(char* self);  // 1404d3f50
extern "C" long long NavMeshObstacleManager_ProcessClosedDoors(char* self);  // 1404cd090
extern "C" unsigned char NavMeshObstacleManager_SwapNavmeshes(char* self);  // 1404cbc60
extern "C" char NavMeshObstacleManager_DeleteCurrentTasks(void* self);  // 1404cd150
extern "C" void NavMeshObstacleManager_QueueTasks(char* self);  // 1404cb8f0
extern "C" bool BSPathManager_Resume(char** objHandle);  // 1411f3b30
extern "C" void NavMeshObstacleManager_ProcessRemovedReferences(char* self);  // 1404cb000
extern "C" void NavMeshObstacleManager_ProcessNewReferences(char* self);  // 1404cade0
extern "C" void sub_1404cd200(char* self);
extern "C" void sub_1404cda60(char* self);
extern "C" void NavMeshObstacleManager_ProcessAllObstacles(char* self);  // 1404cb4e0
extern "C" unsigned long NavMeshObstacleManager_ProcessDeactivatedObstacles(char* self);  // 1404cb340
extern "C" void NavMeshObstacleManager_ProcessActivatedObstacles(char* self);  // 1404cb130
extern "C" void NavMeshObstacleManager_ProcessMovingReferences(NavMeshObstacleManager* self);  // 1404cb660
extern "C" void BSPathManager_RequestPause(__int64* self);  // 1411f39b0
namespace {
struct TagScope_1404c9e50 {
    unsigned old;
    __forceinline TagScope_1404c9e50(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1404c9e50() {
        core1_tlsAllocTag = old;
    }
};

struct LockGuard_1404c9e50 {
    volatile unsigned long* lock;
    __forceinline LockGuard_1404c9e50(volatile unsigned long* l) : lock(l) {
        ((void (*)(volatile unsigned long* lock))BSReadWriteLock_LockForWrite)(l);
    }
    __forceinline ~LockGuard_1404c9e50() {
        BSReadWriteLock_UnlockForWrite((char*)lock);
    }
};
}
extern "C" void BSPathManager_Pause(void* objRef);  // 1411f3a00
namespace {

struct TagScope_1404ca020 {
    unsigned old;  // src: GUESS (medium) saved TLS alloc tag
    __forceinline TagScope_1404ca020(unsigned tag /* src: GUESS (high) */) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1404ca020() {
        core1_tlsAllocTag = old;
    }
};

struct RWLockScope {
    char* lock;  // src: GUESS (medium) BSReadWriteLock held for scope
    __forceinline RWLockScope(char* l /* src: GUESS (medium) */) : lock(l) {
        ((void (*)(volatile unsigned long* lock))BSReadWriteLock_LockForWrite)((volatile unsigned long*)l);
    }
    __forceinline ~RWLockScope() {
        BSReadWriteLock_UnlockForWrite(lock);
    }
};

__forceinline void UnlockSpin(unsigned* lock /* src: GUESS (medium) */) {
    if (lock[0] == GetCurrentThreadId()) {
        if (lock[1] == 1) {
            lock[0] = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lock[1]);
        }
    }
}

__forceinline unsigned ReadLocked(unsigned* lock, volatile unsigned* val) {
    BSRecursiveLock_Lock(lock, 0);
    unsigned v = *val;  // src: GUESS (low) value read under lock
    _mm_lfence();
    UnlockSpin(lock);
    return v;
}

// waits until two counters on the object agree (queue drained)
__forceinline void WaitIdle(char* mgr /* src: GUESS (medium) */) {
    unsigned countA = sub_1404d4510(mgr);  // src: GUESS (low)
    unsigned spins = 0;  // src: GUESS (medium) loop iteration count
    if (countA != NavMeshObstacleManager_GetBackgroundTaskCount(mgr)) {
        unsigned* lock = (unsigned*)(mgr + 0x208);  // src: GUESS (medium)
        unsigned v8, v9;  // src: GUESS (low) counter snapshots
        do {
            DWORD sleepMs;  // src: GUESS (medium) back-off delay
            if (spins >= 10000) {
                sleepMs = 1;
            } else {
                ++spins;
                sleepMs = 0;
            }
            Sleep(sleepMs);
            v8 = ReadLocked(lock, (volatile unsigned*)(mgr + 0x200));
            v9 = ReadLocked(lock, (volatile unsigned*)(mgr + 0x1e8));
        } while (v8 != v9);
    }
}

}
extern "C" unsigned int DAT_1431ecc88;
extern "C" volatile long DAT_1431ecc8c;
extern "C" void* vtbl_1417e16e8[];
namespace {
struct IAllocatorFunctor {
    void** vftable;
    void* allocator;
    __forceinline IAllocatorFunctor(void* a) : vftable(vtbl_1417e16e8), allocator(a) {}
    __forceinline ~IAllocatorFunctor() {}
};
}
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
namespace {
struct TagScope_1404ca890 {
    unsigned old;
    __forceinline TagScope_1404ca890(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1404ca890() {
        core1_tlsAllocTag = old;
    }
};

struct SpinLockGuard {
    unsigned* lock;
    __forceinline SpinLockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard() {
        _mm_lfence();
        DWORD tid = GetCurrentThreadId();
        if (g_NavMeshObstacleManager_lock == tid) {
            if (g_NavMeshObstacleManager_int == 1) {
                g_NavMeshObstacleManager_lock = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&g_NavMeshObstacleManager_int, 0, 1);
            } else {
                _InterlockedDecrement(&g_NavMeshObstacleManager_int);
            }
        }
    }
};
}
namespace {
// Struct_1404caab0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404caab0_data {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_1404caab0_data) == 0x14, "Struct_1404caab0_data layout");
}
extern "C" char* DAT_1431df208;
extern "C" void Pathing_GetFormByNumericID(char* a, char* b);  // 1404db7d0
namespace {
struct RefObj_1404caab0 {
    void** vftable;
    volatile long refCount;
    unsigned pad;
    Struct_1404caab0_data* data;
};

struct Entry {
    unsigned long long key;
    RefObj_1404caab0* val;
    Entry* next;
};

struct TagScope_1404caab0 {
    unsigned old;
    __forceinline TagScope_1404caab0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1404caab0() {
        core1_tlsAllocTag = old;
    }
};

struct LockGuard_1404caab0 {
    volatile unsigned long* lock;
    __forceinline LockGuard_1404caab0(volatile unsigned long* l) : lock(l) {
        ((void (*)(volatile unsigned long* lock))BSReadWriteLock_LockForWrite)(l);
    }
    __forceinline ~LockGuard_1404caab0() {
        BSReadWriteLock_UnlockForWrite((char*)lock);
    }
};

struct RefGuard_1404caab0 {
    RefObj_1404caab0* p;
    __forceinline RefGuard_1404caab0() : p(nullptr) {}
    __forceinline ~RefGuard_1404caab0() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};
}
struct IAllocatorFunctor_1404cabe0;
namespace {
struct AllocFunctor {
    void* vtbl;
    void* arr;
};
struct TagScope_1404cabe0 {
    unsigned old;
    __forceinline TagScope_1404cabe0(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_1404cabe0() { core1_tlsAllocTag = old; }
};
}
namespace {
// Struct_1404cb340_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404cb340_entry {
    unsigned long long collisionObject;           // 00  src: GUESS (medium)
    unsigned long long entryRef;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404cb340_entry) == 0x18, "Struct_1404cb340_entry layout");
}
extern "C" long DAT_1431ecc90;
extern "C" long DAT_1431ecc94;
extern "C" char ObstacleTaskData_ReplaceNavMesh(void* p);  // 1404d6110
namespace {
// Struct_1404cd200_val: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404cd200_val {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404cd200_val) == 0xC, "Struct_1404cd200_val layout");
}
namespace {
// Struct_1404cd200_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404cd200_unk00 {
    unsigned char _pad_0[0xA0];
    char* unkA0;  // A0
};
static_assert(sizeof(Struct_1404cd200_unk00) == 0xA8, "Struct_1404cd200_unk00 layout");
}
namespace {
// Struct_1404cd200_held: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404cd200_held {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* entries;                        // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned int entryCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1404cd200_held) == 0x30, "Struct_1404cd200_held layout");
}
namespace {
// Struct_1404cd200_n: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404cd200_n {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* doorObstacle;                        // 08  src: GUESS (medium)
    char* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404cd200_n) == 0x18, "Struct_1404cd200_n layout");
}
namespace {
// Struct_1404cd200_nxt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404cd200_nxt {
    unsigned char _pad_0[0x8];
    unsigned long long doorObstacle;  // +08  src: GUESS (medium)
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404cd200_nxt) == 0x18, "Struct_1404cd200_nxt layout");
}
namespace {
// Struct_1404cd200_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404cd200_prev {
    unsigned char _pad_0[0x10];
    char* sent;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404cd200_prev) == 0x18, "Struct_1404cd200_prev layout");
}
namespace {
// Struct_1404cd200_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404cd200_slot {
    Struct_1404cd200_unk00* obstacle;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1404cd200_slot) == 0x8, "Struct_1404cd200_slot layout");
}
namespace {
// Struct_1404cd200_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404cd200_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_1404cd200_val* doorObstacle;        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404cd200_node) == 0x18, "Struct_1404cd200_node layout");
}
extern "C" char BSScatterTable_Insert_d24a0(char* a1, unsigned* a2, char** a3, void* a4);  // 1404d24a0
extern "C" char DAT_1417c8fa0[];
// IAT: _errno
typedef int* (*errno_fn)();
extern "C" char DAT_1417c8fb0[];
// IAT: _invalid_parameter_noinfo
typedef void (*invparam_fn)();
namespace {
__forceinline void relPtr(char* refPtr /* src: GUESS (medium) */) {
    if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)refPtr)->_refCount, -1) == 1)
        ((NiRefObject*)refPtr)->DeleteThis();
}
}
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" TESWorldSpace* TESObjectREFR_GetWorldSpace(void** self);  // 1402f3e00
extern "C" char NavMeshObstacleManager_AddObstaclesFor3DRecursive(NiAVObject* a1, char** a2, unsigned char a3);  // 1404cf2c0
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);  // 1411deea0
extern "C" void GetNavMeshListForObstacle(char* slot, void* scrapArr);  // 1404d42d0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(unsigned* sizep);  // 140ce0ca0
extern "C" volatile long DAT_14331c620;
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_1418dbc40[];
namespace {
// Struct_1404cdfb0_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404cdfb0_list {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404cdfb0_list) == 0x18, "Struct_1404cdfb0_list layout");
}
namespace {
// Struct_1404cdfb0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404cdfb0_rec {
    unsigned char _pad_0[0x7C];
    float minX;                        // 7C  src: GUESS (medium)
    float minY;                        // 80  src: GUESS (medium)
    float minZ;                        // 84  src: GUESS (medium)
    float maxX;                        // 88  src: GUESS (medium)
    float maxY;                        // 8C  src: GUESS (medium)
    float maxZ;                        // 90  src: GUESS (medium)
    unsigned char _pad_94[0x4];
    char active;  // 98  // src: FO4_PDB (confidence: medium) (BSNavmeshObstacleData::bActive)
    unsigned char _pad_99[0x7];
    void* navMeshIds;  // A0  src: GUESS (medium)
    unsigned char _pad_A8[0x8];
    unsigned int navMeshCount;  // B0  src: GUESS (medium)
    unsigned char _pad_B4[0x4];
};
static_assert(sizeof(Struct_1404cdfb0_rec) == 0xB8, "Struct_1404cdfb0_rec layout");
}
struct IAllocatorFunctor_1404cdfb0;
extern "C" void NavMeshObstacleManager_UpdateObstacleData(char* obj);  // 1404cf4a0
extern "C" float DAT_1420b3270;
extern "C" float DAT_1420b3288;
namespace {
struct AllocFunctor_1404cdfb0 {
    void* vtbl;
    void* arr;
};
// Struct_1404cdfb0_entry: ref-counted sub-object found by sub_1404d42d0; src: SHAPE (class not known)
struct Struct_1404cdfb0_entry {
    void(__fastcall* const* unk00)(Struct_1404cdfb0_entry*, int);  // 00 vtable
    unsigned char _pad_8[0x20];
    unsigned char navMeshData[8];             // 28  src: GUESS (low)
    int refCount;                          // 30 refcount  src: GUESS (medium)
};
struct ScrapArr_1404cdfb0 {
    void* heap;
    Struct_1404cdfb0_entry** buf;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
}
namespace {
// Struct_1404ce230_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ce230_elem {
    unsigned char _pad_0[0x18];
    void* collisionObject;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x5C];
    float minX;                        // 7C  src: GUESS (medium)
    float minY;                        // 80  src: GUESS (medium)
    float minZ;                        // 84  src: GUESS (medium)
    float maxX;                        // 88  src: GUESS (medium)
    float maxY;                        // 8C  src: GUESS (medium)
    float maxZ;                        // 90  src: GUESS (medium)
    unsigned char _pad_94[0x4];
    unsigned char isActive;  // 98  src: GUESS (medium)
    unsigned char _pad_99[0x7];
    char* navMeshIds;  // A0  src: GUESS (medium)
    unsigned char _pad_A8[0x8];
    unsigned int navMeshCount;  // B0  src: GUESS (medium)
    unsigned char _pad_B4[0x4];
};
static_assert(sizeof(Struct_1404ce230_elem) == 0xB8, "Struct_1404ce230_elem layout");
}
namespace {
// Struct_1404ce230_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ce230_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ce230_arr) == 0x18, "Struct_1404ce230_arr layout");
}
namespace {
// Struct_1404ce230_arrHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ce230_arrHolder {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ce230_arrHolder) == 0x14, "Struct_1404ce230_arrHolder layout");
}
namespace {
// Struct_1404ce230_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ce230_list {
    unsigned char _pad_0[0x18];
    void* obstacles;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int obstacleCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1404ce230_list) == 0x30, "Struct_1404ce230_list layout");
}
namespace {
// Struct_1404ce230_entry1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ce230_entry1 {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* obstacleData;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ce230_entry1) == 0x18, "Struct_1404ce230_entry1 layout");
}
namespace {
// Struct_1404ce230_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ce230_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long obstacle;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ce230_node) == 0x18, "Struct_1404ce230_node layout");
}
struct IAllocatorFunctor_1404ce230;
struct ScrapArray;
extern "C" void sub_1404cf130(NavMeshObstacleManager* obstacleManager, void** refObject);
extern "C" void NavMeshObstacleManager_RemoveActivationListener(NavMeshObstacleManager* t, void** o);  // 1404cf210
extern "C" char NavMeshObstacleManager_UpdateObstacleDataForReference(TESObjectREFR* a1, void** a2);  // 1404d0a00
extern "C" char vtbl_1417e1408[];
struct IAllocatorFunctor_1404ce230 {
    void* vtbl;
    void* alloc;
    __forceinline IAllocatorFunctor_1404ce230(void* a) : vtbl(((char*)vtbl_1417e16e8)), alloc(a) {}
    __forceinline ~IAllocatorFunctor_1404ce230() { vtbl = vtbl_1417e1408; }
};
struct ScrapArray {
    void* unk0;
    char** data;
    void* unk10;
    unsigned int size;
    unsigned int pad1C;

    __forceinline ScrapArray() : unk0(nullptr), data(nullptr), unk10(nullptr), size(0) {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapArray() {
        char** ptr = data;
        unsigned int count = size;
        if (ptr) {
            if (count) {
                uintptr_t n = count;
                do {
                    char* elem = *ptr;
                    if (elem && _InterlockedExchangeAdd((volatile long*)(elem + 0x30), -1) == 1) {
                        ((PolymorphicObject*)elem)->DeletingDtor(1);
                    }
                    ++ptr;
                    --n;
                } while (n);
            }
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
};
namespace {
struct SmartPtr_1404ce230 {
    char* p;
    __forceinline SmartPtr_1404ce230() : p(nullptr) {}
    __forceinline ~SmartPtr_1404ce230() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
    __forceinline void reset(char* rhs) {
        if (p != rhs) {
            char* old = p;
            if (rhs) {
                _InterlockedIncrement((volatile long*)(rhs + 8));
            }
            p = rhs;
            if (old && _InterlockedExchangeAdd((volatile long*)(old + 8), -1) == 1) {
                ((NiRefObject*)old)->DeleteThis();
            }
        }
    }
};
}
extern "C" void bhkWorld_LockForWrite(void*);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(void*);  // 14104fd00
extern "C" void hkpEntity_ClearExtendedListenerSlot(void*, bhkObstacleDeactivationListener*);  // 140b4ae50
extern "C" void hkpEntity_removeEntityListener(void*, void*);  // 140b4aca0
namespace {
struct G {
    char* o;
    unsigned f;
    G(char* sArg) {
        ahkpWorld* s = (ahkpWorld*)sArg;
        o = (char*)s;
        f = 1;
        if ((char*)s && s->userData) bhkWorld_LockForWrite(s->userData);
    }
    ~G() {
        if (o && ((ahkpWorld*)o)->userData) bhkWorld_UnlockForWrite(((ahkpWorld*)o)->userData);
    }
};
}
extern "C" char vtbl_141866280[];
extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" unsigned char BSTaskletManager_AttachTask(char* a, char* b, char* c, unsigned long long d);  // 140ec3a50
extern "C" void BSTasklet_dtor(void* a);  // 140ec3ce0
namespace {
struct BSTasklet {
    void** vt;
    void* data;
    BSTasklet(void* d) : vt((void**)vtbl_141866280), data(d) {}
    ~BSTasklet() { BSTasklet_dtor(this); }
};
}
namespace {
struct AllocFunctor_1404ce800 {
    void** vt;
    char* p;
};
}
namespace {
__forceinline void ReleaseLock(char* lock) {
    _mm_lfence();
    if (*(unsigned*)lock == GetCurrentThreadId()) {
        if (*(volatile long*)&((clib::BSSpinLock*)lock)->lockCount == 1) {
            *(volatile long*)lock = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lock)->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lock)->lockCount);
        }
    }
}
}
namespace {
// Struct_1404c9450_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c9450_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404c9450_entry_2) == 0x10, "Struct_1404c9450_entry_2 layout");
}
namespace {
// Struct_1404c9450_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c9450_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404c9450_entry) == 0x18, "Struct_1404c9450_entry layout");
}
namespace {
// Struct_1404c9450_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of NavMeshObstacleManager at the same offsets
struct Struct_1404c9450_self {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x28];          // 18
    void* queuedRefsToAdds;                        // 40
    unsigned char _pad_48[0x8];
    int queuedRefsToAddsCount;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
    void* queuedRefsToRemoves;  // 58
    unsigned char _pad_60[0x8];
    int queuedRefsToRemoveCount;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
    void* obstaclesUpdates;  // 70
    unsigned char _pad_78[0x8];
    unsigned int refCount;  // 80  src: GUESS (low)
    unsigned char _pad_84[0x4];
    void* obstaclesToAddToUpdates;  // 88
    unsigned char _pad_90[0x8];
    int obstaclesToAddCount;  // 98  src: GUESS (medium)
    unsigned char _pad_9C[0x4];
    void* obstaclesToRemoveFromUpdates;  // A0
    unsigned char _pad_A8[0x8];
    int obstaclesToRemoveCount;  // B0  src: GUESS (medium)
    unsigned char _pad_B4[0xC];
    unsigned char unkC0[0x28];          // C0
    void* queuedClosedDoors;                        // E8
    unsigned char _pad_F0[0x8];
    int queuedClosedDoorsCount;  // F8  src: GUESS (medium)
    unsigned char _pad_FC[0x4];
    void* queuedOpenDoors;  // 100
    unsigned char _pad_108[0x8];
    int queuedOpenDoorsCount;  // 110  src: GUESS (medium)
    unsigned char _pad_114[0x4];
    void* queuedRemovedDoors;  // 118
    unsigned char _pad_120[0x8];
    int queuedRemovedDoorsCount;  // 128  src: GUESS (medium)
    unsigned char _pad_12C[0xC];
    unsigned char openDoorObstacles[0x30];         // 138  src: GUESS (low)
    unsigned char closedDoorTable[0x4C];         // 168  src: GUESS (low)
    int count;                         // 1B4  src: GUESS (low)
    void* unk1B8;                       // 1B8
    unsigned char _pad_1C0[0x10];
    void* entries;                       // 1D0  src: GUESS (medium)
    void* backgroundTasks;                       // 1D8
    unsigned char _pad_1E0[0x8];
    int backgroundTasksCount;  // 1E8  src: GUESS (medium)
    unsigned char _pad_1EC[0x4];
    void* processedTasks;  // 1F0
    unsigned char _pad_1F8[0x8];
    int processedTasksCount;  // 200  src: GUESS (medium)
    unsigned char _pad_204[0xC];
    void* pendingEdgeUpdates;  // 210
    unsigned char _pad_218[0x8];
    int pendingEdgeUpdatesCount;  // 220  src: GUESS (medium)
    unsigned char _pad_224[0x4];
    void* unk228;  // 228
    unsigned char _pad_230[0x8];
    int unk238;  // 238
    unsigned char _pad_23C[0x4];
};
static_assert(sizeof(Struct_1404c9450_self) == 0x240, "Struct_1404c9450_self layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" void EmptyFunction_d4580();  // 1404d4580
extern "C" void EmptyFunction_d45a0();  // 1404d45a0
extern "C" void EmptyFunction_d45b0();  // 1404d45b0
extern "C" void sub_1404d1ce0(char* p, char* out, bool b);
extern "C" void BSTScatterTableBase_KillTable_d1b00(char* p, void* fn, bool b);  // 1404d1b00
extern "C" void BSTScatterTableBase_KillTable_d1bf0(char* p, void* fn, bool b);  // 1404d1bf0
// 140ce3520: BSReadWriteLock::UnlockForWrite
namespace {
struct Unlock {
    char* l;
    ~Unlock() { ((void (*)(char* lock))BSReadWriteLock_UnlockForWrite)(l); }
};
}
struct NavMeshObstacleManager;
namespace {
// Struct_1404c9730_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c9730_entry {
    unsigned char _pad_0[0x18];
    long long obstacles;  // +18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int obstacleCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c9730_entry) == 0x30, "Struct_1404c9730_entry layout");
}
namespace {
// Struct_1404c9730_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c9730_candidate {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c9730_candidate) == 0xC, "Struct_1404c9730_candidate layout");
}
namespace {
// Struct_1404c9730_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c9730_bucket {
    int formId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* refObject;                        // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c9730_bucket) == 0x18, "Struct_1404c9730_bucket layout");
}
extern "C" bool RemoveFirstEqualFast(void*, void*);  // 1404d1f40
namespace {
// Struct_1404ca3e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ca3e0_unk00 {
    unsigned char _pad_0[0x5D8];
    unsigned char unk5D8[0x8];  // 5D8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404ca3e0_unk00) == 0x5E0, "Struct_1404ca3e0_unk00 layout");
}
namespace {
// Struct_1404ca3e0_nm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ca3e0_nm {
    unsigned char _pad_0[0x14];
    unsigned int formId;  // 14  src: GUESS (low)
    unsigned char _pad_18[0xE0];
    void* obsArr;  // F8  src: GUESS (low)
    unsigned char _pad_100[0x8];
    unsigned int obsCount;  // 108  src: GUESS (low)
    unsigned char _pad_10C[0x4];
};
static_assert(sizeof(Struct_1404ca3e0_nm) == 0x110, "Struct_1404ca3e0_nm layout");
}
namespace {
struct Struct_1404ca3e0_p18;
}
namespace {
// Struct_1404ca3e0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ca3e0_p {
    unsigned char _pad_0[0x10];
    unsigned int state;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    Struct_1404ca3e0_p18* owner;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ca3e0_p) == 0x20, "Struct_1404ca3e0_p layout");
}
struct TES;
// TESObjectCELL in sub_1404ca3e0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
namespace {
// Struct_1404ca3e0_p18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ca3e0_p18 {
    unsigned char _pad_0[0x10];
    TESObjectCELL* ownerRecord;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404ca3e0_p18) == 0x18, "Struct_1404ca3e0_p18 layout");
}
namespace {
// Struct_1404ca3e0_res: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ca3e0_res {
    Struct_1404ca3e0_unk00* navMesh;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1404ca3e0_res) == 0x8, "Struct_1404ca3e0_res layout");
}
namespace {
// Struct_1404ca3e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of NavMeshObstacleManager at the same offsets
struct Struct_1404ca3e0_a1 {
    unsigned char _pad_0[0x18];
    unsigned char obstacles[0x19C];         // 18  src: GUESS (medium)
    unsigned int batchCapacity;                // 1B4  src: GUESS (medium)
    unsigned char _pad_1B8[0x18];
    void* table;                       // 1D0  src: GUESS (low)
    void* backgroundTasks;                       // 1D8
    unsigned char _pad_1E0[0x8];
    unsigned int backgroundTaskCount;  // 1E8  src: GUESS (medium)
    unsigned char _pad_1EC[0x4];
};
static_assert(sizeof(Struct_1404ca3e0_a1) == 0x1F0, "Struct_1404ca3e0_a1 layout");
}
extern "C" unsigned int TESObjectCELL_GetDataXandY(char* a, char* b, char* c);  // 1402bc660
extern "C" unsigned long long TESObjectCELL_GetNavMeshArray(char* a);  // 1402bcd60
extern "C" void** NavMeshArray_GetNavMeshByIndex(char* self, void** out, unsigned idx);  // 1402d46a0
extern "C" int sub_1404d1910(char* ref, char** logger);
extern "C" long long ObstacleTaskData_PrintDebugText(void* self, unsigned int a2, void* printer);  // 1404d6370
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" char str_1418dbcf0[];
extern "C" char str_1418dbd08[];
extern "C" char str_1418dbd18[];
extern "C" char str_1418dbd30[];
extern "C" char str_1418dbd40[];
extern "C" char str_1418dbd58[];
extern "C" char str_1418dbd70[];
extern "C" char str_1418dbd90[];
extern "C" char str_1418dbdb0[];
extern "C" unsigned int DAT_1431df4d0[];
extern "C" TES* DAT_1432303b8;
extern "C" unsigned int _tls_index;
namespace {

struct BatchEntry {
    uint64_t key;
    void* val;
    BatchEntry* next;
};

struct CellMapEntry {
    unsigned int key;
    unsigned int pad;
    TESObjectCELL* val;
    CellMapEntry* next;
};

struct ReadLockGuard {
    unsigned int* lock;
    __forceinline ReadLockGuard(unsigned int* l) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~ReadLockGuard() {
        BSReadWriteLock_UnlockForRead(lock);
    }
};

struct NavMeshPtr {
    char* p;
    __forceinline NavMeshPtr() : p(nullptr) {}
    __forceinline ~NavMeshPtr() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 0x30), -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct ObstaclePtr {
    char* p;
    __forceinline ObstaclePtr(char* ptr) : p(ptr) {
        if (p) {
            _InterlockedIncrement((volatile long*)(p + 8));
        }
    }
    __forceinline ~ObstaclePtr() {
        if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

}
// Lock-guarded linear search of self->array(+0xe8, count +0xf8) for key; returns found.
// Opaque_1404cad50_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404cad50_key;
namespace {
struct LockGuard_1404cad50 {
    LockGuard_1404cad50() { ((void (*)(void* lock))BSReadWriteLock_LockForRead)(((char*)UpdateLock)); }
    ~LockGuard_1404cad50() { BSReadWriteLock_UnlockForRead(((char*)UpdateLock)); }
};
}
namespace {
// Struct_1404cb8f0_n_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404cb8f0_n_2 {
    unsigned char _pad_0[0x8];
    unsigned char entryValue[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404cb8f0_n_2) == 0x10, "Struct_1404cb8f0_n_2 layout");
}
namespace {
// Struct_1404cb8f0_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404cb8f0_value {
    unsigned char _pad_0[0x58];
    unsigned char firstList[0x18];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondList[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1404cb8f0_value) == 0x78, "Struct_1404cb8f0_value layout");
}
namespace {
// Struct_1404cb8f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404cb8f0_self {
    unsigned char _pad_0[0x220];
    unsigned int removalCount;  // 220  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404cb8f0_self) == 0x224, "Struct_1404cb8f0_self layout");
}
namespace {
// Struct_1404cb8f0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404cb8f0_cur {
    unsigned char _pad_0[0x8];
    char* entryValue;                        // 08  src: GUESS (medium)
    char* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404cb8f0_cur) == 0x18, "Struct_1404cb8f0_cur layout");
}
namespace {
// Struct_1404cb8f0_n: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404cb8f0_n {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404cb8f0_n) == 0x18, "Struct_1404cb8f0_n layout");
}
// Opaque_1404cb8f0_nx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404cb8f0_nx;
namespace {
// Struct_1404cb8f0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404cb8f0_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* obstacle;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404cb8f0_node) == 0x18, "Struct_1404cb8f0_node layout");
}
struct IAllocatorFunctor_1404cb8f0;
extern "C" void FindOrAppendKeyIndex(char* arr, char* elem);  // 1404d1710
extern "C" void NavMeshObstacleManager_PushTask(TaskPoolQueueState* self, char* val);  // 1404ce800
extern "C" char DAT_1420b3210;
namespace {
struct AllocFunctor_1404cb8f0 {
    void* vtbl;  // src: GUESS (medium)
    void* arr;  // src: GUESS (medium)
};
}
struct NiAVObject;
// Opaque_1404d0a00_dispatchResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404d0a00_dispatchResult;
namespace {
// Struct_1404d0a00_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d0a00_request {
    void* refArrayOwner;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1404d0a00_request) == 0x8, "Struct_1404d0a00_request layout");
}
namespace {
// Struct_1404d0a00_refArrayOwner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404d0a00_refArrayOwner {
    unsigned char _pad_0[0x18];
    void* refs;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned int count;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1404d0a00_refArrayOwner) == 0x30, "Struct_1404d0a00_refArrayOwner layout");
}
// 1404cf2c0
namespace {
struct RefObj_1404d0a00 {
    void** vt;
    volatile long rc;
};
}

// sub_1404cade0  name: NavMeshObstacleManager::ProcessNewReferences  // src: LE_MAP (?ProcessNewReferences@NavMeshObstacleManager@@AAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 16.0, gap 5.0)
// sub_1404cade0: process and remove ready entries from array at +0x40
void NavMeshObstacleManager::ProcessNewReferences() {
    SKD_FN(1404cade0);
    // iterator over the pointer array at +0x40 (count at +0x50)
    void*** it = (this->queuedRefsToAdds.size != 0) ? (void***)this->queuedRefsToAdds.data : nullptr;  // src: GUESS (medium)

    for (;;) {
        unsigned count = this->queuedRefsToAdds.size;  // src: GUESS (medium)
        void*** end = count ? ((void***)this->queuedRefsToAdds.data + count) : nullptr;  // src: GUESS (medium)
        if (it == end)
            return;

        TESForm* elem = (TESForm*)*it;  // src: GUESS (medium)
        RefGuard refGuard{nullptr};  // src: GUESS (medium) (holds a ref on the hash-table value while processing)
        unsigned key = elem->formID;  // src: GUESS (medium)
        unsigned hash = 0;  // src: GUESS (medium)
        BSCRC32_CRC_4Bytes(&hash, key);

        // lookup in hash table at +0x38 (mask from +0x1C, sentinel at +0x28)
        HashEntry* table = (HashEntry*)this->formIDMap.entries;  // src: GUESS (medium)
        if (table) {
            HashEntry* cur = table + (hash & (this->formIDMap.capacity - 1));  // src: GUESS (medium)
            if (cur->next != nullptr) {
                for (;;) {
                    if (cur->key == key) {
                        RefObj8* v = cur->val;  // src: GUESS (medium)
                        if (v) {
                            _InterlockedIncrement(&v->refCount);
                            refGuard.p = v;
                        }
                        NavMeshObstacleManager_UpdateObstaclesForReference(this, elem->formID, (void**)elem);
                        char* base = (char*)this->queuedRefsToAdds.data;  // src: GUESS (medium)
                        int idx = ((char*)it - base) >> 3;  // src: GUESS (medium)
                        int curCnt = this->queuedRefsToAdds.size;  // src: GUESS (medium)
                        int rem = curCnt - idx - 1;  // src: GUESS (medium)
                        int n = (rem < 1) ? rem : 1;  // src: GUESS (medium)
                        BSTArrayBase_MoveItems(&this->queuedRefsToAdds.size, base, idx, curCnt - n, n, 8);
                        if (--this->queuedRefsToAdds.size == 0)
                            it = nullptr;
                        else
                            it = (void***)this->queuedRefsToAdds.data + (unsigned)idx;
                        goto next_iter;
                    }
                    cur = cur->next;
                    if (cur == (HashEntry*)this->formIDMap.sentinel)
                        break;
                }
            }
        }

        // vfunc 0x380 on elem: returns a sub-object to test
        if (((TESObjectREFR*)elem)->Get3D2()) {
            StackObj tmp;  // src: GUESS (low)
            BSFadeNode* sub = (BSFadeNode*)((TESObjectREFR*)elem)->Get3D2();  // src: GUESS (low)
            if (NavMeshObstacleManager_FindFirstObstacleFor3D(sub, tmp.raw) &&
                ((bhkWorldObject*)tmp.ptr68)->GetWorld1()) {  // class: RECORDED (receiver seen in the original game)
                NavMeshObstacleManager_ReallyAddObstaclesForReference(this, (char*)elem);
                char* base = (char*)this->queuedRefsToAdds.data;  // src: GUESS (medium)
                int idx = ((char*)it - base) >> 3;  // src: GUESS (medium)
                int curCnt = this->queuedRefsToAdds.size;  // src: GUESS (medium)
                int rem = curCnt - idx - 1;  // src: GUESS (medium)
                int n = (rem < 1) ? rem : 1;  // src: GUESS (medium)
                BSTArrayBase_MoveItems(&this->queuedRefsToAdds.size, base, idx, curCnt - n, n, 8);
                if (--this->queuedRefsToAdds.size == 0)
                    it = nullptr;
                else
                    it = (void***)this->queuedRefsToAdds.data + (unsigned)idx;
            } else {
                ++it;
            }
        } else {
            ++it;
        }

    next_iter:;
    }
}

// sub_1404cb000  name: NavMeshObstacleManager::ProcessRemovedReferences  // src: LE_MAP (?ProcessRemovedReferences@NavMeshObstacleManager@@AAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404cb000: drain pending-key array at this+0x58 (count +0x68), resolve each key via hash table at +0x38, release refcounted entry list.
long long NavMeshObstacleManager::ProcessRemovedReferences() {
    SKD_FN(1404cb000);
    unsigned* keyCursor = this->queuedRefsToRemoves.size ? (unsigned int*)this->queuedRefsToRemoves.data : 0;  // src: GUESS (medium) walks pending-key array
    unsigned* endPtr;  // src: GUESS (medium) one-past-end of pending-key array [retyped endPtr -> unsigned*: GUESS (confidence: low), read off the code]
    for (;;) {
        unsigned keyCount = this->queuedRefsToRemoves.size;  // src: GUESS (medium) pending key count
        endPtr = keyCount ? &((unsigned*)this->queuedRefsToRemoves.data)[keyCount] : 0;
        if (keyCursor == endPtr)
            break;
        unsigned key = *keyCursor;  // src: GUESS (medium) current pending key
        Struct_1404cb000_entry* entry = 0;  // src: GUESS (medium) entry matched for this key
        RelGuard entryGuard;  // src: GUESS (low)
        unsigned hash;  // src: GUESS (low) hash of key, used for bucket index
        BSCRC32_CRC_4Bytes(&hash, key);
        char* table = (char*)this->formIDMap.entries;  // src: GUESS (medium) key hash table
        if (table) {
            Struct_1404cb000_bucket* bucket = &((Struct_1404cb000_bucket*)table)[(hash & (unsigned)(this->formIDMap.capacity - 1))];  // src: GUESS (medium) first bucket in chain
            bool atEnd;  // src: GUESS (medium) chain walk reached end
            // chain links are stored at bucket+0x10; the walk stops at the sentinel kept at this+0x28
            for (atEnd = bucket->next == nullptr; !atEnd; atEnd = ((char*)bucket == (char*)this->formIDMap.sentinel)) {
                if (bucket->key == key) {
                    Struct_1404cb000_listEntry* listEntry = (Struct_1404cb000_listEntry*)bucket->listEntry;  // src: GUESS (medium) refcounted entry list
                    if (listEntry) {
                        entry = (Struct_1404cb000_entry*)listEntry;
                        _InterlockedIncrement((volatile long*)&listEntry->refCount);
                        entryGuard.p = (char*)listEntry;
                    }
                    for (unsigned idx = 0; idx < entry->obstacleCount; idx++)  // src: GUESS (medium) iterates entry elements
                        RemoveFirstEqual(&this->obstaclesUpdates, ARRAY_ELEMENT(void*, entry->obstacleArray, idx));
                    break;
                }
                bucket = (Struct_1404cb000_bucket*)bucket->next;
            }
        }
        ::NavMeshObstacleManager_ReallyRemoveObstaclesForReference(this, key);
        ++keyCursor;
    }
    if (this->queuedRefsToRemoves.data)
        this->queuedRefsToRemoves.size = 0;
    return (long long)endPtr;  // src: GUESS (low)
}

// sub_1404cb4e0  name: NavMeshObstacleManager::ProcessAllObstacles  // src: FO4_PDB (?ProcessAllObstacles@NavMeshObstacleManager@@AEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 23.6, gap 6.3)
// sub_1404cb4e0: walks a1[0x38] entries (stride 0x18), swaps held refcounted object, calls sub_1404cdfb0 per element, releases.
void NavMeshObstacleManager::ProcessAllObstacles() {
    SKD_FN(1404cb4e0);
    HeldRef held;  // src: GUESS (medium) (holds the currently retained ref)
    held.p = 0;
    char* entries = (char*)this->formIDMap.entries;  // src: GUESS (medium) (array base at +0x38)
    char* end;  // src: GUESS (high) (entries + count * 0x18)
    Struct_1404cb4e0_curRef* curRef = 0;  // src: GUESS (medium) (ref currently held in loop)
    Struct_1404cb4e0_entry* entry = 0;  // src: GUESS (medium) (current 0x18-byte entry)
    char* limit = 0;  // src: GUESS (high) (same end bound as above)
    unsigned int i;  // src: GUESS (high) (inner loop index)
    if (entries)
        end = (char*)&((Struct_1404c9730_entries_el*)entries)[this->formIDMap.capacity];
    else
        end = 0;
    curRef = 0;
    entry = 0;
    limit = 0;
    if (entries) {
        limit = (char*)&((Struct_1404c9730_entries_el*)entries)[this->formIDMap.capacity];
        char found = 0;  // src: GUESS (medium) (set when a populated entry is seen)
        entry = (Struct_1404cb4e0_entry*)*(char**)&this->formIDMap.entries;
        do {
            if ((char*)entry >= limit)
                break;
            if (entry->next)
                found = 1;
            else
                ++entry;
        } while (!found);
    }
    while ((char*)entry != end) {
        if (entry) {
            Struct_1404cb4e0_ref* ref = (Struct_1404cb4e0_ref*)entry->ref;  // src: GUESS (medium) (refcounted object of this entry)
            if ((char*)curRef != (char*)ref) {
                NiRefObject* prevRef = (NiRefObject*)curRef;  // src: GUESS (medium) (ref being released)
                curRef = (Struct_1404cb4e0_curRef*)entry->ref;
                if (ref)
                    _InterlockedIncrement((volatile long*)&ref->refCount);
                held.p = (char*)ref;
                if (prevRef) {
                    if (_InterlockedExchangeAdd((volatile long*)&prevRef->_refCount, -1) == 1)
                        prevRef->DeleteThis();
                    curRef = (Struct_1404cb4e0_curRef*)held.p;
                }
            }
        }
        for (i = 0; i < curRef->obstacleCount; i = i + 1)
            NavMeshObstacleManager_UpdateObstacle(this, &((Struct_1404cdfb0*)curRef->obstacles)[(unsigned long long)i]);
        do
            ++entry;
        while ((char*)entry < limit && !entry->next);
    }
}

// sub_1404cb660  name: NavMeshObstacleManager::ProcessMovingReferences  // src: FO4_PDB (?ProcessMovingReferences@NavMeshObstacleManager@@AEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 3.1)
// Checks array entries at +0x70 for position/orientation drift and elapsed time, calling sub_1404cdfb0 when exceeded.
void NavMeshObstacleManager::ProcessMovingReferences() {
    SKD_FN(1404cb660);
    unsigned count = this->obstaclesUpdates.size;  // src: GUESS (medium)
    unsigned thresholdTime = (unsigned)(fObstacleUpdateDeltaWhenMoving_Pathfinding * kFloat_1000);  // src: GUESS (low)
    if (!count)
        return;

    char** cur = (char**)this->obstaclesUpdates.data;  // src: GUESS (medium)
    char** end = cur + count;  // src: GUESS (high)
    if (cur == end)
        return;

    __m128 absMask = _mm_load_ss((const float*)&kMask_AllA);  // src: GUESS (low)
    float piVal = kFloat_3p141593;  // src: GUESS (low)
    float oneVal = kFloat_1_copy10;  // src: GUESS (low)
    float angleThresh = kFloat_0p08726647;  // src: GUESS (low)
    float posScale = kFloat_69p99125;  // src: GUESS (low)

    for (; cur != end; ++cur) {
        Struct_1404cb660_entry* entry = (Struct_1404cb660_entry*)*cur;  // src: GUESS (medium)
        if (!entry)
            continue;
        Struct_1404cb660_node* node = (Struct_1404cb660_node*)entry->rigidBody;  // src: GUESS (medium)
        if (!node)
            continue;
        Struct_1404cb660_nodeData* nodeData = (Struct_1404cb660_nodeData*)node->nodeData;  // src: GUESS (medium)
        if (!nodeData)
            continue;

        __m128 qA = _mm_loadu_ps(&nodeData->rotation);  // src: GUESS (low)
        __m128 qB = _mm_loadu_ps(&entry->rotation);  // src: GUESS (low)
        __m128 posA = _mm_loadu_ps(&nodeData->position);  // src: GUESS (low)

        float dy = _mm_cvtss_f32(_mm_shuffle_ps(posA, posA, 0x55)) * posScale - entry->centerY;  // src: GUESS (medium)
        float dx = _mm_cvtss_f32(posA) * posScale - entry->centerX;  // src: GUESS (medium)
        float dz = _mm_cvtss_f32(_mm_shuffle_ps(posA, posA, 0xAA)) * posScale - entry->centerZ;  // src: GUESS (medium)

        __m128 qA_yzx = _mm_shuffle_ps(qA, qA, 0xC9);  // src: GUESS (low)
        __m128 qA_zxy = _mm_shuffle_ps(qA, qA, 0xD2);  // src: GUESS (low)
        __m128 qA_w = _mm_shuffle_ps(qA, qA, 0xFF);  // src: GUESS (low)

        __m128 qB_zxy = _mm_shuffle_ps(qB, qB, 0xD2);  // src: GUESS (low)
        __m128 qB_yzx = _mm_shuffle_ps(qB, qB, 0xC9);  // src: GUESS (low)
        __m128 qB_w = _mm_shuffle_ps(qB, qB, 0xFF);  // src: GUESS (low)

        __m128 cross = _mm_sub_ps(_mm_mul_ps(qA_zxy, qB_yzx), _mm_mul_ps(qA_yzx, qB_zxy));  // src: GUESS (low)

        __m128 term1 = _mm_mul_ps(_mm_shuffle_ps(qB_w, qB_w, 0x00), qA);  // src: GUESS (low)
        __m128 prod = _mm_mul_ps(qA, qB);  // src: GUESS (low)
        __m128 term2 = _mm_mul_ps(_mm_shuffle_ps(qA_w, qA_w, 0x00), qB);  // src: GUESS (low)

        __m128 sum1 = _mm_add_ps(_mm_shuffle_ps(prod, prod, 0x4E), prod);  // src: GUESS (low)
        __m128 sum2 = _mm_add_ps(_mm_shuffle_ps(sum1, sum1, 0xB1), sum1);  // src: GUESS (low)
        __m128 W = _mm_shuffle_ps(sum2, sum2, 0x00);  // src: GUESS (low)

        __m128 vec = _mm_add_ps(_mm_sub_ps(cross, term2), term1);  // src: GUESS (low)
        __m128 combined = _mm_shuffle_ps(vec, _mm_unpackhi_ps(vec, W), 0xC4);  // src: GUESS (low)

        alignas(16) float quatOut[4];  // src: GUESS (medium)
        _mm_store_ps(quatOut, combined);

        float distSq = dy * dy + dx * dx + dz * dz;  // src: GUESS (medium)
        if (distSq <= kFloat_25) {
            __m128 wAbsV = _mm_and_ps(_mm_load_ss(&quatOut[3]), absMask);  // src: GUESS (low)
            float wAbs = _mm_cvtss_f32(wAbsV);  // src: GUESS (medium)
            float angle;  // src: GUESS (medium)
            if (wAbs < oneVal) {
                angle = acosf(wAbs);
            } else if (wAbs <= 0.0f) {
                angle = piVal;
            } else {
                angle = 0.0f;
            }
            float angle2 = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(angle + angle), absMask));  // src: GUESS (medium)
            if (angle2 <= angleThresh)
                continue;
        }

        // Entry has been stale longer than the threshold: notify the owner.
        if (appTimer - entry->lastUpdateTime >= thresholdTime) {
            NavMeshObstacleManager_UpdateObstacle(this, (Struct_1404cdfb0*)cur);
        }
    }
}

// sub_1404cd090  name: NavMeshObstacleManager::ProcessClosedDoors  // src: FO4_PDB (?ProcessClosedDoors@NavMeshObstacleManager@@AEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 4.0)
long long NavMeshObstacleManager::ProcessClosedDoors_1404cd090() {
    SKD_FN(1404cd090);
    long long returnValue = 0;  // src: GUESS (medium) holds the last computed value, returned at the end
    try {
        // count of entries at +0x200
        returnValue = this->processedTasks.size;
        if ((unsigned int)returnValue) {
            long long entryOffset = 0;  // src: GUESS (medium) byte offset, advances by 8 per entry
            s64 remaining = (unsigned int)returnValue;  // src: GUESS (medium) loop counter
            do {
                returnValue = (long long)this->processedTasks.data;
                ObstacleTaskData* entry = (ObstacleTaskData*)*(char**)(entryOffset + returnValue);  // src: GUESS (medium) entry pointer from array at +0x1F0
                BSNavmesh* handle = 0;  // src: GUESS (medium) out-parameter of sub_1404d6320
                if (entry) {
                    returnValue = entry->AssignRefCountedPtr((void**)&handle);  // src: GUESS (low)
                    if ((char)returnValue)
                        NavMesh_CompactEdgeRecords(handle);
                }
                // release one reference on the handle's refcount at +8
                void*** handleObj = (void***)handle;  // src: GUESS (medium) object with vtable
                if (handle) {
                    returnValue = (unsigned int)_InterlockedExchangeAdd((volatile long*)&handle->_refCount, -1);
                    if ((int)returnValue == 1)
                        ((PolymorphicObject*)handleObj)->DeletingDtor(1);
                }
                entryOffset += 8;
                --remaining;
            } while (remaining);
        }
    } catch (...) {
        throw;
    }
    return returnValue;  // src: GUESS (low)
}

// sub_1404ce6f0  name: NavMeshObstacleManager::GetTaskForNavMesh  // src: LE_MAP (?GetTaskForNavMesh@NavMeshObstacleManager@@AAEPAVObstacleTaskData@@PAVBSNavmeshInfo@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Hash-map lookup keyed by *keyPtr (buckets at +0x1d0); on miss allocates a 0x90 node, inserts via sub_1404d2180.
ObstacleTaskData* NavMeshObstacleManager::GetTaskForNavMesh(unsigned* keyPtr /* src: GUESS (medium) */) {
    SKD_FN(1404ce6f0);
    unsigned key = *keyPtr;  // src: GUESS (medium)
    char* insertBase = (char*)&this->currentNavMeshTaskMap.pad08;  // src: GUESS (low) (passed to sub_1404d2180 as the map receiver)
    void* hashOrNode;  // src: GUESS (low) (hash output, then reused as the new node)
    BSCRC32_CRC_4Bytes((unsigned*)&hashOrNode, key);
    char* buckets = (char*)this->currentNavMeshTaskMap.entries;  // src: GUESS (medium)
    if (buckets) {
        unsigned long long bucketIdx = (unsigned long long)(unsigned)(this->currentNavMeshTaskMap.capacity - 1) & (unsigned long long)(unsigned)hashOrNode;  // src: GUESS (medium)
        HNode* node = &((HNode*)buckets)[bucketIdx];  // src: GUESS (medium)
        if (node->next) {
            do {
                if (node->key == key)
                    return (ObstacleTaskData*)node->value;
                node = node->next;
            } while (node != (HNode*)this->currentNavMeshTaskMap.sentinel);
        }
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ObstacleTaskData* newNode = (ObstacleTaskData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x90, 0, 0);  // src: GUESS (medium)
    hashOrNode = newNode;
    ObstacleTaskData* found;  // src: GUESS (medium) (lookup result, null when allocation failed)
    if (newNode)
        found = (ObstacleTaskData*)newNode->Construct((uint64_t)keyPtr);  // src: GUESS (low)
    else
        found = 0;
    ObstacleTaskData* valueCopy = found;  // src: GUESS (low)
    unsigned keyCopy = *keyPtr;  // src: GUESS (low)
    BSScatterTable_Insert_d2180(insertBase, &keyCopy, (void**)&valueCopy, &hashOrNode, 0xFFFFFFFFFFFFFFFEull);
    return found;  // src: GUESS (low)
}

// sub_1404ceea0  name: NavMeshObstacleManager::ReallyRemoveObstaclesForReference  // src: LE_MAP (?ReallyRemoveObstaclesForReference@NavMeshObstacleManager@@AAEXI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404ceea0: removes a bucket entry by key and cleans up its associated nodes and scatter-table entries
void NavMeshObstacleManager::ReallyRemoveObstaclesForReference(unsigned key /* src: GUESS (medium) */) {
    SKD_FN(1404ceea0);
    SmartPtr sp;
    unsigned bucketHash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&bucketHash, key);

    Map1Entry* bucketTable = (Map1Entry*)this->formIDMap.entries;  // src: GUESS (medium)
    if (!bucketTable)
        return;

    unsigned bucketMask = this->formIDMap.capacity - 1;  // src: GUESS (medium)
    Map1Entry* entry = bucketTable + (bucketHash & bucketMask);  // src: GUESS (medium)
    Map1Entry* sentinel = (Map1Entry*)this->formIDMap.sentinel;  // src: GUESS (medium)

    if (!entry->next)
        return;

    while (entry->key != key) {
        entry = entry->next;
        if (entry == sentinel)
            return;
    }

    RefObj* refObj = entry->val;  // src: GUESS (medium)
    if (refObj) {
        _InterlockedIncrement(&refObj->refCount);
        sp.ptr = refObj;
    }

    BSTHashMap_Erase_d5080((HMap*)&this->formIDMap, &key);

    for (unsigned idx = 0; idx < refObj->count; ++idx) {  // src: GUESS (medium)
        s64* itemSlot = &refObj->items[idx];  // src: GUESS (medium)
        unsigned long long itemKey = ((Struct_1404ceea0_itemSlot*)(*itemSlot))->collisionObject;  // src: GUESS (medium)

        unsigned itemHash;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&itemHash, itemKey);

        Map2Entry* table2 = (Map2Entry*)this->colObjToObstacleMap.entries;  // src: GUESS (medium)
        if (table2) {
            unsigned mask2 = this->colObjToObstacleMap.capacity - 1;  // src: GUESS (medium)
            Map2Entry* entry2 = table2 + (itemHash & mask2);  // src: GUESS (medium)
            if (entry2->next) {
                Map2Entry* prev = nullptr;  // src: GUESS (medium)
                Map2Entry* sentinel2 = (Map2Entry*)this->colObjToObstacleMap.sentinel;  // src: GUESS (medium)
                while (entry2->key != itemKey) {
                    prev = entry2;
                    entry2 = entry2->next;
                    if (entry2 == sentinel2)
                        goto after_remove;
                }

                Map2Entry* next2 = entry2->next;  // src: GUESS (medium)
                if (next2 == sentinel2) {
                    if (prev)
                        prev->next = sentinel2;
                    entry2->next = nullptr;
                    if (entry2->val)
                        entry2->val->Release();
                } else {
                    entry2->next = nullptr;
                    if (entry2->val)
                        entry2->val->Release();
                    if (next2) {
                        *(__m128i*)entry2 = _mm_loadu_si128((const __m128i*)next2);
                        entry2->next = next2->next;
                    } else {
                        // Empty replacement node: reset and raise invalid-parameter
                        entry2->key = 0;
                        entry2->val = nullptr;
                        entry2->next = nullptr;
                        *_errno() = 22;
                        _invalid_parameter_noinfo();
                    }
                    next2->next = nullptr;
                }
                ++this->colObjToObstacleMap.free;
            }
        }

    after_remove:
        ((bool (*)(char* a1, __int64* a2))RemoveFirstEqual)((char*)&this->obstaclesUpdates, itemSlot);

        Struct_1404ceea0_item* item = (Struct_1404ceea0_item*)(*itemSlot);  // src: GUESS (medium)
        unsigned subCount = item->subCount;  // src: GUESS (medium)
        if (subCount) {
            for (unsigned subIdx = 0; subIdx < subCount; ++subIdx) {  // src: GUESS (medium)
                unsigned* arg = ((unsigned**)item->navMeshArray)[subIdx];  // src: GUESS (medium)
                ObstacleTaskData* res = ::NavMeshObstacleManager_GetTaskForNavMesh(this, arg);  // src: GUESS (medium)
                res->AddOperation((Struct_1404cdfb0*)itemSlot, 0x20);
                item = (Struct_1404ceea0_item*)(*itemSlot);
            }
            void** arrHolder = (void**)&item->navMeshArray;  // src: GUESS (medium)
            if (*arrHolder) {
                BSTArrayHeapAllocator_Deallocate(arrHolder);
                item->subCount = 0;
            }
        }
    }
}

// sub_1404d4510  name: NavMeshObstacleManager::GetProcessedTaskCount  // src: LE_MAP (matched by reading the code, confidence: high: returns processedTasks.size under the task lock; LE map name)
// sub_1404d4510: recursive-lock release helper; returns the dword at obj+0x200.
unsigned int NavMeshObstacleManager::sub_1404d4510() {
    SKD_FN(1404d4510);
    unsigned* lock = (unsigned*)&this->processedTaskLock;  // src: GUESS (medium)
    BSRecursiveLock_Lock(lock, 0);
    unsigned int value = this->processedTasks.size;  // src: GUESS (medium)
    _mm_lfence();  // keep the read above ordered before the owner check
    if (*lock == GetCurrentThreadId()) {
        if (lock[1] == 1) {
            // last recursion level: clear owner and drop the count
            *lock = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)(lock + 1), 0, 1);
            return value;  // src: GUESS (low)
        }
        _InterlockedDecrement((volatile long*)(lock + 1));
    }
    return value;  // src: GUESS (low)
}

// sub_1404c9af0  name: NavMeshObstacleManager::OnDoorClose  // src: LE_MAP (?OnDoorClose@NavMeshObstacleManager@@QAEXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404c9af0 -- register a reference with the manager (alloc tag 0x4f, under the global lock
//   DAT_1431ecc80): only for refs whose base object is formType 0x1d. Unless sub_1402831c0 says
//   otherwise, first run sub_1404c9730(self, ref). Then add the ref's formID to the id set
//   (scatter table at +0x130: cap +0x13c, sentinel +0x148, entries +0x158; insert via
//   sub_14032a9d0(self+0x100)) and the ref itself to the ref set (scatter table at +0x160,
//   insert via sub_1404d15e0(self+0xe8)), each only if not already present.
void NavMeshObstacleManager::OnDoorClose(TESObjectREFR* ref) {
    SKD_FN(1404c9af0);
    TagScope tag(0x4f);  // src: GUESS (low)
    LockGuard g(UpdateLock);  // src: GUESS (low)
    TESObjectREFR* r = ref;  // src: GUESS (medium)
    unsigned id = r->formID;  // src: GUESS (medium)
    unsigned idv = id;  // src: GUESS (low)
    if (*(&((TESBoundObject*)r->data.objectReference)->formType) != 0x1d) return;
    if (!TESObjectDOOR_TestFlagsBit4(r->data.objectReference)) NavMeshObstacleManager_RemoveObstacleForReference(this, r);
    if (!Contains((char*)&this->unk130, id)) BSTArray_int_Remove(&this->queuedOpenDoors, &idv);
    if (!Contains((char*)&this->unk160, id)) AddUnique_TESObjectREFR_ptr64_BSTArrayHeapAllocator((char*)&this->queuedClosedDoors, &((char*)ref));
}

// sub_1404c9e50  name: NavMeshObstacleManager::Update  // src: LE_MAP (?Update@NavMeshObstacleManager@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404c9e50: updates state machine timer at +0x244 and processes transitions between state 0 and 1.
void NavMeshObstacleManager::Update() {
    SKD_FN(1404c9e50);
    TagScope_1404c9e50 tag(0x4F);  // src: GUESS (low) (allocation tag scoped to this update)
    LockGuard_1404c9e50 lock(&(*(volatile unsigned long*)&UpdateLock));  // src: GUESS (medium) (guards state machine update)

    // timer at +0x244 counts down every tick
    *(float*)&this->timeToNextSwap -= appTimer_2;
    unsigned int state = this->state;  // src: GUESS (medium) (state machine state, 0 or 1)
    if (state == 0) {
        ::NavMeshObstacleManager_ProcessRemovedReferences((char*)this);
        ::NavMeshObstacleManager_ProcessNewReferences((char*)this);
        sub_1404cd200((char*)this);
        this->ProcessPendingNavmeshObstacles();
        sub_1404cda60((char*)this);
        if ((char)this->updateAllObstacles != 0) {
            ::NavMeshObstacleManager_ProcessAllObstacles((char*)this);
            this->updateAllObstacles = 0;
        } else {
            NavMeshObstacleManager_ProcessDeactivatedObstacles((char*)this);
            NavMeshObstacleManager_ProcessActivatedObstacles((char*)this);
        }
        ::NavMeshObstacleManager_ProcessMovingReferences(this);
        unsigned int idA = ::sub_1404d4510((char*)this);  // src: GUESS (low)
        unsigned int idB = NavMeshObstacleManager_GetBackgroundTaskCount((char*)this);  // src: GUESS (low)
        if (this->currentNavMeshTaskMap.capacity == this->currentNavMeshTaskMap.free) {
            if (!idB || idB != idA)
                return;
        } else {
            if (idB && idB != idA)
                return;
        }
        if ((*(float*)&this->timeToNextSwap) <= 0.0f) {
            BSPathManager_RequestPause((__int64*)BSPathManager_GetSingleton());
            this->state = 1;
        }
    } else if (state == 1) {
        if (BSPathManager_QPaused((char*)BSPathManager_GetSingleton())) {
            ::sub_1404d4510((char*)this);
            if (NavMeshObstacleManager_GetBackgroundTaskCount((char*)this)) {
                this->LinkOpenEdges();
                ::NavMeshObstacleManager_ProcessClosedDoors((char*)this);
                NavMeshObstacleManager_SwapNavmeshes((char*)this);
                NavMeshObstacleManager_DeleteCurrentTasks(this);
            }
            NavMeshObstacleManager_QueueTasks((char*)this);
            BSPathManager_Resume((char**)BSPathManager_GetSingleton());
            this->state = 0;
            this->timeToNextSwap = 0x3F000000;  // resets timer to 0.5f
        }
    }
}

// sub_1404ca020  name: NavMeshObstacleManager::ForceUpdateAllObstacles  // src: LE_MAP (?ForceUpdateAllObstacles@NavMeshObstacleManager@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404ca020: flushes queued tasks and resets state on manager object
void NavMeshObstacleManager::ForceUpdateAllObstacles() {
    SKD_FN(1404ca020);
    TagScope_1404ca020 tag(0x4F);  // src: GUESS (low) scoped TLS alloc tag for this flush
    RWLockScope rwLock(((char*)UpdateLock));  // src: GUESS (low) RW lock guarding the flush

    WaitIdle((char*)this);

    BSPathManager_Pause(BSPathManager_GetSingleton());
    this->LinkOpenEdges();
    ((long long (*)(NavMeshObstacleManager* a1))::NavMeshObstacleManager_ProcessClosedDoors)(this);
    ((unsigned char (*)(NavMeshObstacleManager* a1))NavMeshObstacleManager_SwapNavmeshes)(this);
    NavMeshObstacleManager_DeleteCurrentTasks(this);
    NavMeshObstacleManager_QueueTasks((char*)this);

    WaitIdle((char*)this);

    this->LinkOpenEdges();
    ((long long (*)(NavMeshObstacleManager* a1))::NavMeshObstacleManager_ProcessClosedDoors)(this);
    ((unsigned char (*)(NavMeshObstacleManager* a1))NavMeshObstacleManager_SwapNavmeshes)(this);
    NavMeshObstacleManager_DeleteCurrentTasks(this);
    ((void (*)(NavMeshObstacleManager* a1))::NavMeshObstacleManager_ProcessRemovedReferences)(this);
    ((void (*)(NavMeshObstacleManager* a1))::NavMeshObstacleManager_ProcessNewReferences)(this);
    ((void (*)(NavMeshObstacleManager* a1))::NavMeshObstacleManager_ProcessAllObstacles)(this);
    ::NavMeshObstacleManager_ProcessMovingReferences(this);
    ((void (*)(NavMeshObstacleManager* a1))sub_1404cd200)(this);
    this->ProcessPendingNavmeshObstacles();
    ((void (*)(NavMeshObstacleManager* a1))sub_1404cda60)(this);
    NavMeshObstacleManager_QueueTasks((char*)this);

    WaitIdle((char*)this);

    this->LinkOpenEdges();
    ((long long (*)(NavMeshObstacleManager* a1))::NavMeshObstacleManager_ProcessClosedDoors)(this);
    ((unsigned char (*)(NavMeshObstacleManager* a1))NavMeshObstacleManager_SwapNavmeshes)(this);
    NavMeshObstacleManager_DeleteCurrentTasks(this);

    if (this->state == 1) {
        BSPathManager_Resume((char**)BSPathManager_GetSingleton());
    }
    this->state = 0;
    this->timeToNextSwap = 0x3f000000;  // 0x3f000000 is 0.5f as raw bits
    BSPathManager_Resume((char**)BSPathManager_GetSingleton());
}

// sub_1404ca890  name: NavMeshObstacleManager::AddObstacleToUpdateList  // src: FO4_PDB (?AddObstacleToUpdateList@NavMeshObstacleManager@@AEAAXPEBVbhkNPCollisionObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 3.1)
// sub_1404ca890: appends an element to the BSTArray at a1 + 0x88 under spinlock DAT_1431ecc88.
void NavMeshObstacleManager::AddObstacleToUpdateList(u64 value /* src: GUESS (low) */) {
    SKD_FN(1404ca890);
    TagScope_1404ca890 tag(0x4F);
    SpinLockGuard lock(&g_NavMeshObstacleManager_lock);

    // BSTArray header sits at this+0x88: +0x0 data, +0x8 capacity, +0x10 allocator/size.
    clib::BSTArray<void>* lockedArray = (clib::BSTArray<void>*)&this->obstaclesToAddToUpdates;  // src: GUESS (medium)
    unsigned index;  // src: GUESS (medium)
    {
        IAllocatorFunctor allocFunctor(((char*)lockedArray));  // src: GUESS (medium)
        index = BSTArrayBase_AddUninitialized((unsigned*)&lockedArray->size, &allocFunctor, lockedArray->capacity, 8);
    }
    if (index != 0xFFFFFFFF) {
        ((uint64_t*)lockedArray->data)[index] = value;
    }
}

// sub_1404caab0  name: NavMeshObstacleManager::ApplyKeyedReference  // src: GUESS (confidence: low) (hashes key into table at self+0xE0 under lock, resolves form id, calls sub_1404c9730self, item)
// sub_1404caab0: looks up key a2 in scatter table at a1 + 0xC0 and invokes sub_1404c9730 on the resolved item.
void NavMeshObstacleManager::ApplyKeyedReference(unsigned long long key /* src: GUESS (high) */) {
    SKD_FN(1404caab0);
    TagScope_1404caab0 tag(0x4F);
    LockGuard_1404caab0 lock(&(*(volatile unsigned long*)&UpdateLock));
    RefGuard_1404caab0 ref;
    RefObj_1404caab0* heldRef = nullptr;  // src: GUESS (medium) reference kept alive while used

    unsigned keyHash;  // src: GUESS (medium) hash of key
    BSCRC32_CRC_8Bytes(&keyHash, key);

    Entry* table = (Entry*)this->colObjToObstacleMap.entries;  // src: GUESS (medium) scatter table
    if (table) {
        unsigned bucketMask = this->colObjToObstacleMap.capacity - 1;  // src: GUESS (medium) table size minus one
        Entry* bucket = &table[keyHash & bucketMask];  // src: GUESS (medium) bucket head
        if (bucket->next != nullptr) {
            Entry* endSentinel = (Entry*)this->colObjToObstacleMap.sentinel;  // src: GUESS (medium) end-of-chain marker
            do {
                if (bucket->key == key) {
                    RefObj_1404caab0* found = bucket->val;  // src: GUESS (medium) entry value
                    if (found) {
                        heldRef = found;
                        _InterlockedIncrement(&found->refCount);
                        ref.p = found;
                    }
                    unsigned formId = heldRef->data->unk10;  // src: GUESS (medium) form id from reference data
                    typedef long long (*FnDb7d0)(char*, unsigned);
                    TESObjectREFR* item = (TESObjectREFR*)(((FnDb7d0)&Pathing_GetFormByNumericID)(Pathing_pInstance, formId));  // src: GUESS (medium) resolved item
                    if (item) {
                        NavMeshObstacleManager_RemoveObstacleForReference(this, item);
                    }
                    break;
                }
                bucket = bucket->next;
            } while (bucket != endSentinel);
        }
    }
}

// sub_1404cabe0  name: NavMeshObstacleManager::AddProcessedTask  // src: FO4_PDB (?AddProcessedTask@NavMeshObstacleManager@@QEAAXPEAVObstacleTaskData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 20.1, gap 4.5)
// sub_1404cabe0: under recursive lock a1+0x208 (alloc tag 0x4f), push a2 onto BSTArray {data +0x1f0, cap +0x1f8, size +0x200}.
unsigned long NavMeshObstacleManager::AddProcessedTask(ObstacleTaskData* item /* src: GUESS (medium) */) {
    SKD_FN(1404cabe0);
    TagScope_1404cabe0 tag(0x4f);  // src: GUESS (medium) allocation tag scope for this push
    unsigned* lock = (unsigned*)&this->processedTaskLock;  // src: GUESS (high) recursive lock words
    BSRecursiveLock_Lock(lock, 0);
    clib::BSTArray<void>* arr = (clib::BSTArray<void>*)&this->processedTasks;  // src: GUESS (high) BSTArray base
    AllocFunctor f;  // src: GUESS (medium) allocator functor passed to grow routine
    f.vtbl = vtbl_1417e16e8;
    f.arr = arr;
    unsigned idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_1404cabe0* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)((unsigned*)&arr->size, (IAllocatorFunctor_1404cabe0*)&f, arr->capacity, 8);  // src: GUESS (medium) index of new slot
    if (idx != 0xFFFFFFFFu)
        ((void**)arr->data)[idx] = item;
    _mm_lfence();
    DWORD tid = GetCurrentThreadId();  // src: GUESS (high) owner thread id
    if (lock[0] == tid) {
        if (lock[1] == 1) {
            lock[0] = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lock[1]);
        }
        return tag.old;
    }
    return tid;
}

// sub_1404cb340  name: NavMeshObstacleManager::ProcessDeactivatedObstacles  // src: FO4_PDB (?ProcessDeactivatedObstacles@NavMeshObstacleManager@@AEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 16.9, gap 3.5)
// sub_1404cb340: drain per-object entry list under recursive thread lock (DAT_1431ecc90/94), clear count at +0xB0.
unsigned long NavMeshObstacleManager::FlushPendingEntries() {
    SKD_FN(1404cb340);
    unsigned* lock = (unsigned*)&g_TESForm_AppendToArray_lock;  // src: GUESS (high) lock word passed to sub_1401b4d80
    BSRecursiveLock_Lock(lock, 0);
    unsigned count = this->obstaclesToRemoveFromUpdates.size;  // src: GUESS (medium) entry count
    if (count) {
        unsigned long long offset = 0;  // src: GUESS (medium) byte offset into entry key array
        u64 remaining = count;  // src: GUESS (medium) loop counter
        do {
            unsigned long long key = *(unsigned long long*)(offset + (char*)this->obstaclesToRemoveFromUpdates.data);  // src: GUESS (medium) entry key
            volatile long* heldRef = nullptr;  // src: GUESS (medium) refcounted ref held across iteration
            unsigned hash;  // src: GUESS (medium) hash of key
            BSCRC32_CRC_8Bytes(&hash, key);
            unsigned long long table = (unsigned long long)this->colObjToObstacleMap.entries;  // src: GUESS (low) bucket table
            if (table) {
                unsigned long long bucket = hash & (unsigned long long)(this->colObjToObstacleMap.capacity - 1);  // src: GUESS (low) bucket index
                Struct_1404cb340_entry* entry = &((Struct_1404cb340_entry*)table)[bucket];  // src: GUESS (low) bucket node
                for (bool atEnd = entry->next == 0; !atEnd; atEnd = ((unsigned long long*)entry == (unsigned long long*)this->colObjToObstacleMap.sentinel)) {
                    if (entry->collisionObject == key) {
                        volatile long* entryRef = (volatile long*)entry->entryRef;  // src: GUESS (medium) ref stored in node
                        NiRefObject* prevRef = (NiRefObject*)heldRef;  // src: GUESS (medium) previously held ref
                        if (heldRef != entryRef) {
                            if (entryRef)
                                _InterlockedIncrement(entryRef + 2);
                            heldRef = entryRef;
                            if (prevRef && _InterlockedExchangeAdd((volatile long*)&prevRef->_refCount, -1) == 1)
                                prevRef->DeleteThis();
                        }
                        ((void (*)(NavMeshObstacleManager* self, void* ref))NavMeshObstacleManager_UpdateObstacle)(this, &heldRef);
                        RemoveFirstEqual(&this->obstaclesUpdates, &heldRef);
                        break;
                    }
                    entry = (Struct_1404cb340_entry*)entry->next;
                }
            }
            volatile NiRefObject* lastRef = (NiRefObject*)heldRef;  // src: GUESS (medium) release target
            if (heldRef && _InterlockedExchangeAdd(heldRef + 2, -1) == 1)
                ((NiRefObject*)lastRef)->DeleteThis();
            offset += 8;
            --remaining;
        } while (remaining);
    }
    if (this->obstaclesToRemoveFromUpdates.data)
        this->obstaclesToRemoveFromUpdates.size = 0;
    _mm_lfence();
    DWORD threadId = GetCurrentThreadId();  // src: GUESS (high) current thread id compared to lock owner
    if (g_TESForm_AppendToArray_lock == (long)threadId) {
        if (g_TESForm_AppendToArray_int == 1) {
            g_TESForm_AppendToArray_lock = 0;
            _mm_mfence();
            return _InterlockedCompareExchange(&g_TESForm_AppendToArray_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_TESForm_AppendToArray_int);
        }
    }
    return threadId;  // src: GUESS (low)
}

// sub_1404cbc60  name: NavMeshObstacleManager::SwapNavmeshes  // src: LE_MAP (?SwapNavmeshes@NavMeshObstacleManager@@AAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404cbc60: loop over this->arr[0..count), OR-accumulate sub_1404d6110(arr[i]) into a bool result
// sub_1404d6110 is ObstacleTaskData::ReplaceNavMesh per the known-names list; the call is kept as-is.
unsigned char NavMeshObstacleManager::SwapNavmeshes() {
    SKD_FN(1404cbc60);
    unsigned char result = 0;  // src: GUESS (medium) accumulated OR of callee results
    unsigned int count = this->processedTasks.size;  // src: GUESS (medium) element count at +0x200
    if (count) {
        u64 remaining = count;  // src: GUESS (high) loop counter
        u64 offset = 0;  // src: GUESS (high) byte offset into the pointer array [retyped offset -> u64: GUESS (confidence: low), read off the code]
        do {
            char found = ObstacleTaskData_ReplaceNavMesh(*(void**)(offset + (char*)this->processedTasks.data));  // src: GUESS (medium) callee returns a bool-like flag
            offset += 8;
            if (found)
                result = 1;
            remaining--;
        } while (remaining);
    }
    return result;
}

// sub_1404cd200  name: NavMeshObstacleManager::ProcessPendingKeys  // src: GUESS (confidence: low) (drains a u32 pending-key list, erases each key from a refcounted hash map, then notifies an observer)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404cd200: flush pending-key list (u32 keys at +0x100, count +0x110): for each key found in the refcounted hash
// map at +0x168 (buckets +0x188, mask +0x16c, sentinel +0x178), re-register the value's sub-objects, erase the
// key from the map, and notify the observer set at +0x138.
void NavMeshObstacleManager::ProcessPendingKeys() {
    SKD_FN(1404cd200);
    unsigned keyCount = this->queuedOpenDoors.size;  // src: GUESS (high)
    if (keyCount) {
        unsigned* keyIt = (unsigned int*)this->queuedOpenDoors.data;  // src: GUESS (medium)
        unsigned* keyEnd = keyIt + keyCount;  // src: GUESS (medium)
        while (keyIt != keyEnd) {
            unsigned key = *keyIt;
            unsigned origKey = key;  // src: GUESS (medium)
            Struct_1404cd200_held* held = 0;  // src: GUESS (medium)
            char* heldPtr = 0;  // src: GUESS (medium)
            u64 outFlag;  // src: GUESS (low)
            unsigned hash;  // src: GUESS (medium)
            BSCRC32_CRC_4Bytes(&hash, key);
            char* buckets = (char*)this->closedDoorTableEntries;
            if (buckets) {
                Struct_1404cd200_node* node = &((Struct_1404cd200_node*)buckets)[((unsigned long long)(this->closedDoorTableCapacity - 1) & hash)];
                bool atEnd = node->next == nullptr;  // src: GUESS (medium)
                while (!atEnd) {
                    if (node->key == key) {
                        Struct_1404cd200_val* val = node->doorObstacle;  // src: GUESS (medium)
                        if (val) {
                            held = (Struct_1404cd200_held*)val;
                            _InterlockedIncrement((volatile long*)&val->refCount);
                            heldPtr = (char*)val;
                            key = origKey;
                        }
                        unsigned i = 0;  // src: GUESS (medium)
                        if (held->entryCount) {
                            char* arr = held->entries;  // src: GUESS (medium)
                            do {
                                unsigned j = 0;  // src: GUESS (medium)
                                unsigned long long off = 8ull * i;  // src: GUESS (medium)
                                while (j < ((Struct_1404cd200_arr*)(*(char**)(off + arr)))->navMeshCount) {
                                    Struct_1404cd200_slot* slot = (Struct_1404cd200_slot*)(arr + off);  // src: GUESS (medium)
                                    ObstacleTaskData* r = ((ObstacleTaskData * (*)(NavMeshObstacleManager * a1, void* key))::NavMeshObstacleManager_GetTaskForNavMesh)(this, ((void**)slot->obstacle->unkA0)[j]);
                                    r->AddOperation((Struct_1404cdfb0*)slot, 0x40);
                                    ++j;
                                    arr = held->entries;
                                }
                                ++i;
                            } while (i < held->entryCount);
                        }
                        BSCRC32_CRC_4Bytes(&hash, key);
                        char* tableEntries = (char*)this->closedDoorTableEntries;  // src: GUESS (low)
                        if (tableEntries) {
                            Struct_1404cd200_n* n = &((Struct_1404cd200_n*)tableEntries)[((unsigned long long)(this->closedDoorTableCapacity - 1) & hash)];  // src: GUESS (medium)
                            if (n->next) {
                                Struct_1404cd200_prev* prev = 0;  // src: GUESS (medium)
                                bool hit = true;  // src: GUESS (medium)
                                while (n->key != key) {
                                    prev = (Struct_1404cd200_prev*)n;
                                    n = (Struct_1404cd200_n*)n->next;
                                    if ((char*)n == (char*)this->closedDoorTableSentinel) {
                                        hit = false;
                                        break;
                                    }
                                }
                                if (hit) {
                                    Struct_1404cd200_nxt* nxt = (Struct_1404cd200_nxt*)n->next;  // src: GUESS (medium)
                                    char* sent = (char*)this->closedDoorTableSentinel;  // src: GUESS (medium)
                                    if ((char*)nxt == sent) {
                                        if (prev)
                                            prev->sent = sent;
                                        n->next = 0;
                                        char* nv = n->doorObstacle;  // src: GUESS (medium)
                                        if (nv) {
                                            relPtr(nv);
                                            held = (Struct_1404cd200_held*)heldPtr;
                                        }
                                    } else {
                                        n->next = 0;
                                        char* nv = n->doorObstacle;  // src: GUESS (medium)
                                        if (nv) {
                                            relPtr(nv);
                                            held = (Struct_1404cd200_held*)heldPtr;
                                        }
                                        if (nxt) {
                                            ((unsigned long long*)n)[0] = ((unsigned long long*)nxt)[0];
                                            *(unsigned long long*)&n->doorObstacle = nxt->doorObstacle;
                                            n->next = nxt->next;
                                        } else {
                                            ((unsigned long long*)n)[0] = 0;
                                            n->doorObstacle = 0;
                                            n->next = 0;
                                            *((errno_fn) * (void**)import_errno)() = 0x16;
                                            ((invparam_fn) * (void**)import_invalid_parameter_noinfo)();
                                        }
                                        nxt->next = 0;
                                    }
                                    ++((*(int*)&this->closedDoorObstacleFreeCount));
                                }
                            }
                        }
                        BSScatterTable_Insert_d24a0((char*)&this->openDoorObstacles[0], &origKey, &heldPtr, &outFlag);
                        break;
                    }
                    node = (Struct_1404cd200_node*)node->next;
                    atEnd = (char*)node == (char*)this->closedDoorTableSentinel;
                }
            }
            ++keyIt;
            if (held)
                if (_InterlockedExchangeAdd((volatile long*)&held->refCount, -1) == 1)
                    ((NiRefObject*)heldPtr)->DeleteThis();  // class: GUESS (confidence: high) (read, not recorded)
        }
    }
    if (this->queuedOpenDoors.data)
        this->queuedOpenDoors.size = 0;
}

namespace closed_doors {

__forceinline void Release(NiRefObject* object) {
    if (object && _InterlockedExchangeAdd((volatile long*)&object->_refCount, -1) == 1)
        object->DeleteThis();
}

struct References {  // BSTArray<TESObjectREFR*>
    TESObjectREFR** data;
    unsigned int capacity;
    unsigned int unk0C;
    unsigned int size;
    // The last one takes its place.
    __forceinline void Remove(unsigned int index) {
        const unsigned int behind = size - index - 1;
        const unsigned int numMoved = behind < 1 ? behind : 1;
        BSTArrayBase_MoveItems(&size, (char*)data, index, size - numMoved, numMoved, sizeof(TESObjectREFR*));
        --size;
    }
};

struct ObstaclesPointer {
    BSNavmeshReferenceObstacleArray* p;
    __forceinline explicit ObstaclesPointer(BSNavmeshReferenceObstacleArray* obstacles) : p(obstacles) {
        if (p)
            _InterlockedIncrement((volatile long*)&p->_refCount);
    }
    __forceinline ~ObstaclesPointer() { Release((NiRefObject*)p); }
};

__forceinline BSNavmeshReferenceObstacleArray* NewObstacles() {
    typedef BSNavmeshReferenceObstacleArray Obstacles;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Obstacles* const made = (Obstacles*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Obstacles), 0, false);
    if (!made)
        return nullptr;
    *(void**)made = vtbl_1417fffb8;  // NiRefObject
    made->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    *(void**)made = vtbl_1418dbc40;
    BSTArrayHeapAllocator_ctor((char*)&made->obstacles);
    BSTArrayBase_ctor((char*)&made->obstacles.size);
    made->sourceFormID = 0;
    return made;
}

__forceinline void DeleteObstacles(BSNavmeshReferenceObstacleArray* obstacles) {
    NiRefObject** const items = (NiRefObject**)obstacles->obstacles.data;
    if (!items)
        return;
    for (unsigned int i = 0, count = obstacles->obstacles.size; i < count; ++i)
        Release(items[i]);
    BSTArrayHeapAllocator_Deallocate(&obstacles->obstacles.data);
    obstacles->obstacles.size = 0;
}

__forceinline bool FindObstacles(TESObjectREFR* door, ObstaclesPointer& obstacles) {
    if (!door->Get3D2())
        return false;
    const bool isOutside = TESObjectREFR_GetWorldSpace((void**)door) != nullptr;
    return NavMeshObstacleManager_AddObstaclesFor3DRecursive(door->Get3D2(), (char**)&obstacles.p, isOutside) != 0;
}

struct NavMesh {  // BSNavmesh
    virtual void* DeletingDtor(int flags);
    unsigned char unk08[0x20];
    char info[8];
    volatile long refCount;
};
struct NavMeshes {  // BSScrapArray of counted ones
    void* scrapHeap;
    NavMesh** data;
    unsigned int capacity;
    unsigned int pad14;
    unsigned int size;
    __forceinline NavMeshes() : scrapHeap(nullptr), data(nullptr), capacity(0) { BSTArrayBase_ctor((char*)&size); }
    __forceinline ~NavMeshes() {
        if (data) {
            ReleaseAll();
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
    __forceinline void Clear() {
        if (!data)
            return;
        ReleaseAll();
        size = 0;
    }
    __forceinline void ReleaseAll() {
        for (unsigned int i = 0, count = size; i < count; ++i)
            if (data[i] && _InterlockedExchangeAdd(&data[i]->refCount, -1) == 1)
                data[i]->DeletingDtor(1);
    }
};

// Each navmesh under an obstacle gets the task to cut it out, and the obstacle remembers the navmesh.
__forceinline void BlockNavMeshes(NavMeshObstacleManager* manager, BSNavmeshReferenceObstacleArray* obstacles, NavMeshes& navMeshes) {
    const int kAdd = 0x30;  // src: GUESS (medium)
    typedef clib::BSTArray<unsigned long long> InfoArray;
    for (unsigned int i = 0; i < obstacles->obstacles.size; ++i) {
        const auto obstacle = [obstacles, i]() { return (char**)obstacles->obstacles.data + i; };  // BSNavmeshObstacleData
        GetNavMeshListForObstacle((char*)obstacle(), &navMeshes);
        for (unsigned int k = 0, count = navMeshes.size; k < count; ++k) {
            char* const info = navMeshes.data[k]->info;
            ObstacleTaskData* const task = NavMeshObstacleManager_GetTaskForNavMesh(manager, (unsigned*)BSNavmesh_QNavmeshInfo(info));
            task->AddOperation((Struct_1404cdfb0*)obstacle(), kAdd);
            const unsigned long long blocked = BSNavmesh_QNavmeshInfo(info);
            InfoArray& all = *(InfoArray*)&((Struct_BlockNavMeshes_obstacle*)(*obstacle()))->unkA0[0];
            struct {
                const void* vtbl;
                void* array;
            } growing = {vtbl_1417e16e8, &all};
            const unsigned int index = BSTArrayBase_AddUninitialized((unsigned*)&all.size, (IAllocatorFunctor*)&growing, all.capacity, sizeof(blocked));
            ((unsigned long long*)all.data)[index] = blocked;
        }
        navMeshes.Clear();
    }
}

__forceinline void RemoveDoor(clib::BSTScatterTableBody* doors, unsigned int id) {
    typedef scatter::Entry<unsigned int, NiRefObject*> Entry;
    unsigned int hash;
    BSCRC32_CRC_4Bytes(&hash, id);
    scatter::Erase<Entry>(doors, hash, [id](const Entry& entry) { return entry.key == id; }, [](const Entry& entry) { Release(entry.value); });
}

}  // namespace closed_doors

// sub_1404cd4f0  name: NavMeshObstacleManager::ProcessClosedDoors  // src: LE_MAP (?ProcessClosedDoors@NavMeshObstacleManager@@AAEXXZ, matched by hand, confidence: high: the order of the methods in the .obj; moves references from the queue of closed doors out of one map into the other)
// Doors that have been closed: nobody can walk through them any more, so they become obstacles. A door without a model has to wait.
// locals: src: GUESS (confidence: high) (named from their use)
long long NavMeshObstacleManager::ProcessPendingNavmeshObstacles() {
    SKD_FN(1404cd4f0);
    using namespace closed_doors;
    References& doors = *(References*)&this->queuedClosedDoors;  // QueuedClosedDoorA; src: FO4_PDB (the names of these members)
    clib::BSTScatterTableBody* const openDoors = (clib::BSTScatterTableBody*)this->openDoorObstacles;
    clib::BSTScatterTableBody* const closedDoors = (clib::BSTScatterTableBody*)this->closedDoorObstacles;
    for (unsigned int i = 0; i < doors.size;) {
        TESObjectREFR* const door = doors.data[i];
        if (!door->Get3D2()) {  // class: GUESS (confidence: medium) (read, not recorded)
            ++i;
            continue;
        }
        ObstaclesPointer obstacles(NewObstacles());
        obstacles.p->sourceFormID = door->formID;
        DeleteObstacles(obstacles.p);
        if (FindObstacles(door, obstacles)) {
            NavMeshes navMeshes;
            BlockNavMeshes(this, obstacles.p, navMeshes);
            RemoveDoor(openDoors, door->formID);
            unsigned int id = door->formID;
            unsigned long long unk;
            BSScatterTable_Insert_d24a0((char*)closedDoors, &id, (char**)&obstacles.p, &unk);
        }
        doors.Remove(i);
    }
    return 0;
}

// sub_1404cdfb0  name: NavMeshObstacleManager::UpdateObstacle  // src: LE_MAP (?UpdateObstacle@NavMeshObstacleManager@@AAEXAAV?$NiPointer@VBSNavmeshObstacleData@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404cdfb0: refresh a navmesh obstacle record (*a2): drop its old sub-object list, recompute the flag at +0x98
// from the bounds, and if set re-register the sub-objects found by sub_1404d42d0 in a1's map.
long long NavMeshObstacleManager::UpdateObstacle(Struct_1404cdfb0* recSlot /* src: GUESS (high) */) {
    SKD_FN(1404cdfb0);
    Struct_1404cdfb0_rec* rec = (Struct_1404cdfb0_rec*)recSlot->obstacle;  // src: GUESS (high)
    if (rec->active) {
        unsigned idx = 0;  // src: GUESS (medium)
        if (rec->navMeshCount) {
            do {
                ObstacleTaskData* subObj = ((ObstacleTaskData * (*)(NavMeshObstacleManager * a1, unsigned long long key))::NavMeshObstacleManager_GetTaskForNavMesh)(this, (((unsigned long long*)rec->navMeshIds))[idx]);  // src: GUESS (medium)
                subObj->AddOperation(recSlot, 0x21);  // src: GUESS (low)
                ++idx;
                rec = (Struct_1404cdfb0_rec*)recSlot->obstacle;
            } while (idx < rec->navMeshCount);
        }
        void** holder = &rec->navMeshIds;  // src: GUESS (medium)
        if (*holder) {
            BSTArrayHeapAllocator_Deallocate(holder);
            rec->navMeshCount = 0;
            rec = (Struct_1404cdfb0_rec*)recSlot->obstacle;
        }
    }
    NavMeshObstacleManager_UpdateObstacleData((char*)rec);
    float thrA = fObstacleManagerMinHeight_Pathfinding;  // src: GUESS (low)
    float thrB = fObstacleManagerMinWidth_Pathfinding;  // src: GUESS (low)
    rec = (Struct_1404cdfb0_rec*)recSlot->obstacle;
    float extentX = rec->maxZ - rec->minZ;  // src: GUESS (low)
    float extentY = rec->maxY - rec->minY;  // src: GUESS (low)
    float extentZ = rec->maxX - rec->minX;  // src: GUESS (low)
    bool needsRegister = extentX >= thrA + thrA || (extentX >= thrA && (extentZ >= thrB || !(extentY >= thrB)));  // src: GUESS (medium)
    rec->active = needsRegister;
    rec = (Struct_1404cdfb0_rec*)recSlot->obstacle;
    if (rec->active) {
        ScrapArr_1404cdfb0 scrap;  // src: GUESS (medium)
        scrap.heap = 0;
        scrap.buf = 0;
        scrap.cap = 0;
        BSTArrayBase_ctor((char*)&scrap.size);
        ((void (*)(char** slot, void* scrapArr))GetNavMeshListForObstacle)((char**)recSlot, &scrap);
        unsigned count = scrap.size;  // src: GUESS (medium)
        Struct_1404cdfb0_entry** cur = scrap.buf;  // src: GUESS (medium)
        if (count) {
            Struct_1404cdfb0_entry** end = cur + count;  // src: GUESS (medium)
            if (cur != end) {
                do {
                    u64 key = ((unsigned long long (*)(unsigned char* a))BSNavmesh_QNavmeshInfo)((*cur)->navMeshData);  // src: GUESS (low)
                    ObstacleTaskData* subObj = ((ObstacleTaskData * (*)(NavMeshObstacleManager * a1, unsigned long long key))::NavMeshObstacleManager_GetTaskForNavMesh)(this, key);  // src: GUESS (low)
                    subObj->AddOperation(recSlot, 0x11);  // src: GUESS (low)
                    u64 key2 = ((unsigned long long (*)(unsigned char* a))BSNavmesh_QNavmeshInfo)((*cur)->navMeshData);  // src: GUESS (low)
                    Struct_1404cdfb0_list* list = (Struct_1404cdfb0_list*)&((Struct_1404cdfb0_rec*)recSlot->obstacle)->navMeshIds;  // src: GUESS (medium)
                    AllocFunctor_1404cdfb0 functor;  // src: GUESS (low)
                    functor.vtbl = vtbl_1417e16e8;
                    functor.arr = list;
                    unsigned slotIdx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_1404cdfb0* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)((unsigned*)&list->count, (IAllocatorFunctor_1404cdfb0*)&functor, list->capacity, 8);  // src: GUESS (low)
                    (((unsigned long long*)list->entries))[slotIdx] = key2;
                    ++cur;
                } while (cur != end);
                count = scrap.size;
                cur = scrap.buf;
            }
        }
        if (cur) {
            if (count) {
                u64 remaining = count;  // src: GUESS (low)
                do {
                    Struct_1404cdfb0_entry* entry = *cur;  // src: GUESS (medium)
                    if (entry && _InterlockedExchangeAdd((volatile long*)&entry->refCount, -1) == 1)
                        ((PolymorphicObject*)entry)->DeletingDtor(1);
                    ++cur;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(&scrap);
            scrap.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&scrap.size);
        return 0;
    }
    return (long long)rec;
}

// sub_1404ce230  name: NavMeshObstacleManager::UpdateObstaclesForReference  // src: LE_MAP (?UpdateObstaclesForReference@NavMeshObstacleManager@@AAEXIPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1404ce230: updates cell/object entries in scatter tables, refreshes bounds-based array links
void NavMeshObstacleManager::UpdateObstaclesForReference(unsigned int key /* src: GUESS (medium) */, TESObjectREFR* out /* src: GUESS (low) */) {
    SKD_FN(1404ce230);
    SmartPtr_1404ce230 ref;  // src: GUESS (medium) holds a refcounted entry value
    unsigned int hash1;
    BSCRC32_CRC_4Bytes(&hash1, key);

    char* table1 = (char*)this->formIDMap.entries;
    if (!table1)
        return;

    unsigned int mask1 = this->formIDMap.capacity - 1;
    Struct_1404ce230_entry1* entry1 = (Struct_1404ce230_entry1*)(table1 + 24ULL * (hash1 & mask1));
    if (entry1->next == nullptr)
        return;

    char* end1 = (char*)this->formIDMap.sentinel;
    while (entry1->key != key) {
        entry1 = (Struct_1404ce230_entry1*)entry1->next;
        if ((char*)entry1 == end1)
            return;
    }

    ref.reset((char*)entry1->obstacleData);

    Struct_1404ce230_list* list = (Struct_1404ce230_list*)ref.p;  // src: GUESS (medium) array-bearing object
    unsigned int i = 0;
    if (list->obstacleCount != 0) {
        do {
            char** elemSlot = (char**)(&((unsigned long long*)list->obstacles)[i]);  // src: GUESS (low)
            Struct_1404ce230_elem* elem = (Struct_1404ce230_elem*)*elemSlot;  // src: GUESS (medium) element object
            if (elem->isActive != 0) {
                unsigned int j = 0;
                if (elem->navMeshCount != 0) {
                    do {
                        unsigned* subKey = *(unsigned**)(elem->navMeshIds + 8ULL * j);
                        ObstacleTaskData* res = ::NavMeshObstacleManager_GetTaskForNavMesh(this, subKey);
                        res->AddOperation((Struct_1404cdfb0*)elemSlot, 0x21);  // src: GUESS (low)
                        ++j;
                        elem = (Struct_1404ce230_elem*)*elemSlot;
                    } while (j < elem->navMeshCount);
                }
                Struct_1404ce230_arrHolder* arrHolder = (Struct_1404ce230_arrHolder*)&elem->navMeshIds;
                if (*(void**)arrHolder != nullptr) {
                    BSTArrayHeapAllocator_Deallocate((void**)arrHolder);
                    arrHolder->count = 0;
                    elem = (Struct_1404ce230_elem*)*elemSlot;
                }
            }

            NavMeshObstacleManager_RemoveActivationListener(this, (void**)elem->collisionObject);

            unsigned long long key2 = *(unsigned long long*)(*elemSlot + 0x18);
            unsigned int hash2;
            BSCRC32_CRC_8Bytes(&hash2, key2);  // CRC32Calculator::SizeOf64

            char* table2 = (char*)this->colObjToObstacleMap.entries;
            if (table2) {
                unsigned int mask2 = this->colObjToObstacleMap.capacity - 1;
                Struct_1404ce230_node* node = (Struct_1404ce230_node*)(table2 + 24ULL * (hash2 & mask2));
                if (node->next != 0) {
                    Struct_1404ce230_node* prev = nullptr;
                    uint64_t* sentinel = (uint64_t*)this->colObjToObstacleMap.sentinel;
                    while (node->key != key2) {
                        prev = node;
                        node = (Struct_1404ce230_node*)node->next;
                        if ((uint64_t*)node == sentinel)
                            goto after_remove;
                    }
                    Struct_1404ce230_node* next = (Struct_1404ce230_node*)node->next;
                    if ((uint64_t*)next == sentinel) {
                        if (prev)
                            prev->next = (uint64_t)sentinel;
                        node->next = 0;
                        char* val = (char*)node->obstacle;
                        if (val && _InterlockedExchangeAdd((volatile long*)(val + 8), -1) == 1) {
                            ((NiRefObject*)val)->DeleteThis();
                        }
                    } else {
                        node->next = 0;
                        char* val = (char*)node->obstacle;
                        if (val && _InterlockedExchangeAdd((volatile long*)(val + 8), -1) == 1) {
                            ((NiRefObject*)val)->DeleteThis();
                        }
                        if (next) {
                            *(__m128i*)node = _mm_loadu_si128((const __m128i*)next);
                            node->next = next->next;
                        } else {
                            node->key = 0;
                            node->obstacle = 0;
                            node->next = 0;
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        }
                        next->next = 0;
                    }
                    ++this->colObjToObstacleMap.free;
                }
            }
        after_remove:
            ((bool (*)(char* a1, __int64* a2))RemoveFirstEqual)((char*)&this->obstaclesUpdates, (__int64*)elemSlot);  // src: GUESS (low)
            ++i;
            list = (Struct_1404ce230_list*)ref.p;
        } while (i < list->obstacleCount);
    }

    NavMeshObstacleManager_UpdateObstacleDataForReference(out, (void**)&ref.p);

    unsigned int k = 0;
    for (list = (Struct_1404ce230_list*)ref.p; k < list->obstacleCount; list = (Struct_1404ce230_list*)ref.p) {
        char** elemSlot = (char**)(&((unsigned long long*)list->obstacles)[k]);  // src: GUESS (low)
        Struct_1404ce230_elem* elem = (Struct_1404ce230_elem*)*elemSlot;  // src: GUESS (low)

        float thresh1 = fObstacleManagerMinHeight_Pathfinding;
        float thresh2 = fObstacleManagerMinWidth_Pathfinding;
        float dz = elem->maxZ - elem->minZ;
        float dy = elem->maxY - elem->minY;
        float dx = elem->maxX - elem->minX;

        bool flag;  // src: GUESS (medium) result stored at elem+0x98
        if (dz >= thresh1 + thresh1 || (dz >= thresh1 && (dx >= thresh2 || dy < thresh2))) {
            flag = true;
        } else {
            flag = false;
        }
        *(bool*)&elem->isActive = flag;

        elem = (Struct_1404ce230_elem*)*elemSlot;
        if (elem->isActive != 0) {
            ScrapArray scrap;  // src: GUESS (medium) temporary copy of the element list
            ((void (*)(void* a1, void* a2))GetNavMeshListForObstacle)(elemSlot, &scrap);  // src: GUESS (low)

            unsigned int count = scrap.size;
            char** cur = scrap.data;
            if (count) {
                char** end = cur + count;
                if (cur != end) {
                    do {
                        unsigned long long navmeshInfo = BSNavmesh_QNavmeshInfo(*cur + 0x28);
                        ObstacleTaskData* target = ::NavMeshObstacleManager_GetTaskForNavMesh(this, (unsigned*)navmeshInfo);
                        target->AddOperation((Struct_1404cdfb0*)elemSlot, 0x11);  // src: GUESS (low)

                        unsigned long long arrayInfo = BSNavmesh_QNavmeshInfo(*cur + 0x28);
                        Struct_1404ce230_arr* arr = (Struct_1404ce230_arr*)(*elemSlot + 0xA0);  // src: GUESS (low)
                        unsigned int idx;
                        {
                            IAllocatorFunctor_1404ce230 fn(((char*)arr));
                            idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_1404ce230* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)((unsigned*)&arr->count, &fn, arr->capacity, 8);
                        }
                        *(unsigned long long*)(*(char**)arr + 8ULL * idx) = arrayInfo;
                        ++cur;
                    } while (cur != end);
                }
            }
            elem = (Struct_1404ce230_elem*)*elemSlot;
        }

        sub_1404cf130(this, (void**)elem->collisionObject);
        ++k;
    }
}

// sub_1404cf210  name: NavMeshObstacleManager::RemoveActivationListener  // src: LE_MAP (?RemoveActivationListener@NavMeshObstacleManager@@AAEXPAVbhkRigidBody@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404cf210 -- bracket a call sequence with a scoped notify on the object returned by vcall 0x140: guard ctor/dtor call sub_14104fce0 / sub_14104fd00 on its +0x430 member; in between apply sub_140b4ae50/sub_140b4aca0 to o[2] with this+0x190/+0x198.
void NavMeshObstacleManager::RemoveActivationListener(bhkRefObject* owner /* src: GUESS (low) */) {
    SKD_FN(1404cf210);
    G g(((char* (*)(void*))(*(const bhkRigidBody_vtbl**)owner)->GetWorld2)(owner));  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
    if (owner->referencedObject) {
        hkpEntity_ClearExtendedListenerSlot(owner->referencedObject, this->deactivationListener);
        if (owner->referencedObject) hkpEntity_removeEntityListener(owner->referencedObject, this->removalListener);
    }
}

// sub_1404d3f50  name: NavMeshObstacleManager::GetBackgroundTaskCount  // src: LE_MAP (matched by reading the code, confidence: high: returns backgroundTasks.size under the task lock; LE map name)
unsigned int NavMeshObstacleManager::GetBackgroundTaskCount() {
    SKD_FN(1404d3f50);
    volatile long* lockWords = (volatile long*)&this->processedTaskLock;  // src: GUESS (medium) lock: [0]=owner thread, [1]=recursion count
    BSRecursiveLock_Lock((unsigned*)&this->processedTaskLock, 0);
    unsigned int savedValue = this->backgroundTasks.size;  // src: GUESS (low) read under the lock, returned
    _mm_lfence();
    if ((unsigned)lockWords[0] == (unsigned)GetCurrentThreadId()) {
        // Current thread owns the lock: release it, or drop one recursion level.
        if (lockWords[1] == 1) {
            lockWords[0] = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&lockWords[1], 0, 1);
            return savedValue;  // src: GUESS (low)
        }
        _InterlockedDecrement(&lockWords[1]);
    }
    return savedValue;  // src: GUESS (low)
}

// sub_1404ce800  name: NavMeshObstacleManager::PushTask  // src: FO4_PDB (?PushTask@NavMeshObstacleManager@@AEAA_NPEAVObstacleTaskData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 4.1)
unsigned char NavMeshObstacleManager::PushTask(ObstacleTaskData* task /* src: GUESS (high) */) {
    SKD_FN(1404ce800);
    TaskPoolQueueState* self = (TaskPoolQueueState*)this;
    BSTasklet tasklet((void*)task);  // src: GUESS (medium)
    char* arrLock = (char*)&self->pendingLock;  // src: GUESS (medium)
    void** taskArr = &self->pendingTasks;  // src: GUESS (medium)
    unsigned spinCount = 0;  // src: GUESS (medium)
    unsigned foundIdx = 0;  // src: GUESS (medium)
    unsigned taskCount = 0;  // src: GUESS (medium)
    unsigned idx = 0;  // src: GUESS (medium)
    unsigned char claimed = 0;  // src: GUESS (medium)
    AllocFunctor_1404ce800 allocator;  // src: GUESS (medium)
    unsigned freeSlot;  // src: GUESS (medium)

    // Push the task into the shared array under the lock.
    ((void (*)(void* lock, unsigned int spins))BSRecursiveLock_Lock)(arrLock, 0);
    allocator.vt = (void**)((char*)vtbl_1417e16e8);
    allocator.p = (char*)taskArr;
    freeSlot = ((unsigned int (*)(void* size, void* alloc, unsigned int cap, unsigned int arg))BSTArrayBase_AddUninitialized)(&self->pendingTaskCount, &allocator, self->pendingTaskCapacity, 8);
    if (freeSlot != 0xFFFFFFFF) {
        void** slots = (void**)*taskArr;  // src: GUESS (low)
        slots[freeSlot] = task;
    }
    ReleaseLock(arrLock);

    // Bounded wait for another thread to claim the task.
    if (BSTaskletManager_AttachTask((char*)BSTaskletManager_QInstance(), (char*)&self->taskletGroup, (char*)&tasklet, 0))
        goto LABEL_10;
    while (++spinCount < 0x64) {
        Sleep(0);
        if (BSTaskletManager_AttachTask((char*)BSTaskletManager_QInstance(), (char*)&self->taskletGroup, (char*)&tasklet, 0))
            goto LABEL_10;
    }

    // Not claimed in time: locate our entry and remove it from the array.
    ((void (*)(void* lock, unsigned int spins))BSRecursiveLock_Lock)(arrLock, 0);
    foundIdx = 0xFFFFFFFF;
    taskCount = self->pendingTaskCount;
    idx = 0;
    if (taskCount) {
        while (foundIdx == 0xFFFFFFFF) {
            foundIdx = idx;
            if (((void**)*taskArr)[idx] != (void*)task)
                foundIdx = 0xFFFFFFFF;
            if (++idx >= taskCount) {
                if (foundIdx == 0xFFFFFFFF)
                    goto LABEL_22;
                break;
            }
        }
        if (taskCount == 1) {
            if (*taskArr)
                self->pendingTaskCount = 0;
        } else {
            ((void (*)(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize))BSTArrayBase_MoveItems)(&self->pendingTaskCount, *taskArr, foundIdx, foundIdx + 1, taskCount - foundIdx - 1, 8);
            --self->pendingTaskCount;
        }
    }
LABEL_22:
    ReleaseLock(arrLock);
    claimed = 0;
    goto LABEL_11;
LABEL_10:
    claimed = 1;
LABEL_11:
    return claimed;  // src: GUESS (low)
}

// sub_1404c9450  name: NavMeshObstacleManager::ClearAllObstacles  // src: FO4_PDB (?ClearAllObstacles@NavMeshObstacleManager@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 6.3)
// sub_1404c9450: teardown of a1 subsystem: unlocks, clears counts, releases refcounted array and pools.
void NavMeshObstacleManager::ClearAllObstacles() {
    SKD_FN(1404c9450);
    Struct_1404c9450_self* self /* src: GUESS (medium) */ = (Struct_1404c9450_self*)this;
    // Lock released on scope exit via the destructor.
    Unlock unlock = {((char*)UpdateLock)};  // src: GUESS (low)
    ((void (*)(volatile unsigned long* lock))BSReadWriteLock_LockForWrite)((volatile unsigned long*)((char*)UpdateLock));
    int* tlsTag = (int*)&core1_tlsAllocTag;  // src: GUESS (medium)
    int savedTag = *tlsTag;  // src: GUESS (medium)
    *tlsTag = 0x4f;
    char outBuf;  // src: GUESS (low)
    sub_1404d1ce0((char*)&self->unk18, &outBuf, true);
    BSTScatterTableBase_KillTable_d1b00((char*)&self->openDoorObstacles, (void*)EmptyFunction_d45a0, true);
    BSTScatterTableBase_KillTable_d1b00((char*)&self->closedDoorTable, (void*)EmptyFunction_d45a0, true);
    BSTScatterTableBase_KillTable_d1bf0((char*)&self->unkC0, (void*)EmptyFunction_d45b0, true);
    // Clear each count only when its owning pointer is set.
    if (self->queuedClosedDoors) self->queuedClosedDoorsCount = 0;
    if (self->queuedOpenDoors) self->queuedOpenDoorsCount = 0;
    if (self->queuedRemovedDoors) self->queuedRemovedDoorsCount = 0;
    if (self->queuedRefsToAdds) self->queuedRefsToAddsCount = 0;
    if (self->queuedRefsToRemoves) self->queuedRefsToRemoveCount = 0;
    if (self->obstaclesToAddToUpdates) self->obstaclesToAddCount = 0;
    if (self->obstaclesToRemoveFromUpdates) self->obstaclesToRemoveCount = 0;
    if (self->unk228) self->unk238 = 0;
    // Release each refcounted entry in the array; the last reference frees it.
    volatile signed __int32** refArray = (volatile int**)self->obstaclesUpdates;  // src: GUESS (medium)
    if (refArray) {
        unsigned int refCount = self->refCount;  // src: GUESS (medium)
        if (refCount) {
            u64 remaining = refCount;  // src: GUESS (medium)
            do {
                volatile signed __int32* ref = *refArray;  // src: GUESS (medium)
                if (ref && _InterlockedExchangeAdd((volatile long*)(ref + 2), -1) == 1)
                    ((NiRefObject*)ref)->DeleteThis();
                ++refArray;
                --remaining;
            } while (remaining);
        }
        self->refCount = 0;
    }
    if (self->pendingEdgeUpdates) self->pendingEdgeUpdatesCount = 0;
    if (self->backgroundTasks) self->backgroundTasksCount = 0;
    if (self->processedTasks) self->processedTasksCount = 0;
    // Walk the 0x18-byte entry pool, dropping each entry's owned object, then free the pool.
    Struct_1404c9450_entry* entry = (Struct_1404c9450_entry*)self->entries;  // src: GUESS (medium)
    if (entry) {
        int count = self->count;  // src: GUESS (medium)
        if (count) {
            do {
                --count;
                if (entry->next) {
                    ((void (*)(char*, char*))EmptyFunction_d4580)((char*)entry, (char*)((Struct_1404c9450_entry_2*)entry)->unk08);
                    entry->next = 0;
                }
                ++entry;
            } while (count);
            entry = (Struct_1404c9450_entry*)self->entries;
        }
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
        self->entries = 0;
    }
    self->count = 0;
    self->unk1B8 = 0;
    *tlsTag = savedTag;
}

// sub_1404c9730  name: NavMeshObstacleManager::RemoveObstacleForReference  // src: LE_MAP (?RemoveObstacleForReference@NavMeshObstacleManager@@QAEXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404c9730 -- ensure the type key (param_2+0x14) is registered in param_1's dependency cache and
// propagate it. Under the global lock DAT_1431ecc80 and with the module-TLS tag held at 0x4f (scope
// guards -> -2 frame): skip if the key is already in the int array at +0x58/+0x68. Otherwise hash it
// (sub_140ce2570), look it up in the bucket table (+0x38); on a live entry, recurse into each
// dependent (sub_1404cf210 over the entry's list @+0x18) and append the key to the array via
// sub_140ce0a20 (BSTArrayHeapAllocator functor). Releases the entry ref (count @+8; last -> vfunc[0]).
void NavMeshObstacleManager::RemoveObstacleForReference(TESObjectREFR* keyRef /* src: GUESS (medium) */) {
    SKD_FN(1404c9730);
    TESObjectREFR* keyRefPtr = keyRef;  // src: GUESS (medium)
    BSReadWriteLock_LockForWrite(((char*)UpdateLock));
    unsigned savedTlsTag = core1_tlsAllocTag;  // src: GUESS (high)
    core1_tlsAllocTag = 0x4f;

    RemoveFirstEqualFast(&this->queuedRefsToAdds, &keyRefPtr);
    int typeKey = keyRef->formID;  // src: GUESS (high)
    long long* keyArray = (long long*)&this->queuedRefsToRemoves;  // src: GUESS (medium)
    int foundIdx = -1;  // src: GUESS (medium)
    unsigned keyCount = this->queuedRefsToRemoves.size;  // src: GUESS (medium)
    long long* depIdx = 0;  // src: GUESS (low)
    Struct_1404c9730_entry* entry = 0;  // src: GUESS (medium)
    bool found = false;

    if (keyCount != 0) {
        unsigned long long slot = 0;  // src: GUESS (low)
        for (;;) {
            foundIdx = slot;
            if (((int*)(*keyArray))[(long long)slot] != typeKey) foundIdx = -1;
            unsigned nextSlot = (int)slot + 1;  // src: GUESS (low)
            slot = nextSlot;
            if (foundIdx != -1) {
                found = true;
                break;
            }
            if (!(nextSlot < keyCount)) break;
        }
        entry = (Struct_1404c9730_entry*)slot;
    }

    if (!found) {
        unsigned hashOut[2];  // src: GUESS (low)
        NiRefObject* entryRef = 0;  // src: GUESS (medium)
        ((void (*)(unsigned*, int, void*, unsigned))BSCRC32_CRC_4Bytes)(hashOut, typeKey, entry, keyCount);
        entry = (Struct_1404c9730_entry*)depIdx;
        if (this->formIDMap.entries != nullptr) {
            Struct_1404c9730_bucket* bucket = &((Struct_1404c9730_bucket*)this->formIDMap.entries)[(unsigned long long)((this->formIDMap.capacity - 1u) & hashOut[0])];  // src: GUESS (low)
            long long cur = bucket->next;  // src: GUESS (low)
            for (;;) {
                if (cur == 0) break;
                if (bucket->formId == typeKey) {
                    Struct_1404c9730_candidate* candidate = (Struct_1404c9730_candidate*)bucket->refObject;  // src: GUESS (low)
                    if (candidate != 0) {
                        _InterlockedExchangeAdd((long*)&candidate->refCount, 1);
                        entry = (Struct_1404c9730_entry*)candidate;
                        entryRef = (NiRefObject*)candidate;
                    }
                    if ((int)*(long long*)&entry->obstacleCount != 0) {
                        do {
                            ((void (*)(NavMeshObstacleManager*, bhkRefObject*))NavMeshObstacleManager_RemoveActivationListener)(this, (bhkRefObject*)((Struct_1404c9730_unk18*)(((long long*)entry->obstacles)[(long long)depIdx]))->havokObject);
                            unsigned nextDep = (int)depIdx + 1;  // src: GUESS (low)
                            depIdx = (long long*)(unsigned long long)nextDep;
                        } while ((unsigned)(long long)depIdx < entry->obstacleCount);
                    }
                    struct {
                        void* vt;
                        long long* arr;
                    } functor = {((char*)vtbl_1417e16e8), keyArray};  // src: GUESS (medium)
                    unsigned insIdx = ((unsigned int (*)(void*, void*, unsigned int, unsigned int))BSTArrayBase_AddUninitialized)(&this->queuedRefsToRemoves.size, &functor, this->queuedRefsToRemoves.capacity, 4);  // src: GUESS (low)
                    if (insIdx != 0xffffffff) {
                        ((int*)(*keyArray))[(unsigned long long)insIdx] = typeKey;
                    }
                    break;
                }
                bucket = (Struct_1404c9730_bucket*)bucket->next;
                cur = (long long)bucket - (long long)this->formIDMap.sentinel;
            }
        }
        if (entry != 0) {
            if (_InterlockedExchangeAdd((long*)((long long*)entry + 1), -1) == 1)
                entryRef->DeleteThis();
        }
    }

    core1_tlsAllocTag = savedTlsTag;
    BSReadWriteLock_UnlockForWrite(((char*)UpdateLock));
}

// sub_1404c9e40  name: NavMeshObstacleManager::QueueUpdateAllObstacle  // src: FO4_PDB (?QueueUpdateAllObstacle@NavMeshObstacleManager@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 8.5 above the next one)
void NavMeshObstacleManager::QueueUpdateAllObstacle() {
    SKD_FN(1404c9e40);
    this->updateAllObstacles = 1;
}

// sub_1404ca3e0  name: NavMeshObstacleManager::PrintDebugText  // src: FO4_PDB (?PrintDebugText@NavMeshObstacleManager@@QEAAXPEAVIDebugText@@@Z, matched within its source file (tools: small pool), confidence: medium: score 20.3, gap 20.1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404ca3e0: dumps background tasks, next batch, nearby cell navmeshes, and current obstacles
int NavMeshObstacleManager::PrintDebugText(char* output /* src: GUESS (medium) */) {
    SKD_FN(1404ca3e0);
    Struct_1404ca3e0_a1* manager = (Struct_1404ca3e0_a1*)this;
    typedef void (*LogFn)(void*, unsigned int, unsigned int, const char*, ...);
    typedef void (*VFunc10)(void*, unsigned int, unsigned int);

    (*(LogFn*)(*(char**)output + 0x30))(output, 0, 1, str_BackgroundTasks);

    for (unsigned int i = 0; i < manager->backgroundTaskCount; ++i) {
        void** arr = (void**)manager->backgroundTasks;
        ObstacleTaskData_PrintDebugText(arr[i], 0, output);
    }

    (*(VFunc10*)(*(char**)output + 0x10))(output, 0, 3);
    (*(LogFn*)(*(char**)output + 0x30))(output, 0, 1, str_NextBatch);

    char* ctx = output;
    BatchEntry* cur = nullptr;
    BatchEntry* end = nullptr;
    BatchEntry* table = (BatchEntry*)manager->table;
    BatchEntry* stop;

    if (table) {
        end = table + manager->batchCapacity;
        bool found = false;
        cur = table;
        do {
            if (cur >= end)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
        stop = table ? (table + manager->batchCapacity) : nullptr;
    } else {
        stop = nullptr;
    }

    while (cur != stop) {
        ObstacleTaskData_PrintDebugText(cur->val, 0, output);
        do {
            ++cur;
        } while (cur < end && !cur->next);
    }

    (*(LogFn*)(*(char**)output + 0x30))(output, 2, 1, str_CurrentNavmeshes);

    if (g_tes->GetCurrentCell()) {
        int cellY;
        int cellX;
        TESObjectCELL* mgr = g_tes->GetCurrentCell();
        TESObjectCELL_GetDataXandY((char*)mgr, (char*)&cellX, (char*)&cellY);
        TESObjectCELL* currentCell = g_tes->GetCurrentCell();  // src: GUESS (medium)
        // skip cells flagged at 0x40 bit 0 (byte read kept as-is)
        if ((*(unsigned char*)&currentCell->cellFlags & 1) == 0) {
            TESWorldSpace* grid = currentCell->worldSpace;
            if (grid) {
                int x = cellX - 1;
                if (x <= cellX + 1) {
                    Struct_1404ca3e0_res* tlsSlot = (Struct_1404ca3e0_res*)((char**)__readgsqword(0x58) + _tls_index);
                    do {
                        int y = cellY - 1;
                        if (y <= cellY + 1) {
                            int xShift = (int)(short)x << 16;
                            do {
                                unsigned int key = (unsigned int)xShift | (unsigned short)y;
                                TESObjectCELL* cell = nullptr;
                                {
                                    ReadLockGuard guard(CellMapLock);
                                    unsigned int hash;
                                    BSCRC32_CRC_4Bytes(&hash, key);
                                    CellMapEntry* entries = (CellMapEntry*)grid->cellMap.entries;
                                    if (entries) {
                                        unsigned int mask = grid->cellMap.capacity - 1;
                                        CellMapEntry* e = entries + (hash & mask);
                                        if (e->next != nullptr) {
                                            CellMapEntry* sentinel = (CellMapEntry*)grid->cellMap.sentinel;
                                            do {
                                                if (e->key == key) {
                                                    cell = e->val;
                                                    break;
                                                }
                                                e = e->next;
                                            } while (e != sentinel);
                                        }
                                    }
                                }
                                if (cell) {
                                    unsigned int flags = cell->formFlags;
                                    if (((unsigned char)(flags >> 3) & 1) != 0 || *((char*)(tlsSlot->navMesh)->unk5D8) != 0) {
                                        TESObjectCELL* navArr = (TESObjectCELL*)TESObjectCELL_GetNavMeshArray((char*)cell);
                                        if (navArr) {
                                            unsigned int navCount = navArr->formFlags;
                                            for (unsigned int m = 0; m < navCount; ++m) {
                                                NavMeshPtr navMesh;
                                                {
                                                    NavMeshPtr tmp;
                                                    Struct_1404ca3e0_res* res = (Struct_1404ca3e0_res*)NavMeshArray_GetNavMeshByIndex((char*)navArr, (void**)&tmp.p, m);
                                                    char* nm = (char*)res->navMesh;
                                                    navMesh.p = nm;
                                                    if (nm) {
                                                        _InterlockedIncrement((volatile long*)(nm + 0x30));
                                                    }
                                                }
                                                Struct_1404ca3e0_nm* nm = (Struct_1404ca3e0_nm*)navMesh.p;
                                                unsigned int formId = nm->formId;
                                                (*(LogFn*)(*(char**)output + 0x30))(output, 2, 1, str_NavmeshX_copy2, formId);

                                                unsigned int obsCount = nm->obsCount;
                                                for (unsigned int k = 0; k < obsCount; ++k) {
                                                    char** obsArr = (char**)nm->obsArr;
                                                    ObstaclePtr obs(obsArr[k]);
                                                    unsigned int state = ((Struct_1404ca3e0_p*)obs.p)->state;
                                                    const char* fmt = nullptr;
                                                    if (state == 1) {
                                                        fmt = str_ObstacleXACTIVE;
                                                    } else if (state == 2) {
                                                        fmt = str_ObstacleXWANTTOUNDO;
                                                    } else if (state == 3) {
                                                        fmt = str_ObstacleXUNDONE;
                                                    } else if (state == 4) {
                                                        fmt = str_ObstacleXDELETED;
                                                    }
                                                    if (fmt) {
                                                        Struct_1404ca3e0_p18* obstacleOwner = ((Struct_1404ca3e0_p*)obs.p)->owner;
                                                        TESObjectCELL* ownerRecord = obstacleOwner->ownerRecord;
                                                        unsigned int obsId = ownerRecord->formFlags;
                                                        (*(LogFn*)(*(char**)output + 0x30))(output, 2, 1, fmt, obsId);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                ++y;
                            } while (y <= cellY + 1);
                        }
                        ++x;
                    } while (x <= cellX + 1);
                }
            }
        }
    }

    (*(LogFn*)(*(char**)output + 0x30))(output, 1, 3, str_CurrentObstacles);
    return sub_1404d1910((char*)&manager->obstacles, &ctx);
}

// sub_1404cad50  name: NavMeshObstacleManager::IsDoorInLists  // src: FO4_PDB (?IsDoorInLists@NavMeshObstacleManager@@QEBA_NPEAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 6.9)
// Lock-guarded linear search of self->array(+0xe8, count +0xf8) for key; returns found.
bool NavMeshObstacleManager::IsDoorInLists(void* key__p) {
    SKD_FN(1404cad50);
    NavMeshObstacleManager* self = this;
    Opaque_1404cad50_key* key = (Opaque_1404cad50_key*)key__p;
    NavMeshObstacleManager* base = self;  // src: GUESS (medium) (byte view of self for offset access)
    LockGuard_1404cad50 guard;  // src: GUESS (high) (RAII lock around the search)
    unsigned foundIndex = 0xFFFFFFFF;  // src: GUESS (high) (sentinel for not found)
    unsigned count = base->queuedClosedDoors.size;  // src: GUESS (medium) (element count at +0xf8)
    unsigned index = 0;  // src: GUESS (high) (loop counter)
    if (count) {
        do {
            if (foundIndex != 0xFFFFFFFF) break;
            foundIndex = index;
            if (((void**)base->queuedClosedDoors.data)[index] != key) foundIndex = 0xFFFFFFFF;
            index++;
        } while (index < count);
    }
    bool found = foundIndex != 0xFFFFFFFF;  // src: GUESS (high) (true when a match was stored)
    return found;  // src: GUESS (low)
}

// sub_1404cb8f0  name: NavMeshObstacleManager::QueueTasks  // src: FO4_PDB (?QueueTasks@NavMeshObstacleManager@@AEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 20.6, gap 6.9)
// sub_1404cb8f0: flush pending-removal list (array of 0x18 elems at +0x210, count +0x220): for each element whose key
// (**elem) is in the hash map at +0x1b0, drop it from the value's two arrays and swap-remove it. Then walk the map,
// pushing each value onto the queue at +0x1d8 under the recursive lock (+0x208/+0x20c) and calling vslot 2 on it,
// finally clear the map.
void NavMeshObstacleManager::QueueTasks() {
    SKD_FN(1404cb8f0);
    TaskPoolQueueState* self /* src: GUESS (high) */ = (TaskPoolQueueState*)this;
    unsigned* elemCount = &((Struct_1404cb8f0_self*)self)->removalCount;  // src: GUESS (high)
    unsigned pendingIdx = 0;  // src: GUESS (medium)
    while (pendingIdx < *elemCount) {
        unsigned long long elemOff = 0x18ull * pendingIdx;  // src: GUESS (medium)
        unsigned hashKey = **(unsigned**)(elemOff + (char*)self->pendingRemovals);  // src: GUESS (medium)
        unsigned hash;  // src: GUESS (medium)
        BSCRC32_CRC_4Bytes(&hash, hashKey);
        char* buckets = (char*)self->mapEntries;  // src: GUESS (medium)
        if (buckets) {
            Struct_1404cb8f0_node* node = &((Struct_1404cb8f0_node*)buckets)[((unsigned long long)(self->mapCapacity - 1) & hash)];  // src: GUESS (medium)
            bool atEnd = node->next == nullptr;  // src: GUESS (low)
            while (!atEnd) {
                if (node->key == hashKey) {
                    Struct_1404cb8f0_value* value = (Struct_1404cb8f0_value*)node->obstacle;  // src: GUESS (medium)
                    if (value) {
                        FindOrAppendKeyIndex((char*)&value->secondList, (char*)self->pendingRemovals + elemOff);
                        FindOrAppendKeyIndex((char*)&value->firstList, (char*)self->pendingRemovals + elemOff);
                        unsigned count = *elemCount;  // src: GUESS (medium)
                        unsigned left = count - pendingIdx - 1;  // src: GUESS (low)
                        unsigned move = left < 1u ? left : 1u;  // src: GUESS (low)
                        BSTArrayBase_MoveItems(elemCount, (char*)self->pendingRemovals, pendingIdx, count - move, move, 0x18);
                        --*elemCount;
                        --pendingIdx;
                    }
                    break;
                }
                node = (Struct_1404cb8f0_node*)node->next;
                atEnd = (char*)node == (char*)self->mapSentinel;
            }
        }
        ++pendingIdx;
    }

    char* b = (char*)self->mapEntries;  // src: GUESS (medium)
    char* stop = b ? (char*)&((Struct_1404cb8f0_unk10_el*)b)[self->mapCapacity] : 0;  // src: GUESS (medium)
    char* val = 0;  // src: GUESS (medium)
    Struct_1404cb8f0_cur* cur = 0;  // src: GUESS (medium)
    char* lim = 0;  // src: GUESS (medium)
    if (b) {
        lim = (char*)&((Struct_1404cb8f0_unk10_el*)b)[self->mapCapacity];
        bool seen = false;  // src: GUESS (low)
        cur = (Struct_1404cb8f0_cur*)b;
        do {
            if ((char*)cur >= lim)
                break;
            Opaque_1404cb8f0_nx* nx = (Opaque_1404cb8f0_nx*)cur->next;  // src: GUESS (low)
            if (nx)
                seen = true;
            if (!nx)
                ++cur;
        } while (!seen);
    }
    while ((char*)cur != stop) {
        if (cur)
            val = cur->entryValue;
        if (bBackgroundNavmeshUpdate_Pathfinding) {
            NavMeshObstacleManager_PushTask(self, val);
        } else {
            DWORD tid = GetCurrentThreadId();  // src: GUESS (medium)
            _mm_lfence();
            volatile long* lockCount = (volatile long*)&self->pendingLockCount;  // src: GUESS (high)
            if ((DWORD)self->pendingLock == tid) {
                _InterlockedIncrement(lockCount);
            } else {
                unsigned spins = 0;  // src: GUESS (medium)
                if (_InterlockedCompareExchange(lockCount, 1, 0)) {
                    _mm_pause();
                    if (_InterlockedCompareExchange(lockCount, 1, 0)) {
                    again:
                        ++spins;
                        for (DWORD ms = 0;; ms = 1) {  // src: GUESS (low)
                            Sleep(ms);
                            if (!_InterlockedCompareExchange(lockCount, 1, 0))
                                break;
                            if (spins < 0x2710)
                                goto again;
                        }
                    }
                    _mm_lfence();
                }
                self->pendingLock = tid;
                _mm_sfence();
            }
            AllocFunctor_1404cb8f0 f;  // src: GUESS (medium)
            f.vtbl = ((char*)vtbl_1417e16e8);
            f.arr = &self->pendingTasks;
            unsigned slotIdx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_1404cb8f0* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&self->pendingTaskCount, (IAllocatorFunctor_1404cb8f0*)&f, self->pendingTaskCapacity, 8);  // src: GUESS (medium)
            if (slotIdx != 0xFFFFFFFFu)
                ((char**)self->pendingTasks)[slotIdx] = val;
            _mm_lfence();
            if ((DWORD)self->pendingLock == GetCurrentThreadId()) {
                if (self->pendingLockCount == 1) {
                    self->pendingLock = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(lockCount, 0, 1);
                } else {
                    _InterlockedDecrement(lockCount);
                }
            }
            ((void(__fastcall*)(char*))(*(const DeferredObstacle_vtbl**)val)->Slot_02)(val);  // class: GUESS (confidence: low) (placeholder: class not known)
        }
        do
            ++cur;
        while ((char*)cur < lim && !cur->next);
    }

    Struct_1404cb8f0_n* n = (Struct_1404cb8f0_n*)self->mapEntries;  // src: GUESS (medium)
    if (n) {
        unsigned left = self->mapCapacity;  // src: GUESS (low)
        if (left) {
            do {
                --left;
                if (n->next) {
                    ((void (*)(char* node, char* val))EmptyFunction_d4580)((char*)n, (char*)((Struct_1404cb8f0_n_2*)n)->entryValue);
                    n->next = 0;
                }
                ++n;
            } while (left);
            left = self->mapCapacity;
        }
        self->mapFreeCount = left;
        self->mapLastFreeIndex = left;
    } else {
        *(unsigned long long*)&self->mapCapacity = 0;
        self->mapLastFreeIndex = 0;
    }
}

// sub_1404cd150  name: NavMeshObstacleManager::DeleteCurrentTasks  // src: FO4_PDB (?DeleteCurrentTasks@NavMeshObstacleManager@@AEAA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 5.7)
// Clears two pointer-array holders (+0x1F0 w/ count +0x200, +0x1D8 w/ count +0x1E8); returns 1.
char NavMeshObstacleManager::DeleteCurrentTasks() {
    SKD_FN(1404cd150);
    NavMeshObstacleManager* obj /* src: GUESS (medium) */ = this;
    NavMeshObstacleManager* self = obj;
    unsigned int entryCount = self->processedTasks.size;  // src: GUESS (medium)
    if (entryCount) {
        size_t byteOffset = 0;  // src: GUESS (medium) byte offset into the array
        size_t remainingEntries = entryCount;  // src: GUESS (medium)
        do {
            // Each entry is a polymorphic object; slot 0 is called with flag 1 (likely the deleting destructor).
            void** entry = *(void***)((char*)self->processedTasks.data + byteOffset);  // src: GUESS (medium)
            if (entry)
                ((PolymorphicObject*)entry)->DeletingDtor(1);
            byteOffset += 8;
            --remainingEntries;
        } while (remainingEntries);
    }
    if (self->processedTasks.data) {
        ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(&self->processedTasks);
        self->processedTasks.size = 0;
    }
    if (self->backgroundTasks.data) {
        ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(&self->backgroundTasks);
        self->backgroundTasks.size = 0;
    }
    return 1;
}

// sub_1404d0a00  name: NavMeshObstacleManager::UpdateObstacleDataForReference  // src: LE_MAP (?UpdateObstacleDataForReference@NavMeshObstacleManager@@CA_NPAVTESObjectREFR@@AAV?$NiPointer@VBSNavmeshReferenceObstacleArray@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.9, gap 9.9)
// static
int NavMeshObstacleManager::UpdateObstacleDataForReference(TESObjectREFR* owner /* src: GUESS (low) */, void* request__p) {
    SKD_FN(1404d0a00);
    Struct_1404d0a00_request* request /* src: GUESS (low) */ = (Struct_1404d0a00_request*)request__p;
    Struct_1404d0a00_refArrayOwner* refArrayOwner = (Struct_1404d0a00_refArrayOwner*)request->refArrayOwner;  // src: GUESS (low)
    void*** refs = (void***)refArrayOwner->refs;  // src: GUESS (medium)
    if (refs) {
        unsigned count = refArrayOwner->count;  // src: GUESS (medium)
        if (count) {
            unsigned remaining = count;  // src: GUESS (high)
            do {
                RefObj_1404d0a00* ref = (RefObj_1404d0a00*)*refs;  // src: GUESS (medium)
                if (ref && _InterlockedExchangeAdd(&ref->rc, -1) == 1)
                    ((NiRefObject*)ref)->DeleteThis();
                ++refs;
                --remaining;
            } while (remaining);
        }
        ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(&refArrayOwner->refs);
        refArrayOwner->count = 0;
    }
    Opaque_1404d0a00_dispatchResult* dispatchResult = (Opaque_1404d0a00_dispatchResult*)owner->Get3D2();  // src: GUESS (low)
    if (dispatchResult) {
        bool hasOwnerFlag = owner->GetWorldSpace() != 0;  // src: GUESS (low)
        NiAVObject* target = owner->Get3D2();  // src: GUESS (low)
        return ((char (*)(NiAVObject* self, void* p, unsigned char b))NavMeshObstacleManager_AddObstaclesFor3DRecursive)(target, request, hasOwnerFlag);
    }
    return 0;
}
