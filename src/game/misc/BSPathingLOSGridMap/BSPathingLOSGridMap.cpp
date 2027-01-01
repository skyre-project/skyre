// BSPathingLOSGridMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingLOSGridMap.h
#include "polymorphic_object.h"
#include "types/Struct_1412010e0.h"
#include "types/BSPathingCellManager.h"
#include "types/BSNavmesh.h"
#include "types/MemoryManager.h"
#include "types/BSPathingLOSGridMap.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "types/PathingStreamSaveGame.h"
#include <windows.h>
#include "skd_ints.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names

namespace {
// Struct_1412010e0_entryData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412010e0_entryData {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412010e0_entryData) == 0x18, "Struct_1412010e0_entryData layout");
}

namespace {
// Struct_1412002f0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412002f0_v8 {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1412002f0_v8) == 0x10, "Struct_1412002f0_v8 layout");
}

namespace {
// Struct_1412010e0_newEntry: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of BSPathingLOSGrid, field names from there)
struct Struct_1412010e0_newEntry {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char LOSGridCells[0x18];          // 08  src: SHAPE (embedded object: address only)
    unsigned long long navMeshInfo;           // 20
};
static_assert(sizeof(Struct_1412010e0_newEntry) == 0x28, "Struct_1412010e0_newEntry layout");
}

// Opaque_1412002f0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412002f0_a2;

namespace {
// Struct_1412010e0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412010e0_node {
    unsigned int navMeshKey;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* losGrid;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412010e0_node) == 0x18, "Struct_1412010e0_node layout");
}
extern "C" char vtbl_141ac1dc8[];
extern "C" char DAT_1420d41b0[];
extern "C" void BSPathingLocation_ctor_b65c0(void* p) throw(...);  // 1411b65c0
extern "C" unsigned int* BSReadWriteLock_ctor(unsigned int* p) throw(...);  // 140ce3230
extern "C" char DAT_141ac1dc8[];
extern "C" void BSPathingLocation_dtor_b6ab0(void* p) throw(...);  // 1411b6ab0
extern "C" void BSPathingLOSGridMap_ReleaseEntries(void* p) throw(...);  // 1412024c0
// sub_1412002f0: updates the float at +0x70, runs a vtable-dispatched fill into a scrap array, then releases its refcounted entries.
struct Rec;
struct ScrapArray;
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
extern "C" void BSPathingLOSGridMap_Setup(char* self, void* arr);  // 1412010e0
extern "C" void* DAT_1431eccb8;
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char BSTScatterTable_Insert_022c0(char* a1, unsigned* a2, unsigned long long* a3, ...);  // 1412022c0
extern "C" __int64 BSPathingLocation_Read(char* self, char* aStream);  // 1411b81e0
extern "C" void EmptyFunction_02840(char* a1, char* a2);  // 141202840
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* vtbl_141ac1de8[];
namespace {

struct SubArr {
    char d0[0x10];
    char d1[0x08];  // retail: unk20 at +0x20, object 0x28 (with 0x10 here unk20 sat at +0x28, object 0x30)
    __forceinline SubArr() {
        BSTArrayHeapAllocator_ctor(d0);
        BSTArrayBase_ctor(d1);
    }
    __forceinline ~SubArr() {
        BSTArrayHeapAllocator_dtor(d0);
    }
};

struct BSPathingLOSGrid {
    void** vftable;
    SubArr arr;
    unsigned long long unk20;

    static void* operator new(size_t sz) {
        return MemoryManager::Instance().Allocate(sz, 0, false);
    }
    static void operator delete(void* p) noexcept {
        operator_delete_sized(p, 0x28);
    }

    __forceinline BSPathingLOSGrid()
        : vftable(vtbl_141ac1de8), arr(), unk20(0) {}
};

}
extern "C" void BSPathingLocation_Write(void* a, PathingStreamSaveGame* b);  // 1411b8320
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void BSPathingLOSGrid_Setup_01340(void* value, void* slot);  // 141201340
extern "C" char DAT_141ac1de8[];
namespace {
// RAII guard: holds the lock at self+0x78 for the whole function.
struct LockGuard {
    volatile unsigned long* p;  // src: GUESS (low)
    explicit LockGuard(volatile unsigned long* q /* src: GUESS (low) */) : p(q) { BSReadWriteLock_LockForWrite(q); }
    ~LockGuard() { BSReadWriteLock_UnlockForWrite((char*)p); }
};
}

extern "C" void sub_1412024b0(void* map);  // destroys the map from navmeshes to their grids
namespace {
// The members of a BSPathingLOSGridMap; each is destroyed again when a later one throws.
struct NavMeshMap {
    unsigned int unk00[3];
    unsigned int capacityAndFree[2];
    unsigned int good;
    const void* sentinel;
    unsigned long long unk20;
    void* entries;
    __forceinline NavMeshMap() {
        *(unsigned long long*)capacityAndFree = 0;
        good = 0;
        sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_21;
        entries = nullptr;
    }
    ~NavMeshMap() { sub_1412024b0(this); }
};
struct CenterLocation {
    unsigned long long words[6];
    __forceinline CenterLocation() { BSPathingLocation_ctor_b65c0(this); }
    ~CenterLocation() { BSPathingLocation_dtor_b6ab0(this); }
};
struct GridMapVtable {
    const void* vtbl;
    __forceinline GridMapVtable() : vtbl(vtbl_141ac1dc8) {}
};
struct GridMapConstructor : GridMapVtable {
    NavMeshMap navMeshToLOSGridMap;
    float percentSeen;
    CenterLocation center;
    float radius;
    float sightRadius;
    unsigned int lock[2];
    unsigned int refCount;
    __forceinline GridMapConstructor() : percentSeen(0.0f), radius(0.0f), sightRadius(0.0f) {
        BSReadWriteLock_ctor(lock);
        refCount = 0;
    }
};
static_assert(offsetof(GridMapConstructor, refCount) == offsetof(BSPathingLOSGridMap, refCount), "GridMapConstructor layout");
}

// sub_141200230  name: BSPathingLOSGridMap::BSPathingLOSGridMap  // src: EXE (RTTI BSPathingLOSGridMap; constructor stores vtbl_141ac1dc8)
// BSPathingLOSGridMap::BSPathingLOSGridMap (ctor) -- sets vtable, zero-inits fields, calls sub-object inits at +0x40 and +0x78.
BSPathingLOSGridMap* BSPathingLOSGridMap::Construct() {
    SKD_FN(141200230);
    ((GridMapConstructor*)this)->GridMapConstructor::GridMapConstructor();
    return this;
}

// sub_1412002b0  name: BSPathingLOSGridMap::~BSPathingLOSGridMap  // src: FO4_PDB (order: between 141200230 and 141200410; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 47, here 58)
void BSPathingLOSGridMap::Destruct() noexcept {
    SKD_FN(1412002b0);
    (*(void**)this) = BSPathingLOSGridMap_vftable;
    this->Clear();
    BSPathingLocation_dtor_b6ab0(&this->center[0]);
    BSPathingLOSGridMap_ReleaseEntries((char*)SCATTER_BODY(&this->navMeshToLOSGridMap));
}

// sub_1412002f0  name: BSPathingLOSGridMap::Initialize  // src: FO4_PDB (order: between 141200230 and 141200410; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 205, here 280)
// locals: src: GUESS (confidence: medium) (named from their use)
void BSPathingLOSGridMap::Initialize(Opaque_1412002f0_a2* sourceLocation /* src: GUESS (medium) */, float searchRadius /* src: GUESS (medium) */) {
    SKD_FN(1412002f0);
    BSReadWriteLock_LockForWrite((volatile unsigned long*)&this->lock);
    BSPathingLocation_assign((Rec*)&this->center[0], (const Rec*)sourceLocation);
    this->radius = searchRadius;
    // retail rsp+0x28..0x44 is ONE BSScrapArray<BSTSmartPointer<BSNavmesh>>: allocator {+0, data +8}, capacity +0x10,
    // size +0x18 (initialised by sub_140ce0970). The callee (Pathing slot 7) and sub_1412010e0 read size at +0x18,
    // so the size must live inside the same object (a separate local left +0x18 uninitialised -> null-data crash).
    struct {
        u64 alloc;
        void** data;
        unsigned cap;
        unsigned pad;
        int size;
        int pad2;
    } arr;
    static_assert(sizeof(arr) == 0x20, "BSScrapArray is 0x20 bytes");
    arr.alloc = 0;
    arr.data = 0;
    arr.cap = 0;
    BSTArrayBase_ctor((char*)&arr.size);
    int* navmeshCount = &arr.size;
    BSPathingCellManager* obj = (BSPathingCellManager*)BSPathingCellManager_pInstance;
    ((void (*)(void*, void*, float, void*))(*(const BSPathingCellManager_vtbl**)obj)->FindConnectedNavmeshesForLocation5)(obj, &this->center[0], searchRadius, &arr);
    if (navmeshCount[0])
        BSPathingLOSGridMap_Setup((char*)this, &arr);
    else
        *(int*)&this->radius = 0;
    BSReadWriteLock_UnlockForWrite((char*)&this->lock);
    void** navmeshCursor = arr.data;
    if (arr.data) {
        if (navmeshCount[0]) {
            int remainingNavmeshes = navmeshCount[0];
            do {
                Struct_1412002f0_v8* navmeshRef = (Struct_1412002f0_v8*)*navmeshCursor;
                if (navmeshRef && _InterlockedExchangeAdd((volatile long*)&navmeshRef->refCount, -1) == 1)
                    ((PolymorphicObject*)navmeshRef)->DeletingDtor(1);
                ++navmeshCursor;
                --remainingNavmeshes;
            } while (remainingNavmeshes);
        }
        BSScrapArrayAllocator_Deallocate((ScrapArray*)&arr);
        navmeshCount[0] = 0;
    }
    BSTArrayBase_dtor_e0ca0(navmeshCount);
}

// sub_141200e20  name: BSPathingLOSGridMap::Read  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSPathingLOSGridMap; the LE vtable of the class has the same number of slots and this function there)
// sub_141200e20: clears and deserializes BSPathingLOSGrid table and fields from stream
__int64 BSPathingLOSGridMap::Read(char* stream /* src: GUESS (medium) */) {
    SKD_FN(141200e20);
    char* table = static_cast<char*>(this->navMeshToLOSGridMap.entries);  // src: GUESS (medium) table base, 0x18-byte entries
    unsigned int cap;  // src: GUESS (medium) entry count
    if (table) {
        cap = this->navMeshToLOSGridMap.capacity;
        if (cap) {
            do {
                --cap;
                if (*reinterpret_cast<unsigned long long*>(table + 0x10) != 0) {
                    EmptyFunction_02840(table, table + 8);
                    *reinterpret_cast<unsigned long long*>(table + 0x10) = 0;
                }
                table += 0x18;
            } while (cap);
            cap = this->navMeshToLOSGridMap.capacity;
        }
    } else {
        this->navMeshToLOSGridMap.capacity = 0;
        cap = 0;
    }
    this->navMeshToLOSGridMap.free = cap;
    this->navMeshToLOSGridMap.good = cap;

    unsigned int count;  // src: GUESS (medium) number of serialized grids
    (*reinterpret_cast<void (**)(char*, unsigned int*)>(*reinterpret_cast<char**>(stream) + 0x20))(stream, &count);

    for (unsigned int i = 0; i < count; ++i) {  // src: GUESS (high) loop index over serialized grids
        unsigned int key;  // src: GUESS (medium) map key read from stream
        (*reinterpret_cast<void (**)(char*, unsigned int*)>(*reinterpret_cast<char**>(stream) + 0x20))(stream, &key);

        BSPathingLOSGrid* g = new BSPathingLOSGrid();  // src: GUESS (medium) per-entry grid object
        unsigned long long gridVal = reinterpret_cast<unsigned long long>(g);  // src: GUESS (low) grid handle for insert
        (*reinterpret_cast<void (**)(BSPathingLOSGrid*, char*)>(*reinterpret_cast<char**>(g) + 8))(g, stream);

        char dummy;  // src: GUESS (low) unused out parameter
        BSTScatterTable_Insert_022c0((char*)SCATTER_BODY(&this->navMeshToLOSGridMap), &key, &gridVal, &dummy);
    }

    (*reinterpret_cast<void (**)(char*, char*)>(*reinterpret_cast<char**>(stream) + 8))(stream, reinterpret_cast<char*>(&this->percentSeen));
    BSPathingLocation_Read((char*)&this->center[0], stream);
    (*reinterpret_cast<void (**)(char*, char*)>(*reinterpret_cast<char**>(stream) + 8))(stream, reinterpret_cast<char*>(&this->radius));
    return (*reinterpret_cast<__int64 (**)(char*, char*)>(*reinterpret_cast<char**>(stream) + 8))(stream, reinterpret_cast<char*>(&this->sightRadius));
}

// sub_141200fc0  name: BSPathingLOSGridMap::Write  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of BSPathingLOSGridMap; the LE vtable of the class has the same number of slots and this function there)
// Iterates a 0x18-stride entry array at this+0x30 dispatching virtual calls on a2, then tail-calls vtable slot 1 with a float.
long long BSPathingLOSGridMap::Write(PathingStreamSaveGame* visitor /* src: GUESS (low) */) {
    SKD_FN(141200fc0);
    PathingStreamSaveGame* vis = visitor;  // src: GUESS (low) -- visitor object, dispatched through its vtable
    unsigned int* entry;  // src: GUESS (low) -- cursor into the 0x18-byte entry array
    unsigned int* entryEnd;  // src: GUESS (low) -- one past the last entry
    unsigned int* end;  // src: GUESS (low) -- freshly computed end for the loop check
    vis->DoWrite_4((int)(this->navMeshToLOSGridMap.capacity) - (int32_t)this->navMeshToLOSGridMap.free);
    char* entries = (char*)(this->navMeshToLOSGridMap.entries);  // src: GUESS (medium) -- entry array base at +0x30
    entry = 0;
    entryEnd = 0;
    if (entries) {
        entry = (unsigned int*)entries;
        char found = 0;  // src: GUESS (low) -- set once a non-null entry is seen
        entryEnd = (unsigned int*)(entries + 0x18 * this->navMeshToLOSGridMap.capacity);
        do {
            if ((unsigned int*)entry >= entryEnd) break;
            if (*((char**)entry + 2))
                found = 1;
            else
                entry += 6;
        } while (!found);
    }
    for (;;) {
        char* entriesNow = (char*)(this->navMeshToLOSGridMap.entries);  // src: GUESS (low) -- re-read in case the array moved
        end = entriesNow ? (unsigned int*)(entriesNow + 0x18 * this->navMeshToLOSGridMap.capacity) : 0;
        if (entry == end) break;
        unsigned int key = 0;  // src: GUESS (low) -- first field of the current entry
        char* obj = 0;  // src: GUESS (low) -- second field, the object that gets dispatched
        if (entry) {
            key = *entry;
            obj = *((char**)entry + 1);
        }
        vis->DoWrite_4(key);
        (*(void (**)(void*, void*))(*(char**)obj + 0x10))(obj, vis);
        do
            entry += 6;
        while ((unsigned int*)entry < entryEnd && !*((char**)entry + 2));
    }
    vis->DoWrite_1(this->percentSeen);
    BSPathingLocation_Write(&this->center[0], vis);  // src: GUESS (low)
    vis->DoWrite_1(this->radius);
    return ((long long (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(vis))->DoWrite_1)(vis, this->sightRadius);
}

// sub_1412010e0  name: BSPathingLOSGridMap::Setup  // src: LE_MAP (?Setup@BSPathingLOSGridMap@@IAE_NABV?$BSScrapArray@V?$BSTSmartPointer@VBSNavmesh@@UBSTSmartPointerIntrusiveRefCount@@@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1412010e0: lock a1+0x78, walk refcounted object array a2, insert/update entries in table a1, unlock.
char BSPathingLOSGridMap::Setup(Struct_1412010e0* refs /* src: GUESS (medium) */) {
    SKD_FN(1412010e0);
    BSPathingLOSGridMap* self /* src: GUESS (medium) */ = this;
    LockGuard g((volatile unsigned long*)&self->lock);  // src: GUESS (low)
    unsigned i = 0;  // src: GUESS (medium)
    if (refs->unk18) {
        do {
            volatile long* obj = ((volatile long**)refs->unk08)[(unsigned long long)i];  // src: GUESS (medium)
            volatile long* held = obj;  // src: GUESS (medium)
            volatile long* ref = obj;  // src: GUESS (medium)
            if (obj) {
                _InterlockedIncrement(obj + 2);
                held = ref;
            }
            unsigned key = ((BSNavmesh*)obj)->QNavmeshID();  // src: GUESS (medium)
            unsigned hash;  // src: GUESS (low)
            BSCRC32_CRC_4Bytes(&hash, key);
            char* buckets = (char*)self->navMeshToLOSGridMap.entries;  // src: GUESS (medium)
            bool found = false;  // src: GUESS (medium)
            if (buckets) {
                Struct_1412010e0_node* node = &((Struct_1412010e0_node*)buckets)[(unsigned long long)(hash & (self->navMeshToLOSGridMap.capacity - 1))];  // src: GUESS (medium)
                bool stop = node->next == nullptr;  // src: GUESS (low)
                while (!stop) {
                    if (node->navMeshKey == key) {
                        void* value = node->losGrid;  // src: GUESS (medium)
                        BSPathingLOSGrid_Setup_01340(value, &ref);
                        found = true;
                        break;
                    }
                    node = (Struct_1412010e0_node*)node->next;
                    stop = (char*)node == (char*)self->navMeshToLOSGridMap.sentinel;
                }
            }
            if (!found) {
                // table miss: allocate and insert a new entry
                Struct_1412010e0_newEntry* newEntry = (Struct_1412010e0_newEntry*)MemoryManager::Instance().Allocate(0x28, 0, 0);  // src: GUESS (medium)
                char* entryOut = (char*)newEntry;  // src: GUESS (medium)
                if (newEntry) {
                    newEntry->vtbl = BSPathingLOSGrid_vftable;
                    Struct_1412010e0_entryData* entryData = (Struct_1412010e0_entryData*)&newEntry->LOSGridCells;  // src: GUESS (medium)
                    BSTArrayHeapAllocator_ctor((char*)entryData);
                    BSTArrayBase_ctor((char*)&entryData->count);
                    newEntry->navMeshInfo = 0;
                    BSPathingLOSGrid_Setup_01340(newEntry, &ref);
                } else {
                    entryOut = 0;
                }
                void* value = entryOut;  // src: GUESS (medium)
                int intKey = ((BSNavmesh*)held)->QNavmeshID();  // src: GUESS (medium)
                char outSlot;  // src: GUESS (low)
                ((void (*)(char* self, int* key, void** val, char* out))BSTScatterTable_Insert_022c0)((char*)SCATTER_BODY(&self->navMeshToLOSGridMap), &intKey, &value, &outSlot);
            }
            // drop the reference taken above; release the object when this was the last one
            if (held && _InterlockedExchangeAdd(held + 2, 0xFFFFFFFF) == 1)
                ((PolymorphicObject*)ref)->DeletingDtor(1);
            i = i + 1;
        } while (i < refs->unk18);
    }
    return 1;
}

// sub_1412027a0  name: BSPathingLOSGridMap::`scalar deleting destructor'  // src: FO4_PDB (BSPathingLOSGridMap::`scalar deleting destructor', vtable sim 0.69)
// BSPathingLOSGridMap scalar deleting destructor: vtable store, member teardown, optional free(this, 0x88).
BSPathingLOSGridMap* BSPathingLOSGridMap::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1412027a0);
    // Install this class's vtable before tearing down members.
    (*(void**)this) = BSPathingLOSGridMap_vftable;
    this->Clear();  // src: GUESS (low)
    BSPathingLocation_dtor_b6ab0(&this->center[0]);  // src: GUESS (low)
    BSPathingLOSGridMap_ReleaseEntries((char*)SCATTER_BODY(&this->navMeshToLOSGridMap));  // src: GUESS (low)
    // Bit 0 of flags: free the storage after destruction (size 0x88).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x88);
    return this;  // src: GUESS (low)
}
