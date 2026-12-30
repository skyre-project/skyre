// BSPathingLOSGridMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingLOSGridMap.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSPathingLOSGridMap.cpp.
#include "array_element.h"
#include "polymorphic_object.h"
#include "types/BSNavmesh.h"
#include "types/BSPathingLOSGridMap.h"
#include <intrin.h>
#include "types/Struct_141203070.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "types/Struct_141200bc0.h"
#include "global_names.h"  // global names
#include "types/Struct_141200650_unk10_el.h"
#include "types/BSPathingCellManager.h"

namespace {
// Struct_p_a0_15: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_15 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08
};
}

namespace {
// Struct_RefPtr_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefPtr_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08
};
}

namespace {
// Struct_141200410_base_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141200410_base_el {
    unsigned char unk00[0x18];          // 00
};
static_assert(sizeof(Struct_141200410_base_el) == 0x18, "Struct_141200410_base_el layout");
}

namespace {
// Struct_141200410_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141200410_base {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141200410_base) == 0x18, "Struct_141200410_base layout");
}

namespace {
// Struct_141200410_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141200410_cur {
    unsigned char _pad_0[0x8];
    char* grid;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141200410_cur) == 0x18, "Struct_141200410_cur layout");
}

namespace {
// Struct_141200650_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141200650_obj {
    unsigned char _pad_0[0x20];
    void* navMeshInfo;                        // 20  src: GUESS (low) (field of BSPathingLOSGrid)
};
static_assert(sizeof(Struct_141200650_obj) == 0x28, "Struct_141200650_obj layout");
}

namespace {
// Struct_141200650_got: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141200650_got {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141200650_got) == 0x10, "Struct_141200650_got layout");
}

namespace {
// Struct_141200650_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141200650_o {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141200650_o) == 0xC, "Struct_141200650_o layout");
}

namespace {
// Struct_141200650_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141200650_ref {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141200650_ref) == 0xC, "Struct_141200650_ref layout");
}

// Opaque_141200650_inner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141200650_inner;
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char *lock);  // 140ce3520
extern "C" void EmptyFunction_02840();  // 141202840
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* lock);  // 140ce3510
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* arr, void* functor, unsigned n, unsigned a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned n, unsigned a);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* arr);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* blk);  // 140ce11f0
extern "C" bool BSNavmeshInfo_GetNavMesh(char* self, void** dest);  // 1411eaa10
extern "C" void BSPathingLOSGrid_SetLOSMapFromSeenTriangles(void* obj, void* arg);  // 1412014f0
extern "C" void BSPathingLOSMap_Setup(void* p, void* blk);  // 141202cb0
namespace {
struct Functor { void** vt; void* p; };
struct Blk { void* p0; void* p1; unsigned c; };
}
#define EH(x) try { x; } catch (...) { throw; }
static inline char* bucketEnd(char* a1) {
    char* base = (char*)((BSPathingLOSGridMap*)a1)->navMeshToLOSGridMap.entries;
    return base ? (char*)&((Struct_141200650_unk10_el*)base)[((BSPathingLOSGridMap*)a1)->navMeshToLOSGridMap.capacity] : 0;
}
namespace {
// Struct_141200960_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141200960_entry {
    unsigned int navMeshID;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long gridVal;           // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141200960_entry) == 0x18, "Struct_141200960_entry layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);  // 1411deea0
extern "C" unsigned long long BSPathingLOSGrid_Setup_01340(char* self, char** a2);  // 141201340
extern "C" char BSPathingLOSGrid_SetSeenTrianglesFromLOSMap(char* self, char** a2);  // 141201660
extern "C" char BSTScatterTable_Insert_022c0(char* a1, unsigned* a2, unsigned long long* a3, ...);  // 1412022c0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void* vtbl_141ac1de8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct LockGuard {
    char* lock;
    __forceinline explicit LockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite(reinterpret_cast<volatile unsigned long*>(l));
    }
    __forceinline ~LockGuard() {
        BSReadWriteLock_UnlockForWrite(lock);
    }
};

struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline explicit RefPtr(char* v) : p(v) {
        if (v) _InterlockedIncrement(reinterpret_cast<volatile long*>((volatile long*)&((Struct_p_a0_15*)v)->unk08[0]));
    }
    __forceinline ~RefPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>((volatile long*)&((Struct_RefPtr_p*)p)->unk08[0]), -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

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
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p) noexcept {
        operator_delete_sized(p, 0x28);
    }

    __forceinline explicit BSPathingLOSGrid(unsigned long long a)
        : vftable(vtbl_141ac1de8), arr(), unk20(a) {
        RefPtr tmp;
        if (BSNavmeshInfo_GetNavMesh(reinterpret_cast<char*>(a), (void**)&tmp.p))
            BSPathingLOSGrid_Setup_01340(reinterpret_cast<char*>(this), &tmp.p);
        else
            unk20 = 0;
    }
};

}
namespace {
// Struct_141200bc0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141200bc0_entry {
    unsigned int navMeshID;             // 00  // src: FO4_PDB (confidence: medium) (BSNavmeshInfo::NavMeshID)
    unsigned char _pad_4[0x4];
    void* losGrid;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141200bc0_entry) == 0x18, "Struct_141200bc0_entry layout");
}
extern "C" bool BSPathingLOSGrid_IsLocationSeen(char* entryData /* src: GUESS (low) */, char* keyRef /* src: GUESS (low) */);  // 1412017d0
struct BSPathingLOSGridMap;
namespace {
// Struct_141200530_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141200530_obj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141200530_obj) == 0x10, "Struct_141200530_obj layout");
}
// Opaque_141200530_r8v: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141200530_r8v;
// sub_141200530: resets state at this+0x38/+0x70, runs a locked vcall into a scrap array, then releases the held refs.
struct ScrapArray;
struct Rec;
extern "C" char BSPathingLOSGridMap_Setup(BSPathingLOSGridMap* self, void* arr);
extern "C" void* BSPathingLocation_assign(void* self, const void* src);
extern "C" char* DAT_1431eccb8;

// sub_141200410  name: BSPathingLOSGridMap::Clear  // src: FO4_PDB (BSPathingLOSGridMap::Clear, Diaphora partial match (Local affinity, ratio 0.721), agrees with candidate rank 1)
void BSPathingLOSGridMap::Clear() {
    SKD_FN(141200410);
    // Lock covers the whole entry array so the scan and release run without interference.
    BSReadWriteLock_LockForWrite((volatile unsigned long*)&this->lock);
    char* entries = (char*)(this->navMeshToLOSGridMap.entries);  // src: GUESS (medium) array base at +0x30
    Struct_141200410_cur* cur = 0;  // src: GUESS (medium) scan cursor over 0x18-byte entries
    char* end = 0;  // src: GUESS (medium) one past last entry
    Struct_141200410_base* base = 0;  // src: GUESS (medium) array base re-read after scan
    unsigned char found = 0;  // src: GUESS (medium) set once a live entry is seen
    if (entries) {
        found = 0;
        cur = (Struct_141200410_cur*)entries;
        end = (char*)ARRAY_ELEMENT(Struct_141200410_base_el, entries, this->navMeshToLOSGridMap.capacity);
        do {
            if ((char*)cur >= end)
                break;
            if (cur->next)
                found = 1;
            else
                ++cur;
        } while (!found);
    }
    for (;;) {
        base = (Struct_141200410_base*)(this->navMeshToLOSGridMap.entries);
        char* limit;  // src: GUESS (medium) end pointer for current array
        if (base) {
            limit = (char*)ARRAY_ELEMENT(Struct_141200410_base_el, base, this->navMeshToLOSGridMap.capacity);
        } else {
            limit = 0;
            base = 0;
        }
        if ((char*)cur == limit)
            break;
        if (cur) {
            char* obj = cur->grid;  // src: GUESS (medium) owned object at entry+8
            if (obj)
                ((PolymorphicObject*)obj)->DeletingDtor(1);
        }
        do
            ++cur;
        while ((char*)cur < end && !cur->next);
    }
    unsigned int count;  // src: GUESS (medium) live entry count
    if (base) {
        count = this->navMeshToLOSGridMap.capacity;
        if (count) {
            char* slot = (char*)&base->next;  // src: GUESS (medium) per-entry flag slot
            do {
                --count;
                if (*(void**)slot) {
                    ((void (*)(char*, char*))EmptyFunction_02840)(slot - 0x10, slot - 0x8);
                    *(void**)slot = 0;
                }
                slot += 0x18;
            } while (count);
            count = this->navMeshToLOSGridMap.capacity;
        }
    } else {
        this->navMeshToLOSGridMap.capacity = 0;
        count = 0;
    }
    this->navMeshToLOSGridMap.free = count;
    this->navMeshToLOSGridMap.good = count;
    BSReadWriteLock_UnlockForWrite((char*)&this->lock);
}

// sub_141200650  name: BSPathingLOSGridMap::SetLOSMapFromSeenTriangles  // src: LE_MAP (?SetLOSMapFromSeenTriangles@BSPathingLOSGridMap@@QAE_NAAV?$BSTSmartPointer@VBSPathingLOSMap@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141200650: under the lock at +0x78, collects the live refs from the hash entries (0x18-byte buckets at +0x30) into a
// scrap array, hands the array to sub_141202cb0, then calls sub_1412014f0 for each entry with a live ref; releases refs.
char BSPathingLOSGridMap::SetLOSMapFromSeenTriangles(void** losMapOut /* src: GUESS (medium) */) {
    SKD_FN(141200650);
    EH(BSReadWriteLock_LockForRead((char*)&this->lock));
    unsigned want = this->navMeshToLOSGridMap.capacity - (unsigned)(*(int32_t*)&this->navMeshToLOSGridMap.free);  // src: GUESS (medium) live entries to collect
    // one BSScrapArray (retail rsp+0x48): {p0, data, cap} with the size at +0x18
    struct { Blk b; unsigned n[4]; } arrObj = {};  // src: GUESS (medium) scrap array storage
    Blk& blk = arrObj.b;  // src: GUESS (medium) block header of the scrap array
    unsigned (&arr)[4] = arrObj.n;  // src: GUESS (medium) array size/capacity words
    EH(BSTArrayBase_ctor((char*)arr));
    Functor f;  // src: GUESS (medium) refcount-style functor for the array insert
    f.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    f.p = &blk;
    EH(BSTArrayBase_InitialReserve(arr, &f, want, 8));
    f.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;

    Struct_141200410_cur* it = 0;  // src: GUESS (medium) current hash bucket
    char* end = 0;  // src: GUESS (medium) end of the bucket range
    char* base = (char*)(this->navMeshToLOSGridMap.entries);  // src: GUESS (medium) bucket array start
    if (base) {
        end = (char*)&((Struct_141200650_unk10_el*)base)[this->navMeshToLOSGridMap.capacity];
        char found = 0;  // src: GUESS (low) found-a-live-entry flag
        it = (Struct_141200410_cur*)base;
        do {
            if ((char*)it >= end)
                break;
            if (it->next)
                found = 1;
            else
                ++it;
        } while (!found);
    }
    while ((char*)it != bucketEnd((char*)this)) {
        Struct_141200650_obj* obj = 0;  // src: GUESS (medium) entry object
        if (it)
            obj = (Struct_141200650_obj*)it->grid;
        Struct_141200650_ref* ref = 0;  // src: GUESS (medium) ref to release after the step
        Struct_141200650_got* got = 0;  // src: GUESS (medium) acquired ref
        if (obj->navMeshInfo) {
            if (BSNavmeshInfo_GetNavMesh((char*)obj->navMeshInfo, (void**)&got)) {
                Functor g;  // src: GUESS (medium) functor for the index lookup
                g.vt = (void**)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                g.p = &blk;
                unsigned idx;  // src: GUESS (medium) slot index in the scrap array
                EH(idx = BSTArrayBase_AddUninitialized(arr, &g, blk.c, 8));
                g.vt = (void**)BSTArrayBase_IAllocatorFunctor_vftable;
                if (idx != 0xFFFFFFFFu) {
                    ((void**)blk.p1)[idx] = got;
                    if (got)
                        _InterlockedIncrement((volatile long*)got->refCount);
                }
            }
            ref = (Struct_141200650_ref*)got;
        }
        do
            ++it;
        while ((char*)it < end && !it->next);
        if (ref) {
            if (_InterlockedExchangeAdd((volatile long*)&ref->refCount, -1) == 1)
                EH(((void (*)(void*, int))(*(const PolymorphicObject_vtbl**)ref)->DeletingDtor)(ref, 1));
        }
    }

    void** out = losMapOut;  // src: GUESS (low) output handle passed in
    EH(BSPathingLOSMap_Setup(*out, &blk));
    it = 0;
    end = 0;
    base = (char*)(this->navMeshToLOSGridMap.entries);
    if (base) {
        end = (char*)&((Struct_141200650_unk10_el*)base)[this->navMeshToLOSGridMap.capacity];
        char found = 0;  // src: GUESS (low) found-a-live-entry flag
        it = (Struct_141200410_cur*)base;
        do {
            if ((char*)it >= end)
                break;
            if (it->next)
                found = 1;
            else
                ++it;
        } while (!found);
    }
    while ((char*)it != bucketEnd((char*)this)) {
        Struct_141200650_obj* obj = 0;  // src: GUESS (medium) entry object
        if (it)
            obj = (Struct_141200650_obj*)it->grid;
        Struct_141200650_got* got = 0;  // src: GUESS (medium) acquired ref
        Opaque_141200650_inner* inner = (Opaque_141200650_inner*)obj->navMeshInfo;  // src: GUESS (medium) inner ref of the entry
        if (inner && BSNavmeshInfo_GetNavMesh((char*)inner, (void**)&got))
            EH(BSPathingLOSGrid_SetLOSMapFromSeenTriangles(obj, out));
        do
            ++it;
        while ((char*)it < end && !it->next);
        if (got && _InterlockedExchangeAdd((volatile long*)got->refCount, -1) == 1)
            EH(((void (*)(void*, int))(*(const PolymorphicObject_vtbl**)got)->DeletingDtor)(got, 1));
    }
    EH(BSReadWriteLock_UnlockForRead((char*)&this->lock));
    void** q = (void**)blk.p1;  // src: GUESS (medium) cursor over the scrap array
    if (q) {
        if (arr[0]) {
            unsigned n = arr[0];  // src: GUESS (medium) remaining element count
            do {
                Struct_141200650_o* o = (Struct_141200650_o*)q[0];  // src: GUESS (medium) element being released
                if (o && _InterlockedExchangeAdd((volatile long*)&o->refCount, -1) == 1)
                    EH(((void (*)(void*, int))(*(const PolymorphicObject_vtbl**)o)->DeletingDtor)(o, 1));
                ++q;
                --n;
            } while (n);
        }
        EH(BSScrapArrayAllocator_Deallocate(&blk));
        arr[0] = 0;
    }
    EH(BSTArrayBase_dtor_e0ca0(arr));
    return 1;
}

// sub_141200960  name: BSPathingLOSGridMap::SetSeenTrianglesFromLOSMap  // src: FO4_PDB (?SetSeenTrianglesFromLOSMap@BSPathingLOSGridMap@@QEAA_NAEAV?$BSTSmartPointer@VBSPathingLOSMap@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141200960: populates/updates BSPathingLOSGrid map entries and updates ratio at +0x38
char BSPathingLOSGridMap::SetSeenTrianglesFromLOSMap(Struct_141203070** losMapHolder /* src: GUESS (medium) */) {
    SKD_FN(141200960);
    LockGuard lock((char*)&this->lock._writerThread);
    unsigned int i = 0;
    Struct_141203070* rec = *losMapHolder;  // src: GUESS (low) record held in *losMapHolder
    if (rec->navmeshCount > 0) {
        do {
            char* raw = (char*)((unsigned long long*)rec->unk38)[i];
            RefPtr item(raw);
            char* obj = item.p;  // src: GUESS (medium) item object

            unsigned int key = ((unsigned int (*)(char *))(*(const BSNavmesh_vtbl**)obj)->QNavmeshID)(obj);  // class: RECORDED (receiver seen in the original game)
            unsigned int hash;
            BSCRC32_CRC_4Bytes(&hash, key);

            unsigned long long gridVal = 0;
            char* table = static_cast<char*>(this->navMeshToLOSGridMap.entries);
            if (table) {
                unsigned int mask = this->navMeshToLOSGridMap.capacity - 1;
                Struct_141200960_entry* entry = &((Struct_141200960_entry*)table)[(hash & mask)];
                if (entry->next != nullptr) {
                    char* sentinel = *(char**)&this->navMeshToLOSGridMap.sentinel;
                    do {
                        if (entry->navMeshID == key) {
                            gridVal = entry->gridVal;
                            goto found;
                        }
                        entry = (Struct_141200960_entry*)entry->next;
                    } while ((char*)entry != sentinel);
                }
            }

            {
                BSPathingLOSGrid* g = new BSPathingLOSGrid(BSNavmesh_QNavmeshInfo(obj));
                gridVal = reinterpret_cast<unsigned long long>(g);
                obj = item.p;
                unsigned int reloadedKey = ((unsigned int (*)(char *))(*(const BSNavmesh_vtbl**)obj)->QNavmeshID)(obj);  // class: RECORDED (receiver seen in the original game)
                char dummy;
                BSTScatterTable_Insert_022c0((char*)&this->navMeshToLOSGridMap.pad08, &reloadedKey, &gridVal, &dummy);
            }

        found:
            BSPathingLOSGrid_SetSeenTrianglesFromLOSMap(reinterpret_cast<char*>(gridVal), (char**)losMapHolder);
            ++i;
            rec = *losMapHolder;
        } while (i < rec->navmeshCount);
    }

    int seenCount = rec->unk54;
    int totalCount = rec->unk58 + seenCount;
    float ratio;
    if (totalCount != 0)
        ratio = static_cast<float>(static_cast<unsigned int>(seenCount)) / static_cast<float>(static_cast<unsigned int>(totalCount));
    else
        ratio = 1.0f;
    this->percentSeen = ratio;
    return 1;
}

// sub_141200bc0  name: BSPathingLOSGridMap::IsLocationSeen  // src: FO4_PDB (?IsLocationSeen@BSPathingLOSGridMap@@QEBA_NAEBVBSPathingLocation@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_141200bc0: look up key from a2->+0x10 in bucket table a1 (+0x30/+0x14/+0x20) and dispatch to sub_1412017d0.
char BSPathingLOSGridMap::IsLocationSeen(Struct_141200bc0* keyRef /* src: GUESS (low) */) {
    SKD_FN(141200bc0);
    int* keyNode = (int*)keyRef->navMesh;  // src: GUESS (medium)
    if (!keyNode)
        return 0;
    if (keyRef->unk28 == 0xFFFF)
        return 0;
    unsigned key = *(unsigned*)keyNode;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, key);
    char* buckets = (char*)(this->navMeshToLOSGridMap.entries);  // src: GUESS (medium)
    if (!buckets)
        return 0;
    unsigned long long bucket = (unsigned long long)(this->navMeshToLOSGridMap.capacity - 1) & (unsigned long long)hash;  // src: GUESS (low)
    Struct_141200bc0_entry* entry = &((Struct_141200bc0_entry*)buckets)[bucket];  // src: GUESS (low)
    if (!entry->next)
        return 0;
    while (entry->navMeshID != key) {
        entry = (Struct_141200bc0_entry*)entry->next;
        if ((char*)entry == (char*)this->navMeshToLOSGridMap.sentinel)
            return 0;
    }
    return BSPathingLOSGrid_IsLocationSeen((char*)entry->losGrid, (char*)keyRef);
}

// sub_141200530  name: BSPathingLOSGridMap::ClearAndReleaseRefs  // src: GUESS (confidence: low) (resets +0x38, runs locked section at +0x78, collects then releases held refs via scrap array)
void BSPathingLOSGridMap::ClearAndReleaseRefs() {
    SKD_FN(141200530);
  struct Sv { unsigned long long lo, hi; unsigned v8; };
  // retail: ONE BSScrapArray at rsp+0x28 {+0, +8, capacity +0x10, size block +0x18 (v9)}; the virtual filler and
  // sub_1412010e0 use the size through &v7
  struct { Sv v7; unsigned v9[4]; } arr7;
  static_assert(sizeof(Sv) == 0x18, "size block at +0x18");
  BSPathingLOSGridMap* base = this;  // src: GUESS (high) (byte-offset access to this)
  Sv& scrap = arr7.v7;  // src: GUESS (medium) (scrap array holding refs)
  unsigned* scrapCounts = arr7.v9;  // src: GUESS (medium) (size block, v9[0] is the count)
  Opaque_141200530_r8v* r8v;  // src: GUESS (low) (unused scratch slot)
  *(unsigned int*)&base->percentSeen = 0;
  base->Clear();
  float savedUnk70 = this->radius;  // src: GUESS (medium) (value restored after the locked call)
  ((void (*)(void* lock))BSReadWriteLock_LockForWrite)(&base->lock);
  BSPathingLocation_assign(&base->center[0], &base->center[0]);
  this->radius = savedUnk70;
  scrap.lo = 0;
  scrap.hi = 0;
  scrap.v8 = 0;
  ((char* (*)(void* a))BSTArrayBase_ctor)(scrapCounts);
  ((BSPathingCellManager*)BSPathingCellManager_pInstance)->FindConnectedNavmeshesForLocation5(&base->center[0], savedUnk70, &scrap);   // retail: xmm2 = savedUnk70, r9 = &scrap
  if (scrapCounts[0])
    BSPathingLOSGridMap_Setup(base, &scrap);
  else
    *(unsigned int*)&base->radius = 0;
  ((void (*)(void* lock))BSReadWriteLock_UnlockForWrite)(&base->lock);
  char** refs = (char**)scrap.hi;  // src: GUESS (medium) (array of held object pointers)
  if (refs) {
    if (scrapCounts[0]) {
      unsigned remaining = scrapCounts[0];  // src: GUESS (medium) (loop counter over held refs)
      do {
        Struct_141200530_obj* obj = (Struct_141200530_obj*)*refs;  // src: GUESS (medium) (held object, released below)
        if (obj && _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1)
          ((PolymorphicObject*)obj)->DeletingDtor(1);
        ++refs;
        --remaining;
      } while (remaining);
    }
    BSScrapArrayAllocator_Deallocate(&scrap);
  }
  scrapCounts[0] = 0;
  BSTArrayBase_dtor_e0ca0(scrapCounts);
}
