// StaticAvoidNodeManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/StaticAvoidNodeManager.h
#include "types/_nested.h"
#include "types/Struct_1411b6cf0.h"
#include "types/Struct_1407b5a30.h"
#include "types/MemoryManager.h"
#include "types/NavMeshInfoMap.h"
#include <windows.h>
#include <intrin.h>
#include "types/StaticAvoidNodeManager.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include <string.h>
#include "skd_ints.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names

namespace {
// Struct_1407b5b90_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b5b90_this {
    unsigned char _pad_0[0x48];
    unsigned char lock[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b5b90_this) == 0x50, "Struct_1407b5b90_this layout");
}
struct TES;

// Opaque_1407b5e70_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407b5e70_arg;

// Opaque_1407b5b90_dummy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407b5b90_dummy;

namespace {
// Struct_1407b5a30_keyIn: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b5a30_keyIn {
    unsigned long long cell;            // 00  // src: FO4_PDB (confidence: medium) (CellAttachDetachEvent::rCell)
    unsigned int type;                  // 08  // src: FO4_PDB (confidence: medium) (CellAttachDetachEvent::eType)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1407b5a30_keyIn) == 0x10, "Struct_1407b5a30_keyIn layout");
}

namespace {
// Struct_1407b5a30_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407b5a30_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long item;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b5a30_node) == 0x18, "Struct_1407b5a30_node layout");
}

namespace {
// Struct_1407b5e70_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407b5e70_node {
    unsigned long long navmeshInfo;           // 00  src: GUESS (medium)
    void* avoidNodes;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b5e70_node) == 0x18, "Struct_1407b5e70_node layout");
}

namespace {
// Struct_1407b5a30_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407b5a30_table {
    unsigned char _pad_0[0x1C];
    unsigned int capacity;                 // 1C  src: GUESS (medium)
    unsigned int freeCount;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* sentinel;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    void* buckets;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1407b5a30_table) == 0x40, "Struct_1407b5a30_table layout");
}
extern "C" TES* DAT_1432303b8;
extern "C" NavMeshInfoMap* TES_GetNavMeshInfoMap(char* self);  // 1401a9290
extern "C" void* NavMeshInfoMap_FindNavMeshInfoForCell(NavMeshInfoMap* self, unsigned long long key);  // 1404c6ac0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" unsigned long long BSPathingLocation_GetBestNavMeshInfo(char* a);  // 1411b6dc0
extern "C" bool BSPathingLocation_ResolveNavMeshInfoOnly(void* a);  // 1411b7b20
extern "C" void Find_b64f0(void* table, unsigned long long* key, void* val, void* extra);  // 1407b64f0
extern "C" char vtbl_1417e16e8[];
extern "C" float DAT_1420b8a00;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct SpinLockGuard {
    volatile long* lock;
    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }
    __forceinline ~SpinLockGuard() {
        volatile long* p = lock;
        if (p) {
            _mm_lfence();
            if (*p == (long)GetCurrentThreadId()) {
                if (p[1] == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(p + 1, 0, 1);
                } else {
                    _InterlockedDecrement(p + 1);
                }
            }
        }
    }
};

struct HeapAllocPart {
    char pad[0x10];
    __forceinline HeapAllocPart() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~HeapAllocPart() {}
};

struct ArrayBasePart {
    char pad[0x8];
    __forceinline ArrayBasePart() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrayBasePart() {}
};

struct CellNode {
    HeapAllocPart alloc;
    ArrayBasePart base;
    unsigned long long key;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline CellNode(unsigned long long k, CellNode** outSlot) {
        *outSlot = this;
        _ReadWriteBarrier();
    }
};

struct SphereEntry {
    float x, y, z, r;
};

struct NodeView {
    SphereEntry* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
    unsigned long long key;
};

struct MapEntry {
    unsigned long long key;
    NodeView* val;
    MapEntry* next;
};

}
extern "C" int BSScrapArray_CopyFromBSTArray(void* v, void* dstArr);  // 1407b62b0
namespace {
struct LockRel {
    void* g;  // src: GUESS (medium) -- lock guard owner word pointer
    int* res;  // src: GUESS (medium) -- out slot that receives the owner tid
    ~LockRel() {
        void* lockWord = g;  // src: GUESS (medium) -- lock owner/count block
        if (lockWord) {
            _mm_lfence();
            unsigned tid = GetCurrentThreadId();  // src: GUESS (high) -- current thread id
            *res = tid;
            if (((clib::BSSpinLock*)lockWord)->owningThread == tid) {
                if (((clib::BSSpinLock*)lockWord)->lockCount == 1) {
                    ((clib::BSSpinLock*)lockWord)->owningThread = 0;
                    _mm_mfence();
                    *res = _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lockWord)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lockWord)->lockCount);
                }
            }
        }
    }
};
}
extern "C" char DAT_141935768[];
extern "C" char DAT_141935788[];
extern "C" char DAT_1418dbc10[];
extern "C" long long DAT_143230a10;
extern "C" void BSTArrayBase_ClearAndFree_b66b0(void* p);  // 1407b66b0
extern "C" char* IStaticAvoidNodeManager_dtor(char* a);  // 1411d54c0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_1407b5960_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b5960_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x38];          // 10  src: SHAPE (embedded object: address only)
    unsigned long long unk48;           // 48
};
static_assert(sizeof(Struct_1407b5960_self) == 0x50, "Struct_1407b5960_self layout");
}
extern "C" void* DAT_143250778;
extern "C" char vtbl_141935748[];
extern "C" char vtbl_1418dbc10[];
extern "C" char vtbl_141935768[];
extern "C" char vtbl_141935788[];
extern "C" char DAT_1420b8a10[];
namespace {
// Struct_1407b5f50_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b5f50_self {
    unsigned char _pad_0[0x48];
    unsigned char lock[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b5f50_self) == 0x50, "Struct_1407b5f50_self layout");
}
// 140199fa0
namespace {
struct Sphere {
    float x;
    float y;
    float z;
    float r;
};

struct SphereList {
    Sphere* data;
    void* pad8;
    unsigned size;
};

struct Slot {
    void* key;
    SphereList* val;
    Slot* next;
};
}
namespace {
// Struct_1407b60f0_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b60f0_cursor {
    unsigned char _pad_0[0x8];
    char* mappedEntry;                        // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b60f0_cursor) == 0x18, "Struct_1407b60f0_cursor layout");
}
namespace {
// Struct_1407b60f0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b60f0_entry {
    void* items;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int itemCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1407b60f0_entry) == 0x18, "Struct_1407b60f0_entry layout");
}
namespace {
// Struct_1407b60f0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b60f0_base {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b60f0_base) == 0x18, "Struct_1407b60f0_base layout");
}
namespace {
// Struct_1407b60f0_guardObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407b60f0_guardObj {
    int owningThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b60f0_guardObj) == 0x8, "Struct_1407b60f0_guardObj layout");
}
namespace {
// Struct_1407b60f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407b60f0_self {
    unsigned char _pad_0[0x24];
    unsigned int count;                 // 24  src: GUESS (low)
    unsigned long long unk28;           // 28
    unsigned char _pad_30[0x10];
    unsigned long long entries;           // 40  src: GUESS (medium)
    unsigned long lock;                // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b60f0_self) == 0x50, "Struct_1407b60f0_self layout");
}
extern "C" void EmptyFunction_b6920();
extern "C" void BSTArrayBase_dtor_e0ca0(void*);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);
extern "C" void BSTArrayHeapAllocator_dtor(void*);
typedef void (*fn1_t)(void*);
typedef void (*fn2_t)(void*, void*);

// sub_1407b5a30  name: StaticAvoidNodeManager::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<CellAttachDetachEvent>; 2 of 2 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_1407b5a30: hash-table lookup-and-unlink over a key list; returns 0 or the list head.
BSEventNotifyControl StaticAvoidNodeManager::ProcessEvent(const CellAttachDetachEvent* keyIn_ /* src: GUESS (medium) */, BSTEventSourceT<CellAttachDetachEvent>* a_eventSource) {
    SKD_FN(1407b5a30);
    Struct_1407b5a30_keyIn* keyIn = (Struct_1407b5a30_keyIn*)keyIn_;  // EVID1 w10: the typed parameter, read as before
    Struct_1407b5a30_table* table /* src: GUESS (low) */ = (Struct_1407b5a30_table*)(&static_cast<BSTEventSinkT<CellAttachDetachEvent>&>(*this));
    if (keyIn->type != 2)
        return BSEventNotifyControl::kContinue;
    NavMeshInfoMap* mapSingleton = TES_GetNavMeshInfoMap((char*)g_tes);  // src: GUESS (medium) global map owner (TES::GetNavMeshInfoMap)
    Struct_1411b6cf0* result = (Struct_1411b6cf0*)NavMeshInfoMap_FindNavMeshInfoForCell(mapSingleton, keyIn->cell);  // Pathing::GetNavMeshInfoForCell
    Struct_1411b6cf0* list = result;  // src: GUESS (medium) BSTArray of key pointers
    if (result) {
        unsigned index = 0;  // src: GUESS (high)
        if (list->unk10) {
            do {
                u64* keyPtr = &((unsigned long long*)list->unk00)[(unsigned long long)index];  // src: GUESS (medium)
                unsigned hash;  // src: GUESS (medium) hash of the key
                BSCRC32_CRC_8Bytes(&hash, *keyPtr);  // CRC32Calculator::SizeOf64
                char* buckets = (char*)table->buckets;  // src: GUESS (low)
                if (buckets) {
                    Struct_1407b5a30_node* node = &((Struct_1407b5a30_node*)buckets)[((unsigned long long)hash & (unsigned)(table->capacity - 1))];  // src: GUESS (medium)
                    if (node->next) {
                        Struct_1407b5a30_node* prev = 0;  // src: GUESS (medium)
                        while (node->key != *keyPtr) {
                            prev = node;
                            node = (Struct_1407b5a30_node*)node->next;
                            if ((unsigned long long*)node == (unsigned long long*)table->sentinel)
                                goto LABEL_19;
                        }
                        Struct_1407b5a30_node* next = (Struct_1407b5a30_node*)node->next;  // src: GUESS (medium)
                        unsigned long long sentinel = (unsigned long long)table->sentinel;  // src: GUESS (medium)
                        if ((unsigned long long)next == sentinel) {
                            if (prev)
                                prev->next = sentinel;
                            node->next = 0;
                        } else {
                            node->next = 0;
                            if (next) {
                                _mm_storeu_si128((__m128i*)node, _mm_loadu_si128((__m128i*)next));
                                node->next = next->next;
                            } else {
                                node->key = 0;
                                node->item = 0;
                                node->next = 0;
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            next->next = 0;
                        }
                        ++table->freeCount;
                    }
                }
            LABEL_19:
                ++index;
            } while (index < (uint32_t)list->unk10);
        }
        return BSEventNotifyControl::kContinue;
    }
    return (BSEventNotifyControl)((long long)result);
}

// sub_1407b5b90  name: StaticAvoidNodeManager::AddAvoidNode  // src: LE_MAP (?AddAvoidNode@StaticAvoidNodeManager@@UAEXAAVBSPathingLocation@@M@Z, matched by vtable slot 0x1 of StaticAvoidNodeManager)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407b5b90: adds or updates a bounding sphere in a cell-keyed scatter table
void StaticAvoidNodeManager::AddAvoidNode(float* pos, float radius) {
    SKD_FN(1407b5b90);
    if (!BSPathingLocation_ResolveNavMeshInfoOnly(pos))
        return;

    SpinLockGuard guard((volatile unsigned long*)((Struct_1407b5b90_this*)this)->lock);

    NodeView* node = nullptr;
    unsigned long long key = BSPathingLocation_GetBestNavMeshInfo((char*)pos);
    if (key) {
        unsigned hash;
        BSCRC32_CRC_8Bytes(&hash, key);
        MapEntry* table = (MapEntry*)(this->avoidNodeMap.entries);
        if (table) {
            unsigned mask = this->avoidNodeMap.capacity - 1;
            MapEntry* entry = &table[hash & mask];
            if (entry->next != nullptr) {
                MapEntry* sentinel = (MapEntry*)(this->avoidNodeMap.sentinel);
                do {
                    if (entry->key == key) {
                        node = entry->val;
                        goto found;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }

        {
            CellNode* created = new CellNode(key, (CellNode**)&node);
            if (created) {
                created->key = key;
                node = (NodeView*)created;
            } else {
                node = nullptr;
            }
            Opaque_1407b5b90_dummy* dummy;
            Find_b64f0((char*)SCATTER_BODY(&this->avoidNodeMap), &key, &node, &dummy);
        }
    }

found:
    float px = pos[0];
    float py = pos[1];
    float pz = pos[2];

    float thresh = fNodeDistanceThreshold_Pathfinding * fNodeDistanceThreshold_Pathfinding;
    unsigned foundIdx = 0xFFFFFFFF;
    unsigned count = node->size;
    unsigned i = 0;
    if (count) {
        do {
            if (foundIdx != 0xFFFFFFFF)
                break;
            SphereEntry* e = &node->data[i];
            float dz = pz - e->z;
            float dy = py - e->y;
            float dx = px - e->x;
            float distSq = (dx * dx + dy * dy) + dz * dz;
            if (thresh > distSq)
                foundIdx = i;
            ++i;
        } while (i < count);

        if (foundIdx != 0xFFFFFFFF) {
            SphereEntry* base = node->data;
            SphereEntry* e = &base[foundIdx];
            float dx = e->x - px;
            float dy = e->y - py;
            float dz = e->z - pz;
            float distSquared = (dy * dy + dx * dx) + dz * dz;
            float newR = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSquared))) + radius;
            if (newR > e->r)
                e->r = newR;
            return;
        }
    }

    IAllocatorFunctor functor;
    functor.vtbl = vtbl_1417e16e8;
    functor.alloc = node;
    unsigned idx = BSTArrayBase_AddUninitialized(&node->size, &functor, node->cap, 0x10);
    if (idx != 0xFFFFFFFF) {
        SphereEntry* e = &node->data[idx];
        e->x = px;
        e->y = py;
        e->z = pz;
        e->r = radius;
    }
}

// sub_1407b5e70  name: StaticAvoidNodeManager::GetAvoidNodesForNavmesh  // src: LE_MAP (?GetAvoidNodesForNavmesh@StaticAvoidNodeManager@@UAEXABVBSNavmeshInfo@@AAV?$BSScrapArray@UStaticAvoidNode@@@@@Z, matched by vtable slot 0x2 of StaticAvoidNodeManager)
// sub_1407b5e70: hash-table lookup under a recursive thread-owned lock (guard released by RAII dtor).
int StaticAvoidNodeManager::GetAvoidNodesForNavmesh(unsigned long long arNavmeshInfo /* name src: FO4_PDB */, Opaque_1407b5e70_arg* arOutStaticNodes /* name src: FO4_PDB */) {
    SKD_FN(1407b5e70);
    int result;  // src: GUESS (medium) -- returned value, set to lock tid in dtor path
    {
        LockRel rel = {0, &result};
        BSAutoLock_BSSpinLock_ctor(&rel.g, (volatile unsigned long*)((Struct_1407b5b90_this*)this)->lock);
        unsigned hash;  // src: GUESS (medium) -- CRC32 of key
        BSCRC32_CRC_8Bytes(&hash, arNavmeshInfo);  // CRC32Calculator::SizeOf64
        char* buckets = (char*)(this->avoidNodeMap.entries);  // src: GUESS (medium) -- bucket array base
        if (buckets) {
            unsigned long long bucketIndex = (unsigned long long)(this->avoidNodeMap.capacity - 1) & (unsigned long long)hash;  // src: GUESS (medium) -- mask by bucket count
            Struct_1407b5e70_node* node = &((Struct_1407b5e70_node*)buckets)[bucketIndex];  // src: GUESS (medium) -- 0x18-byte entries
            for (bool atEnd = node->next == 0; !atEnd;  // src: GUESS (low) -- chain-end flag
                 atEnd = (char*)node == (char*)(this->avoidNodeMap.sentinel)) {
                if (node->navmeshInfo == arNavmeshInfo) {
                    result = BSScrapArray_CopyFromBSTArray(node->avoidNodes, arOutStaticNodes);
                    break;
                }
                node = (Struct_1407b5e70_node*)node->next;
            }
        }
    }
    return result;
}

// sub_1407b67f0  name: StaticAvoidNodeManager::`scalar deleting destructor'  // src: LE_MAP (??_GStaticAvoidNodeManager@@UAEPAXI@Z, matched by vtable slot 0x0 of StaticAvoidNodeManager)
// sub_1407b67f0: ctor for object with two vtables; member at +0x20; optional scalar delete (size 0x50)
StaticAvoidNodeManager* StaticAvoidNodeManager::DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(1407b67f0);
    (*(void**)this) = StaticAvoidNodeManager_vftable;
    (*(void**)&static_cast<BSTEventSinkT<CellAttachDetachEvent>&>(*this)) = StaticAvoidNodeManager_vftable_BSTSingletonExplicit;
    BSTArrayBase_ClearAndFree_b66b0((char*)SCATTER_BODY(&this->avoidNodeMap));  // src: GUESS (low)
    StaticAvoidNodeManager_pInstance = 0;
    (*(void**)&static_cast<BSTEventSinkT<CellAttachDetachEvent>&>(*this)) = BSTEventSink_CellAttachDetachEvent_vftable;
    IStaticAvoidNodeManager_dtor((char*)this);  // src: GUESS (low)
    // bit 0 of the flag requests a sized delete of the 0x50-byte object
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;  // src: GUESS (low)
}

// sub_1407b5960  name: StaticAvoidNodeManager::StaticAvoidNodeManager  // src: EXE (stores the vtables IStaticAvoidNodeManager -> StaticAvoidNodeManager into its object in this order (RTTI))
// sub_1407b5960: constructor; registers two singletons, installs the final vtables
StaticAvoidNodeManager* StaticAvoidNodeManager::Construct_1407b5960() {
    SKD_FN(1407b5960);
    char* subobj08 = (char*)&static_cast<BSTEventSinkT<CellAttachDetachEvent>&>(*this);  // src: GUESS (low) (offset +8 sub-object)
    g_pStaticAvoidNodeManager = subobj08 ? subobj08 - 8 : nullptr;
    *(void**)this = vtbl_141935748;
    *(void**)subobj08 = vtbl_1418dbc10;
    char* subobj10 = (char*)((Struct_1407b5960_self*)this)->unk10;  // src: GUESS (low) (offset +0x10 sub-object)
    (*(void**)&StaticAvoidNodeManager_pInstance) = subobj10 ? subobj10 - 0x10 : nullptr;
    *(void**)this = vtbl_141935768;
    *(void**)subobj08 = vtbl_141935788;
    this->avoidNodeMap.sentinel = g_StaticAvoidNodeManager_ctor_data;
    *(uint64_t*)&this->avoidNodeMap.capacity = 0;
    this->avoidNodeMap.good = 0;
    this->avoidNodeMap.entries = 0;
    ((Struct_1407b5960_self*)this)->unk48 = 0;
    return this;  // src: GUESS (low)
}

// sub_1407b5f50  name: StaticAvoidNodeManager::IsLocationInAvoidNode  // src: LE_MAP (?IsLocationInAvoidNode@StaticAvoidNodeManager@@QAE_NABVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407b5f50: checks if point a2 is inside any sphere in table a1
bool StaticAvoidNodeManager::IsLocationInAvoidNode(const float* point /* src: GUESS (medium) */) {
    SKD_FN(1407b5f50);
    bool found = false;  // src: GUESS (medium)
    unsigned flags = 0;  // src: GUESS (low)
    volatile long* lockPtr = nullptr;  // src: GUESS (medium)

    if (this->avoidNodeMap.capacity != this->avoidNodeMap.free) {
        // BSAutoLock<BSSpinLock> guard over the sphere table
        ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&lockPtr, ((Struct_1407b5f50_self*)this)->lock);

        Slot* table = (Slot*)this->avoidNodeMap.entries;  // src: GUESS (medium)
        Slot* cur = nullptr;  // src: GUESS (medium)
        Slot* end = nullptr;  // src: GUESS (medium)
        if (table) {
            bool ok = false;  // src: GUESS (low)
            cur = table;
            end = table + this->avoidNodeMap.capacity;
            do {
                if (cur >= end)
                    break;
                if (cur->next)
                    ok = true;
                else
                    ++cur;
            } while (!ok);
        }

        for (;;) {
            flags |= 1u;
            Slot* sentinel = table ? (table + this->avoidNodeMap.capacity) : nullptr;  // src: GUESS (low)
            if (cur == sentinel || found)
                break;

            flags &= ~1u;
            SphereList* list = cur ? cur->val : nullptr;  // src: GUESS (medium)
            unsigned count = list->size;  // src: GUESS (medium)
            // test point against each sphere; compare squared radius with squared distance
            for (unsigned i = 0; i < count && !found; ++i) {  // src: GUESS (high)
                Sphere* s = &list->data[i];  // src: GUESS (medium)
                float dx = s->x - point[0];  // src: GUESS (medium)
                float dy = s->y - point[1];  // src: GUESS (medium)
                float dz = s->z - point[2];  // src: GUESS (medium)
                float r = s->r;  // src: GUESS (medium)
                found = (r * r) >= (dy * dy + dx * dx + dz * dz);
            }

            do {
                ++cur;
            } while (cur < end && !cur->next);
        }

        // release the spin lock if this thread owns it (recursive count in lk[1])
        volatile long* lk = lockPtr;  // src: GUESS (medium)
        if (lk) {
            _mm_lfence();
            if ((DWORD)lk[0] == GetCurrentThreadId()) {
                if (lk[1] == 1) {
                    lk[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&lk[1], 0, 1);
                } else {
                    _InterlockedDecrement(&lk[1]);
                }
            }
        }
    }

    return found;
}

// sub_1407b60f0  name: StaticAvoidNodeManager::Clear  // src: FO4_PDB (?Clear@StaticAvoidNodeManager@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 17.8, gap 16.2)
// Guarded array teardown: release live slot objects, clear the table, drop the guard lock.
int StaticAvoidNodeManager::Clear() {
    SKD_FN(1407b60f0);
    Struct_1407b60f0_self* self /* src: GUESS (high) */ = (Struct_1407b60f0_self*)this;
    Struct_1407b60f0_guardObj* lockObj = 0;  // src: GUESS (medium) (BSAutoLock target, owner-thread lock)
    ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&lockObj, &self->lock);
    unsigned long long cursor = 0, slotsEnd = 0;  // src: GUESS (medium) (scan range over slots)
    unsigned long long slotBase = self->entries;  // src: GUESS (medium)
    char found;  // src: GUESS (low)
    if (slotBase) {
        slotsEnd = slotBase + 0x18ull * self->count;
        found = 0;
        cursor = self->entries;
        do {
            if (cursor >= slotsEnd) break;
            if (((Struct_1407b60f0_cursor*)cursor)->next)
                found = 1;
            else
                cursor += 0x18;
        } while (!found);
    }
    Struct_1407b60f0_entry* entry = (Struct_1407b60f0_entry*)lockObj;  // src: GUESS (medium)
    Struct_1407b60f0_base* oldBuf = 0;  // src: GUESS (low)
    int endTag = 0;  // src: GUESS (low)
    for (;;) {
        unsigned long long base = self->entries;  // src: GUESS (medium)
        if (base) {
            endTag = base + 0x18ull * self->count;
            oldBuf = (Struct_1407b60f0_base*)self->entries;
        } else {
            endTag = 0;
            oldBuf = 0;
        }
        if (cursor == (unsigned long long)endTag) break;
        if (cursor) entry = (Struct_1407b60f0_entry*)((Struct_1407b60f0_cursor*)cursor)->mappedEntry;
        if (entry) {
            char* entryLock;  // src: GUESS (low)
            if (entry->items) {
                BSTArrayHeapAllocator_Deallocate(entry);
                entryLock = (char*)&entry->itemCount;
                entry->itemCount = 0;
            } else {
                entryLock = (char*)&entry->itemCount;
            }
            BSTArrayBase_dtor_e0ca0(entryLock);
            BSTArrayHeapAllocator_dtor(entry);
            ((fn1_t)operator_delete_sized)(entry);
        }
        do {
            cursor += 0x18;
        } while (cursor < slotsEnd && !((Struct_1407b60f0_cursor*)cursor)->next);
    }
    if (oldBuf) {
        int count = self->count;  // src: GUESS (medium)
        if (count) {
            unsigned long long* slot = &oldBuf->next;  // src: GUESS (medium)
            do {
                --count;
                if (*slot) {
                    ((fn2_t)EmptyFunction_b6920)(slot - 2, slot - 1);
                    *slot = 0;
                }
                slot += 3;
            } while (count);
        }
    base_reload: {
        Struct_1407b60f0_base* bufToFree = (Struct_1407b60f0_base*)self->entries;  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        endTag = 0;
        MemoryManager_Instance_cbuffer.Deallocate(bufToFree, false);
        self->entries = 0;
    }
    }
    self->count = 0;
    self->unk28 = 0;
    Struct_1407b60f0_guardObj* guardObj = lockObj;  // src: GUESS (medium) (guard lock to release)
    if (guardObj) {
        _mm_lfence();
        endTag = GetCurrentThreadId();  // owner check: current thread id vs lock owner
        if (guardObj->owningThread == endTag) {
            if (guardObj->lockCount == 1) {
                guardObj->owningThread = 0;
                _mm_mfence();
                endTag = _InterlockedCompareExchange((volatile long*)&guardObj->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&guardObj->lockCount);
            }
        }
    }
    return endTag;  // src: GUESS (low)
}
