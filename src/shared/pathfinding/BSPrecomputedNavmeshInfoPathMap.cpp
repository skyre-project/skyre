// BSPrecomputedNavmeshInfoPathMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPrecomputedNavmeshInfoPathMap.h
#include "types/BSPrecomputedNavmeshInfoPathMap.h"
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/Struct_14036d610.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1411f0b00_unk10_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1411f0b00_unk10_el {
    unsigned char keyValue[0x10];          // 00  src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
};
}
namespace {
// Struct_1411f06c0_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f06c0_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char pathIndex[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1411f06c0_entries_2) == 0x10, "Struct_1411f06c0_entries_2 layout");
}
namespace {
// Struct_1411f06c0_itemI: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f06c0_itemI {
    unsigned char _pad_0[0x4];
    unsigned int navmeshId;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_1411f06c0_itemI) == 0x8, "Struct_1411f06c0_itemI layout");
}
namespace {
// Struct_1411f06c0_itemJ: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f06c0_itemJ {
    unsigned char _pad_0[0x4];
    unsigned int navmeshId;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_1411f06c0_itemJ) == 0x8, "Struct_1411f06c0_itemJ layout");
}
namespace {
// Struct_1411f06c0_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f06c0_entries {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f06c0_entries) == 0x18, "Struct_1411f06c0_entries layout");
}
namespace {
// Struct_1411f06c0_cell: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f06c0_cell {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f06c0_cell) == 0x14, "Struct_1411f06c0_cell layout");
}
namespace {
// Struct_1411f06c0_sectors: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f06c0_sectors {
    unsigned char _pad_0[0x8];
    void* navmeshInfos;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int navmeshInfoCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411f06c0_sectors) == 0x20, "Struct_1411f06c0_sectors layout");
}
namespace {
}
namespace {
struct IAllocatorFunctor;
struct ScrapArray;
}
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
extern "C" char* BSTArrayBase_ctor(char* a);
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);
extern "C" Struct_14036d610* BSScrapNavmeshInfoPath_ctor(char* self);
extern "C" void BSNavmeshInfoSearch_ctor(void* self);
extern "C" void BSNavmeshInfoSearch_dtor(void** a);
extern "C" bool BSNavmeshInfoSearch_Pathfind(char* self, long long lockData, unsigned* start, long long startMesh, unsigned* goal, long long goalMesh, char* path, unsigned doorLockDisposition, char isReversed);
extern "C" void BSTArray_unsigned_long_long_Assign(void* a, void* b);
extern "C" void BSTHashMap_Insert_f1c00(void* a, void* b, unsigned* c, void* d);
extern "C" void EmptyFunction_f1fd0(void* a, void* b);
// 1411f1fd0
namespace {

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

struct RefObj {
    void (**vtbl)(RefObj*, unsigned);
    volatile long refCount;
};

struct ScrapArray {
    void* unk0;
    RefObj** data;
    void* unk10;
    unsigned size;
    unsigned pad1C;
};

struct CellArray {
    char data[0x18];

    static void* operator new(size_t sz) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline CellArray() {
        BSTArrayHeapAllocator_ctor(data);
        BSTArrayBase_ctor(data + 0x10);
    }
};

struct PathResult {
    ScrapArray a0;
    ScrapArray a1;

    __forceinline PathResult() {
        BSScrapNavmeshInfoPath_ctor((char*)this);
    }
    __forceinline ~PathResult() {
        RefObj** p = a1.data;
        if (p) {
            unsigned n = a1.size;
            if (n) {
                uint64_t cnt = n;
                do {
                    RefObj* obj = *p;
                    if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1)
                        ((PolymorphicObject*)obj)->DeletingDtor(1);
                    ++p;
                    --cnt;
                } while (cnt);
            }
            BSScrapArrayAllocator_Deallocate(&a1);
            a1.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&a1.size);
        if (a0.data) {
            BSScrapArrayAllocator_Deallocate(&a0);
            a0.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&a0.size);
    }
};

struct PathContext {
    void* buf[80];

    __forceinline PathContext() {
        BSNavmeshInfoSearch_ctor(buf);
    }
    __forceinline ~PathContext() {
        BSNavmeshInfoSearch_dtor(buf);
    }
};

}
// sub_1411f0a70: calls sub_1411f1980, releases 0x18-byte entries at a1->0x40 (fn at +0x10), resets counters at a1+0x24/0x28/0x2c.
namespace {
// Struct_1411f0a70_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f0a70_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411f0a70_entry_2) == 0x10, "Struct_1411f0a70_entry_2 layout");
}
namespace {
// Struct_1411f0a70_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f0a70_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f0a70_entry) == 0x18, "Struct_1411f0a70_entry layout");
}
namespace {
}
extern "C" __int64 ClearPointerArray_DeleteElements(void*, bool);
// sub_1411f0b00 -- two-level hash-map lookup: find k1 in the primary table (hash sub_140ce25f0, buckets of 0x18
// bytes {key,value,next}, chain end = m[6], size mask at +0x24), take its value as a stride, then find k2 and
// use (mask-skip)*stride + k2's value as an index into the element array; returns the element or 0.
namespace {
// Struct_1411f0b00_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411f0b00_node {
    long long key;                    // 00  src: GUESS (medium)
    long long stride;                    // 08  src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f0b00_node) == 0x18, "Struct_1411f0b00_node layout");
}
namespace {
// Struct_1411f0b00_map: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411f0b00_map {
    long long paths;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int pathCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x10];
    int capacity;                          // 24  src: GUESS (medium)
    long long freeCount;                    // 28  src: GUESS (medium)
    long long sentinel;                    // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    long long buckets;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1411f0b00_map) == 0x48, "Struct_1411f0b00_map layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);

// sub_1411f06c0  name: BSPrecomputedNavmeshInfoPathMap::PrecomputePaths  // src: LE_MAP (?PrecomputePaths@BSPrecomputedNavmeshInfoPathMap@@QAEXABV?$BSScrapArray@PBVBSNavmeshInfo@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411f06c0: builds a pairwise navmesh/sector connectivity matrix
void BSPrecomputedNavmeshInfoPathMap::PrecomputePaths(void* sectors__p) {
    SKD_FN(1411f06c0);
    BSPrecomputedNavmeshInfoPathMap* matrix /* src: GUESS (low) */ = this;
    Struct_1411f06c0_sectors* sectors /* src: GUESS (low) */ = (Struct_1411f06c0_sectors*)sectors__p;
    unsigned* sizePtr = &matrix->allPaths.size;  // src: GUESS (medium)
    unsigned curSize;  // src: GUESS (medium)
    if (matrix->allPaths.data) {
        *sizePtr = 0;
        curSize = 0;
    } else {
        curSize = *sizePtr;
    }

    unsigned count = sectors->navmeshInfoCount;  // src: GUESS (medium)
    unsigned total = count * count;  // src: GUESS (medium)

    void* allocFunctor[2];  // src: GUESS (medium)
    allocFunctor[0] = vtbl_1417e16e8;
    allocFunctor[1] = matrix;
    if (BSTArrayBase_SetAllocSize(sizePtr, (void***)allocFunctor, matrix->allPaths.capacity, curSize + total, 8)) {
        uint64_t old = *sizePtr;  // src: GUESS (low)
        if (total) {
            __stosq(&((unsigned long long*)matrix->allPaths.data)[old], 0, total);
            old = *sizePtr;
        }
        *sizePtr = (unsigned)old + total;
    }

    Struct_1411f06c0_entries* entries = (Struct_1411f06c0_entries*)matrix->infoToIndexMap.entries;  // src: GUESS (medium)
    unsigned cap;  // src: GUESS (medium)
    if (entries) {
        cap = matrix->infoToIndexMap.capacity;
        if (cap) {
            do {
                --cap;
                if (entries->next) {
                    EmptyFunction_f1fd0(entries, ((Struct_1411f06c0_entries_2*)entries)->pathIndex);
                    entries->next = nullptr;
                }
                ++entries;
            } while (cap);
            cap = matrix->infoToIndexMap.capacity;
        }
    } else {
        matrix->infoToIndexMap.capacity = 0;
        cap = 0;
    }
    matrix->infoToIndexMap.free = cap;
    matrix->infoToIndexMap.good = cap;

    unsigned idx = 0;  // src: GUESS (medium)
    unsigned outCount = 0;  // src: GUESS (low)
    char scratch;  // src: GUESS (low)
    unsigned nodeCount = sectors->navmeshInfoCount;  // src: GUESS (medium)
    if (nodeCount) {
        do {
            BSTHashMap_Insert_f1c00(&matrix->infoToIndexMap.pad08, &((unsigned long long*)sectors->navmeshInfos)[(uint64_t)(idx++)], &outCount, &scratch);
            outCount = idx;
            nodeCount = sectors->navmeshInfoCount;
        } while (idx < nodeCount);
    }

    unsigned i = 0;  // src: GUESS (medium)
    if (nodeCount) {
        unsigned curN;  // src: GUESS (medium)
        do {
            Struct_1411f06c0_itemI* itemI = (Struct_1411f06c0_itemI*)((char**)sectors->navmeshInfos)[i];  // src: GUESS (medium)
            curN = nodeCount;
            if (itemI) {
                unsigned j = 0;  // src: GUESS (medium)
                if (nodeCount) {
                    do {
                        Struct_1411f06c0_itemJ* itemJ = (Struct_1411f06c0_itemJ*)((char**)sectors->navmeshInfos)[j];  // src: GUESS (medium)
                        if (itemJ) {
                            if (i == j) {
                                CellArray* cell = new CellArray();  // src: GUESS (medium)
                                IAllocatorFunctor functor2;  // src: GUESS (medium)
                                functor2.vtbl = vtbl_1417e16e8;
                                functor2.alloc = cell;
                                unsigned elemIdx = BSTArrayBase_AddUninitialized(  // src: GUESS (medium)
                                    &((Struct_1411f06c0_cell*)cell)->count,
                                    &functor2,
                                    ((Struct_1411f06c0_cell*)cell)->capacity,
                                    8);
                                functor2.vtbl = vtbl_1417e1408;
                                if (elemIdx != 0xFFFFFFFFu) {
                                    ((char**)*(void**)cell)[elemIdx] = (char*)itemI;
                                }
                                unsigned stride = matrix->infoToIndexMap.capacity - matrix->infoToIndexMap.free;  // src: GUESS (medium)
                                ((CellArray**)matrix->allPaths.data)[i * stride + j] = cell;
                            } else {
                                PathContext ctx;  // src: GUESS (medium)
                                PathResult res;  // src: GUESS (medium)
                                if (BSNavmeshInfoSearch_Pathfind(
                                        (char*)ctx.buf,
                                        0,
                                        &itemI->navmeshId,
                                        (long long)itemI,
                                        &itemJ->navmeshId,
                                        (long long)itemJ,
                                        (char*)&res,
                                        0,
                                        0)) {
                                    CellArray* cell = new CellArray();  // src: GUESS (medium)
                                    BSTArray_unsigned_long_long_Assign(&res, cell);
                                    unsigned stride = matrix->infoToIndexMap.capacity - matrix->infoToIndexMap.free;  // src: GUESS (medium)
                                    ((CellArray**)matrix->allPaths.data)[i * stride + j] = cell;
                                }
                            }
                        }
                        ++j;
                        curN = sectors->navmeshInfoCount;
                    } while (j < curN);
                }
            }
            ++i;
            nodeCount = curN;
        } while (i < curN);
    }
}

// sub_1411f0a70  name: BSPrecomputedNavmeshInfoPathMap::ClearPrecomputedPaths  // src: FO4_PDB (?ClearPrecomputedPaths@BSPrecomputedNavmeshInfoPathMap@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 5.2)
// sub_1411f0a70: calls sub_1411f1980, releases 0x18-byte entries at a1->0x40 (fn at +0x10), resets counters at a1+0x24/0x28/0x2c.
__int64 BSPrecomputedNavmeshInfoPathMap::ClearPrecomputedPaths() {
    SKD_FN(1411f0a70);
    BSPrecomputedNavmeshInfoPathMap* self /* src: GUESS (high) */ = this;
    typedef __int64 (*fn_t)(void*, void*);
    __int64 status = ClearPointerArray_DeleteElements(self, true);  // src: GUESS (low) // ClearPointerArray_DeleteElements(self, true)
    Struct_1411f0a70_entry* entry = (Struct_1411f0a70_entry*)self->infoToIndexMap.entries;  // src: GUESS (medium)
    if (entry) {
        int remaining = self->infoToIndexMap.capacity;  // src: GUESS (medium)
        if (remaining) {
            do {
                --remaining;
                // Release the callback slot at +0x10 if it is set, then clear it.
                if (entry->next) {
                    status = ((fn_t)EmptyFunction_f1fd0)(entry, ((Struct_1411f0a70_entry_2*)entry)->unk08);
                    entry->next = 0;
                }
                ++entry;
            } while (remaining);
        }
        remaining = self->infoToIndexMap.capacity;
        self->infoToIndexMap.free = remaining;
        self->infoToIndexMap.good = remaining;
    } else {
        *(long long*)&self->infoToIndexMap.capacity = 0;
        self->infoToIndexMap.good = 0;
    }
    return status;  // src: GUESS (low)
}

// sub_1411f0b00  name: BSPrecomputedNavmeshInfoPathMap::GetPrecomputedPath  // src: LE_MAP (?GetPrecomputedPath@BSPrecomputedNavmeshInfoPathMap@@QBEPBV?$BSTArray@PBVBSNavmeshInfo@@VBSTArrayHeapAllocator@@@@PBVBSNavmeshInfo@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411f0b00 -- two-level hash-map lookup: find k1 in the primary table (hash sub_140ce25f0, buckets of 0x18
// bytes {key,value,next}, chain end = m[6], size mask at +0x24), take its value as a stride, then find k2 and
// use (mask-skip)*stride + k2's value as an index into the element array; returns the element or 0.
long long BSPrecomputedNavmeshInfoPathMap::GetPrecomputedPath(long long key1 /* src: GUESS (medium) */, long long key2 /* src: GUESS (medium) */) {
    SKD_FN(1411f0b00);
    Struct_1411f0b00_map* map /* src: GUESS (medium) */ = (Struct_1411f0b00_map*)this;
    unsigned hash[2];  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(hash, key1);
    long long buckets = map->buckets;  // src: GUESS (medium)
    if (buckets != 0) {
        unsigned long long bucket = map->capacity - 1U & hash[0];  // src: GUESS (medium)
        Struct_1411f0b00_node* node = (Struct_1411f0b00_node*)&((Struct_1411f0b00_unk10_el*)buckets)[bucket];  // src: GUESS (medium)
        if (((Struct_1411f0b00_unk10_el*)buckets)[bucket].next != 0) {
            do {
                if (node->key == key1) {
                    int stride = node->stride;  // src: GUESS (medium)
                    BSCRC32_CRC_8Bytes(hash, key2);
                    buckets = map->buckets;
                    if (buckets == 0) return 0;
                    bucket = map->capacity - 1U & hash[0];
                    node = (Struct_1411f0b00_node*)&((Struct_1411f0b00_unk10_el*)buckets)[bucket];
                    if (((Struct_1411f0b00_unk10_el*)buckets)[bucket].next == 0) return 0;
                    while (node->key != key2) {
                        node = (Struct_1411f0b00_node*)node->next;
                        if ((long long*)node == (long long*)map->sentinel) return 0;
                    }
                    unsigned elemIndex = (map->capacity - (int)map->freeCount) * stride + (int)node->stride;  // src: GUESS (medium)
                    if (elemIndex >= map->pathCount) return 0;
                    return ((long long*)map->paths)[(unsigned long long)elemIndex];
                }
                node = (Struct_1411f0b00_node*)node->next;
            } while ((long long*)node != (long long*)map->sentinel);
        }
    }
    return 0;
}
