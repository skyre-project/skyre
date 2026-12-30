// BSPathingLOSGrid: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingLOSGrid.h
#include "types/BSPathingStreamRead.h"
#include "types/BSNavmeshInfoMap.h"
#include "polymorphic_object.h"
#include "types/BSPathingStreamWrite.h"
#include "types/BSNavmesh.h"
#include "types/Struct_1412014f0.h"
#include "types/BSPathingLOSGridCell.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "types/BSPathingLOSGrid.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "types/Struct_141201910.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_TempRef_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TempRef_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_141201a60_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141201a60_v15 {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141201a60_v15) == 0x18, "Struct_141201a60_v15 layout");
}

namespace {
// Struct_1412017d0_key: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412017d0_key {
    unsigned char _pad_0[0x28];
    unsigned short triangleIndex;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412017d0_key) == 0x2A, "Struct_1412017d0_key layout");
}

namespace {
// Struct_141201a60_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141201a60_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141201a60_arr) == 0x14, "Struct_141201a60_arr layout");
}

namespace {
// Struct_141201a60_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141201a60_o {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char seenTriangleList[0x18];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSPathingLOSGridCell)
    long long navMeshInfo;                    // 28  src: GUESS (low) (field of BSPathingLOSGridCell)
    int navMeshGridCellIndex;                          // 30  src: GUESS (low) (field of BSPathingLOSGridCell)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_141201a60_o) == 0x38, "Struct_141201a60_o layout");
}

namespace {
// Struct_1412014f0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412014f0_entry {
    unsigned char _pad_0[0x8];
    unsigned char anyOutOfRange;  // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
    void* buffer;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned int count;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    void* navMeshInfo;                        // 28  src: GUESS (medium)
    unsigned int gridCellIndex;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1412014f0_entry) == 0x38, "Struct_1412014f0_entry layout");
}

namespace {
// Struct_1412017d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412017d0_entry {
    unsigned char _pad_0[0x8];
    char isFullySeen;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
    void* seenValues;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int triangleCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* navmeshInfo;                        // 28  src: GUESS (medium)
    unsigned int cellIndex;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1412017d0_entry) == 0x38, "Struct_1412017d0_entry layout");
}

namespace {
// Struct_141201a60_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141201a60_slot {
    void* gridCell;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141201a60_slot) == 0x8, "Struct_141201a60_slot layout");
}

struct IAllocatorFunctor;
extern "C" char DAT_141ac1e08[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" MemoryManager DAT_14369a810;
struct Struct_141203070;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size /* src: GUESS (low) */, IAllocatorFunctor* alloc /* src: GUESS (low) */, unsigned cap /* src: GUESS (low) */, unsigned arg /* src: GUESS (low) */);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp /* src: GUESS (low) */, void*** alloc /* src: GUESS (low) */, unsigned cur /* src: GUESS (low) */, unsigned req /* src: GUESS (low) */, int extra /* src: GUESS (low) */);  // 140ce0c10
extern "C" char* BSTArrayHeapAllocator_ctor(char* self);  // 140ce0cb0
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* srcRef /* src: GUESS (low) */);  // 1411deea0
extern "C" unsigned int BSNavmesh_GetGridCellCount(char* srcRef /* src: GUESS (low) */);  // 1411e70b0
namespace {
// BSTArrayAllocatorFunctor pair {vtbl, array}; no C++ vptr.
struct AllocF {
    void* vt;  // src: GUESS (medium)
    char* self;  // src: GUESS (medium)
};
}
extern "C" bool BSNavmeshInfo_GetNavMesh(char* self, char** out);  // 1411eaa10
extern "C" Struct_1412014f0* BSNavmesh_GetTrianglesForGridCell(BSNavmesh* self, unsigned int index);  // 1411e70c0
extern "C" long long BSPathingLOSMap_GetArrayForNavMesh(Struct_141203070* table, unsigned int key);
namespace {
struct RefGuard {
    char* p;
    ~RefGuard() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_p*)p)->unk08[0], -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" bool BSTArray_char_BSTArrayHeapAllocator_SetSize(void* self, unsigned want);  // 141202ad0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
namespace {
struct TempRef {
    char* p;
    ~TempRef() {
        // p+8 is a refcount; release the object when the last reference drops
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_TempRef_p*)p)->unk08[0], -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" bool BSPathingLocation_GetNavMesh(char* self, void** pp);  // 1411b6e50
extern "C" unsigned int BSNavmesh_GetCellIndexForPoint(void* self, void* p);  // 1411e7120
namespace {
// Drops one reference; when the count reaches zero, calls the object's vtable slot 0 with 1 (destroy).
__forceinline void rel_ref(void* p) {
    if (p && _InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1)
        ((PolymorphicObject*)p)->DeletingDtor(1);
}
}
extern "C" void* DAT_1431ecc58;
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" char DAT_141ac1de8[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
namespace {
struct TailGuard {
    char* s;
    ~TailGuard() {
        BSTArrayHeapAllocator_dtor(s + 8);
    }
};
}
// 1411eaa10
namespace {
struct Ref {
    char* p;
    __forceinline ~Ref() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
namespace {
// Struct_141201910_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141201910_obj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141201910_obj) == 0x10, "Struct_141201910_obj layout");
}
namespace {
// Struct_141201910_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141201910_self {
    unsigned char _pad_0[0x8];
    void* cells;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int limit;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141201910_self) == 0x20, "Struct_141201910_self layout");
}
// BSScrapArray: the size block is at +0x18 (sub_1411e71f0 reads and grows it there; it was at +0x14)
struct ScrapArray {
    unsigned long long lo;
    unsigned int* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int n;
    unsigned int pad1c;
};
static_assert(sizeof(ScrapArray) == 0x20, "retail size");
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" unsigned int BSNavmesh_GetGridIndicesForTriangle(void* obj, unsigned short w, void* out);  // 1411e71f0
extern "C" bool BSPathingLOSGridCell_SetLocationSeen(void* p, void* query, bool value);  // 141202030
extern "C" void* vtbl_141ac1de8[];
extern "C" void operator_delete_sized(__int64 aw1, ...);  // 1415a743c
// 1415a743c
namespace {

struct Elem {
    virtual ~Elem();
};

struct ArrayAlloc {
    void* data;
    uint32_t capacity;
    uint32_t pad0C;
    ~ArrayAlloc() {
        BSTArrayHeapAllocator_dtor(this);
    }
};

struct ArrayBase {
    uint32_t size;
    uint32_t pad04;
    ~ArrayBase() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct Array : ArrayAlloc, ArrayBase {
    __forceinline void Clear() {
        if (this->data) {
            ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(&this->data);
            this->size = 0;
        }
    }
};

struct BSPathingLOSGrid_141202670 {
    void** vftable;
    Array arr;
    uint64_t unk20;

    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized((__int64)p, (unsigned int)sz);
    }

    __forceinline ~BSPathingLOSGrid_141202670() {
        this->vftable = vtbl_141ac1de8;
        for (uint32_t i = 0; i < this->arr.size; ++i) {
            Elem* e = ((Elem**)this->arr.data)[i];
            if (e) {
                delete e;
            }
        }
        this->arr.Clear();
    }
};

}

// sub_141201340  name: BSPathingLOSGrid::Setup  // src: FO4_PDB (order: between 1412012c0 and 141201c10; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 417, here 415)
// Builds the BSPathingLOSGridCell array for a cell count from sub_1411e70b0 and stores the result at +0x20.
unsigned long long BSPathingLOSGrid::Setup(void** srcRef /* src: GUESS (low) */) {
    SKD_FN(141201340);
    unsigned long long count = BSNavmesh_GetGridCellCount((char*)*srcRef);  // src: GUESS (medium)
    unsigned cellCount = count;  // src: GUESS (medium)
    if (this->navMeshInfo == nullptr || this->LOSGridCells.size != (unsigned)count) {
        char* arrayPtr = (char*)&this->LOSGridCells;  // src: GUESS (medium)
        if (*(unsigned long long*)arrayPtr)
            this->LOSGridCells.size = 0;
        AllocF allocF;  // src: GUESS (medium)
        // Retail {vtbl, array} pair; not a C++ functor.
        allocF.vt = vtbl_1417e16e8;
        allocF.self = arrayPtr;
        BSTArrayBase_SetAllocSize(&this->LOSGridCells.size, (void***)&allocF, this->LOSGridCells.capacity, cellCount, 8);
        unsigned i = 0;  // src: GUESS (high)
        if (cellCount) {
            do {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                BSPathingLOSGridCell* cell = (BSPathingLOSGridCell*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38ull, 0, false);  // src: GUESS (medium)
                if (cell) {
                    char* pathData = (char*)BSNavmesh_QNavmeshInfo((char*)*srcRef);  // src: GUESS (low)
                    *(void**)cell = BSPathingLOSGridCell_vftable;
                    BSTArrayHeapAllocator_ctor((char*)&cell->seenTriangleList);
                    BSTArrayBase_ctor((char*)&cell->seenTriangleList.size);
                    cell->allSeen = 0;
                    cell->navMeshInfo = pathData;
                    cell->navMeshGridCellIndex = i;
                } else {
                    cell = nullptr;
                }
                allocF.vt = vtbl_1417e16e8;
                allocF.self = arrayPtr;
                unsigned slot = BSTArrayBase_AddUninitialized(&this->LOSGridCells.size, (IAllocatorFunctor*)&allocF, this->LOSGridCells.capacity, 8);  // src: GUESS (medium)
                allocF.vt = vtbl_1417e1408;
                ((void**)*(char**)arrayPtr)[slot] = cell;
                ++i;
            } while (i < cellCount);
        }
        count = BSNavmesh_QNavmeshInfo((char*)*srcRef);  // src: GUESS (low)
        *(unsigned long long*)&this->navMeshInfo = count;
    }
    return count;  // src: GUESS (low)
}

// sub_1412014f0  name: BSPathingLOSGrid::SetLOSMapFromSeenTriangles  // src: FO4_PDB (?SetLOSMapFromSeenTriangles@BSPathingLOSGrid@@QEAA_NAEAV?$BSTSmartPointer@VBSPathingLOSMap@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 23.2, gap 13.4)
// Loop over the entries: resolve lookups, write per-index byte tables, release refcounted result.
char BSPathingLOSGrid::SetLOSMapFromSeenTriangles(void** keyHolder /* src: GUESS (low) */) {
    SKD_FN(1412014f0);
    unsigned int i = 0;  // src: GUESS (high)
    for (; i < this->LOSGridCells.size; ++i) {
        Struct_1412014f0_entry* entry = (Struct_1412014f0_entry*)((char**)(*(void**)&this->LOSGridCells))[(unsigned long long)i];  // src: GUESS (medium)
        long long lookup = BSPathingLOSMap_GetArrayForNavMesh((Struct_141203070*)*keyHolder, *(unsigned int*)entry->navMeshInfo);  // src: GUESS (medium)
        if (lookup) {
            RefGuard g;
            g.p = 0;
            if (BSNavmeshInfo_GetNavMesh((char*)entry->navMeshInfo, &g.p)) {
                Struct_1412014f0* table = BSNavmesh_GetTrianglesForGridCell((BSNavmesh*)g.p, entry->gridCellIndex);  // src: GUESS (medium)
                if (table) {
                    unsigned int count = entry->count;  // src: GUESS (medium)
                    if (count) {
                        unsigned int n = table->triangleCount;  // src: GUESS (medium)
                        if (count < n)
                            n = entry->count;
                        if (n) {
                            unsigned long long idx = 0;  // src: GUESS (medium)
                            u64 remaining = n;  // src: GUESS (medium)
                            do {
                                *(unsigned char*)(((unsigned short*)table->triangleIndices)[idx] + lookup) = *(unsigned char*)(idx + (char*)entry->buffer);
                                ++idx;
                                --remaining;
                            } while (remaining);
                        }
                    } else {
                        unsigned int j = 0;  // src: GUESS (medium)
                        if (entry->anyOutOfRange) {
                            if (table->triangleCount) {
                                do {
                                    *(unsigned char*)(((unsigned short*)table->triangleIndices)[(unsigned long long)j] + lookup) = 3;
                                    ++j;
                                } while (j < table->triangleCount);
                            }
                        } else if (table->triangleCount) {
                            do {
                                unsigned long long slot = ((unsigned short*)table->triangleIndices)[(unsigned long long)j];  // src: GUESS (low)
                                if (*(unsigned char*)(slot + lookup) == 0x7F)
                                    *(unsigned char*)(slot + lookup) = 0;
                                ++j;
                            } while (j < table->triangleCount);
                        }
                    }
                }
            }
        }
    }
    return 1;
}

// sub_141201660  name: BSPathingLOSGrid::SetSeenTrianglesFromLOSMap  // src: FO4_PDB (order: between 1412012c0 and 141201c10; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 342, here 349)
char BSPathingLOSGrid::SetSeenTrianglesFromLOSMap(void** ctx /* src: GUESS (low) */) {
    SKD_FN(141201660);
    unsigned recordIndex = 0;  // src: GUESS (medium)
    for (; recordIndex < this->LOSGridCells.size; ++recordIndex) {
        Struct_1412014f0_entry* record = (Struct_1412014f0_entry*)((char**)(*(void**)&this->LOSGridCells))[(unsigned long long)recordIndex];  // src: GUESS (medium)
        char* sourceBytes = (char*)BSPathingLOSMap_GetArrayForNavMesh((Struct_141203070*)*ctx, *(unsigned*)record->navMeshInfo);  // src: GUESS (medium)
        if (sourceBytes) {
            TempRef ref;  // src: GUESS (medium)
            ref.p = 0;
            if (BSNavmeshInfo_GetNavMesh((char*)record->navMeshInfo, &ref.p)) {
                Struct_1412014f0* indexTable = BSNavmesh_GetTrianglesForGridCell((BSNavmesh*)ref.p, record->gridCellIndex);  // src: GUESS (medium)
                if (indexTable) {
                    if (record->buffer)
                        record->count = 0;
                    BSTArray_char_BSTArrayHeapAllocator_SetSize(&record->buffer, indexTable->triangleCount);
                    record->anyOutOfRange = 1;
                    unsigned j = 0;  // src: GUESS (medium)
                    unsigned char anyOutOfRange = 0;  // src: GUESS (low)
                    if (!indexTable->triangleCount)
                        goto LABEL_23;
                    char* buf = (char*)record->buffer;  // src: GUESS (medium)
                    do {
                        unsigned short idx = ((unsigned short*)indexTable->triangleIndices)[j];  // src: GUESS (medium)
                        ((unsigned char*)buf)[j] = sourceBytes[idx];
                        buf = (char*)record->buffer;
                        if ((unsigned char)(((unsigned char*)buf)[j] - 1) <= 0x7D) {
                            anyOutOfRange = record->anyOutOfRange;
                        } else {
                            record->anyOutOfRange = 0;
                            anyOutOfRange = 0;
                        }
                        ++j;
                    } while (j < indexTable->triangleCount);
                    if (anyOutOfRange) {
                    LABEL_23:
                        if (record->buffer) {
                            BSTArrayHeapAllocator_Deallocate(&record->buffer);
                            record->count = 0;
                        }
                    }
                }
            }
        }
    }
    return 1;
}

// sub_1412017d0  name: BSPathingLOSGrid::IsLocationSeen  // src: LE_MAP (order: between 141201660 and 141201910, callees or strings agree)
bool BSPathingLOSGrid::IsLocationSeen(char* key /* src: GUESS (medium) (key id read at +0x28) */) {
    SKD_FN(1412017d0);
    unsigned int i;  // src: GUESS (high) (loop index over key list)
    unsigned int entryIdx;  // src: GUESS (medium) (index returned by sub_1411e7120)
    unsigned int keyCount;  // src: GUESS (medium) (count compared against entry +0x20)
    Struct_1412017d0_entry* entry;  // src: GUESS (medium) (table entry pointer)
    Struct_1412014f0* list;  // src: GUESS (low) (resolved list object)
    BSNavmesh* resolved;  // src: GUESS (low) (out-param of sub_1411eaa10)
    BSNavmesh* handle;  // src: GUESS (medium) (refcounted handle, released at exit)
    bool result;  // src: GUESS (high) (return value)

    i = 0;
    handle = 0;
    // Resolve the key to a handle, then to an entry index; bail out if either is out of range.
    if (!BSPathingLocation_GetNavMesh(key, (void**)&handle) ||
        (entryIdx = BSNavmesh_GetCellIndexForPoint(handle, key), entryIdx >= this->LOSGridCells.size)) {
        result = 0;
        goto L15;
    }
    entry = (Struct_1412017d0_entry*)*(char**)((char*)(*(void**)&this->LOSGridCells) + 8 * (size_t)entryIdx);
    // Entry already flagged as a direct hit.
    if (entry->isFullySeen) {
        result = 1;
        goto L15;
    }
    resolved = 0;
    if (!BSNavmeshInfo_GetNavMesh((char*)entry->navmeshInfo, (char**)&resolved) ||
        (list = BSNavmesh_GetTrianglesForGridCell(resolved, entry->cellIndex),
         keyCount = list->triangleCount,
         keyCount != entry->triangleCount) ||
        !keyCount) {
        goto L11;
    }
    {
        char* keys = (char*)list->triangleIndices;  // src: GUESS (low)
        // Linear scan of 16-bit keys for the requested id.
        while (*(unsigned short*)(keys + 2 * (size_t)i) != ((Struct_1412017d0_key*)key)->triangleIndex) {
            if (++i >= keyCount)
                goto L11;
        }
    }
    result = *(signed char*)((char*)entry->seenValues + i) > 0;
    rel_ref(resolved);
    goto L15;
L11:
    rel_ref(resolved);
    result = 0;
L15:
    rel_ref(handle);
    return result;
}

// sub_141201a60  name: BSPathingLOSGrid::Read  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSPathingLOSGrid; the LE vtable of the class has the same number of slots and this function there)
// locals: src: GUESS (confidence: medium) (named from their use)
// Refill a this+8 pointer array with BSPathingLOSGridCell objects, count from src->vt[0x20]; returns src->vt[0x60] result.
long long BSPathingLOSGrid::Read(char* loadGame /* src: GUESS (medium) */) {
    SKD_FN(141201a60);
    BSPathingLOSGrid* pathingLOSGrid = this;
    char* curPathingLOSGrid = (char*)this;
    Struct_141201a60_arr* arr = (Struct_141201a60_arr*)&this->LOSGridCells;
    unsigned readCount = 0;  // src: GUESS (confidence: medium)
    ((BSPathingStreamRead*)loadGame)->DoRead_4((void*)&readCount);
    unsigned copy = readCount;
    unsigned unk10 = readCount;
    unsigned oldCount = arr->count;
    unsigned unk08 = arr->capacity;
    bool store = true;
    if (readCount != 0 && readCount != oldCount && readCount > unk08) {
        store = unk08 ? BSTArrayHeapAllocator_Reallocate((void**)arr, readCount, oldCount, 0, 0, 8)
                      : BSTArrayHeapAllocator_Allocate((void**)arr, readCount, 8);
    }
    if (store) arr->count = unk10;
    copy = readCount;
    unsigned index = 0;
    if (copy) {
        do {
            Struct_141201a60_slot* slot = (Struct_141201a60_slot*)(*(char**)arr + 8ull * index);
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            Struct_141201a60_o* o = (Struct_141201a60_o*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);
            char* unk00 = (char*)o;
            if (o) {
                o->vtbl = BSPathingLOSGridCell_vftable;
                Struct_141201a60_v15* grid = (Struct_141201a60_v15*)&o->seenTriangleList;
                BSTArrayHeapAllocator_ctor((char*)grid);
                BSTArrayBase_ctor((char*)&grid->count);
                ((char*)o)[8] = 0;
                o->navMeshInfo = 0;
                o->navMeshGridCellIndex = -1;
            } else {
                unk00 = 0;
            }
            slot->gridCell = unk00;
            (*(void (**)(char*, char*))(*(char**)unk00 + 8))(unk00, loadGame);
            ++index;
        } while (index < readCount);
        curPathingLOSGrid = (char*)pathingLOSGrid;
    }
    BSPathingLOSGrid* gridOwner = pathingLOSGrid;
    unsigned flag = 0;
    long long result = ((long long (*)(char*, unsigned int*))(*(const BSPathingStreamRead_vtbl**)loadGame)->DoReadNumericID_C)(loadGame, &flag);
    if (flag) {
        void* p = ((BSNavmeshInfoMap*)BSNavmeshInfoMap_pInstance)->GetNavmeshInfo(flag);  // retail 0x141201b86: edx = flag (tested non-zero)
        gridOwner->navMeshInfo = p;
        result = (long long)p;
    } else {
        gridOwner->navMeshInfo = 0;
    }
    (void)curPathingLOSGrid;
    return result;
}

// sub_141201c10  name: BSPathingLOSGrid::Write  // src: FO4_PDB (BSPathingLOSGrid::Write, vtable sim 1.00)
// sub_141201c10: count-driven child visitor dispatch with tail-called finish vfunc.
long long BSPathingLOSGrid::Write(BSPathingStreamWrite* visitor /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(141201c10);
    unsigned int childCount = this->LOSGridCells.size;  // src: GUESS (medium)
    visitor->DoWrite_4(childCount);
    unsigned int finishArg = 0;  // src: GUESS (low)
    if (childCount) {
        long long byteOffset = 0;  // src: GUESS (medium)
        do {
            void* child = *(void**)((char*)(*(void**)&this->LOSGridCells) + byteOffset);  // src: GUESS (medium)
            (*(void (**)(void*, void*))(*(char**)child + 0x10))(child, visitor);
            byteOffset += 8;
            --childCount;
        } while (childCount);
    }
    unsigned int* extra = (unsigned int*)this->navMeshInfo;  // src: GUESS (low)
    if (extra)
        finishArg = *extra;
    return (*(long long (**)(void*, unsigned int))(*(char**)visitor + 0x58))(visitor, finishArg);
}

// sub_141202580  name: BSPathingLOSGrid::~BSPathingLOSGrid  // src: EXE (RTTI BSPathingLOSGrid; destructor stores vtbl_141ac1de8)
// BSPathingLOSGrid::~BSPathingLOSGrid body (sub_141202580)
void BSPathingLOSGrid::Destruct() {
    SKD_FN(141202580);
    TailGuard g = {(char*)this};  // src: GUESS (medium) guard runs sub_140ce0f30 on the tail
    (*(void**)this) = BSPathingLOSGrid_vftable;
    unsigned int i = 0;  // src: GUESS (high) loop index over the item array
    while (i < this->LOSGridCells.size) {
        void** v = *(void***)((char*)(*(void**)&this->LOSGridCells) + 8 * (size_t)i);  // src: GUESS (medium) array element
        if (v)
            ((PolymorphicObject*)v)->DeletingDtor(1);
        i = i + 1;
    }
    if (*(void**)&this->LOSGridCells) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->LOSGridCells);
        this->LOSGridCells.size = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&this->LOSGridCells.size);
    }
}

// sub_1412012c0  name: BSPathingLOSGrid::Setup  // src: FO4_PDB (BSPathingLOSGrid::Setup, tufill sim 0.83)
// sub_1412012c0: stores a2 into this+0x20, resolves it via sub_1411eaa10, then releases the out ref.
void BSPathingLOSGrid::Setup_1412012c0(char* target /* src: GUESS (medium) */) {
    SKD_FN(1412012c0);
    // Cache the target on this before resolving; cleared again if resolution fails.
    this->navMeshInfo = target;
    Ref resolved = {nullptr};  // src: GUESS (medium)
    if (((bool (*)(void* self, void* out))BSNavmeshInfo_GetNavMesh)(target, &resolved.p))
        this->Setup((void**)&resolved.p);
    else
        this->navMeshInfo = nullptr;
}

// sub_141201910  name: BSPathingLOSGrid::SetLocationSeen  // src: LE_MAP (order: between 141201660 and 141201c10, callees or strings agree)
unsigned char BSPathingLOSGrid::SetLocationSeen(Struct_141201910* ref /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(141201910);
    Struct_141201910_self* self /* src: GUESS (low) */ = (Struct_141201910_self*)this;
    void* resolved = 0;  // src: GUESS (medium) handle out-param of sub_1411b6e50
    unsigned char result = 0;  // src: GUESS (high) set to 1 when any dispatch succeeds
    if (((bool (*)(void* self, void* pp))BSPathingLocation_GetNavMesh)(ref, &resolved)) {
        ScrapArray arr;  // src: GUESS (medium) scratch index list
        arr.lo = 0;
        arr.data = 0;
        arr.cap = 0;
        ((char* (*)(void* a))BSTArrayBase_ctor)(&arr.n);
        BSNavmesh_GetGridIndicesForTriangle(resolved, ref->triangle, &arr);
        unsigned int limit = self->limit;  // src: GUESS (medium) index bound
        if (arr.n) {
            u64 off = 0;  // src: GUESS (high) byte offset into arr.data
            u64 cnt = arr.n;  // src: GUESS (high) loop counter
            do {
                unsigned int id = *(unsigned int*)((char*)arr.data + off);  // src: GUESS (medium) entry index
                if (id < limit &&
                    BSPathingLOSGridCell_SetLocationSeen(((void**)self->cells)[(unsigned long long)id], ref, flag != 0)) {
                    result = 1;
                }
                off += 4;
                --cnt;
            } while (cnt);
        }
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.n = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.n);
    }
    Struct_141201910_obj* obj = (Struct_141201910_obj*)resolved;  // src: GUESS (medium) refcounted object behind the handle
    if (resolved && _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1) {
        ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
    return result;
}

// sub_141202670  name: BSPathingLOSGrid::~BSPathingLOSGrid  // src: GUESS (confidence: high) (scalar deleting dtor; runs dtor body then conditionally frees via operator delete)
// sub_141202670: BSPathingLOSGrid scalar deleting destructor
void* BSPathingLOSGrid::Destruct_141202670(unsigned int flags) {
    SKD_FN(141202670);
    BSPathingLOSGrid_141202670* self = (BSPathingLOSGrid_141202670*)this;
    self->BSPathingLOSGrid_141202670::~BSPathingLOSGrid_141202670();
    if (flags & 1) {
        BSPathingLOSGrid_141202670::operator delete(self, sizeof(BSPathingLOSGrid_141202670));
    }
    return self;
}
