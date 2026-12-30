// NavMeshArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMeshArray.h
#include "types/NavMeshArray.h"
#include "types/_nested.h"
#include "field_vcall_ref_extra_handle.h"
#include "polymorphic_object.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include <windows.h>
#include <stdint.h>
#include "types/GarbageCollector.h"
namespace {
// Struct_1402d46a0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d46a0_entry {
    unsigned char _pad_0[0x30];
    int _refCount;  // 30  src: GUESS (low) (field of NavMesh)
};
static_assert(sizeof(Struct_1402d46a0_entry) == 0x34, "Struct_1402d46a0_entry layout");
}
extern "C" char DAT_1431ecc68[];
extern "C" void BSReadWriteLock_LockForRead(void* lk);
extern "C" void BSReadWriteLock_UnlockForRead(void* lk);
// 140ce3510
namespace {
struct G {
    G() { BSReadWriteLock_LockForRead(NavMeshArray_ArrayAccessLock); }
    ~G() { BSReadWriteLock_UnlockForRead(NavMeshArray_ArrayAccessLock); }
};
}
struct BSNavmesh;
namespace {
// Struct_1404c2330_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c2330_entry {
    unsigned char _pad_0[0x28];
    unsigned char navMesh[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c2330_entry) == 0x30, "Struct_1404c2330_entry layout");
}
namespace {
// Struct_1404c2330_match: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c2330_match {
    unsigned char _pad_0[0x30];
    int refCount;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c2330_match) == 0x34, "Struct_1404c2330_match layout");
}
namespace {
// Struct_1404c2330_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c2330_prev {
    char* unk00;  // 00
    unsigned char _pad_8[0x28];
    int refCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1404c2330_prev) == 0x38, "Struct_1404c2330_prev layout");
}
// Opaque_1404c2330_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404c2330_key;
namespace {
// Struct_1404c2330_outRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c2330_outRef {
    void* ptr;  // 00  // src: FO4_PDB (confidence: medium) (BSTSmartPointer<NavMesh,BSTSmartPointerIntrusiveRefCount>::pPtr)
};
static_assert(sizeof(Struct_1404c2330_outRef) == 0x8, "Struct_1404c2330_outRef layout");
}
extern "C" bool BSNavmesh_IsPointInsideNavmesh_e3850(BSNavmesh* entryKey /* src: GUESS (low) */, void* key /* src: GUESS (medium) */);
// 1411e3850
namespace {
struct LockGuard {
    void* lockAddr;  // src: GUESS (medium) saved lock address for release
    __forceinline LockGuard(char* lock /* src: GUESS (high) */) : lockAddr(lock) { BSReadWriteLock_LockForRead(lock); }
    __forceinline ~LockGuard() { ((void (*)(void* lockAddr /* src: GUESS (medium) */))BSReadWriteLock_UnlockForRead)(lockAddr); }
};
}
// sub_1404c2510: forwards (a1,a2,a3) to sub_1404c2530 with &local as 4th arg.
namespace {
}
extern "C" long long NavMeshArray_FindClosestNavmeshAndTriangleForPoint(long long, long long, long long, void*);
namespace {
// Struct_1402d3f60_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402d3f60_unk00 {
    unsigned char _pad_0[0x30];
    unsigned char refCount[0x8];  // 30  src: GUESS (medium)
};
}
namespace {
// Struct_1402d3f60_ref_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1402d3f60_ref::unk00; class not known)
struct Struct_1402d3f60_ref_unk00 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402d3f60_ref_unk00) == 0x38, "Struct_1402d3f60_ref_unk00 layout");
}
namespace {
// Struct_1402d3f60_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d3f60_ref {
    Struct_1402d3f60_ref_unk00* navMesh;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d3f60_ref) == 0x8, "Struct_1402d3f60_ref layout");
}
extern "C" void BSReadWriteLock_LockForWrite(void* lock);
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* base, void* functor, unsigned int a, unsigned int elemSize);
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
// BSTArrayBase::IAllocatorFunctor vftable
namespace {
struct WriteLock {
    void* l;
    WriteLock(void* p) : l(p) { BSReadWriteLock_LockForWrite(p); }
    ~WriteLock() { BSReadWriteLock_UnlockForWrite(l); }
};
struct HeapFunctor {
    void* vt;
    void* arr;
    HeapFunctor(void* a) : vt(vtbl_1417e16e8), arr(a) {}
    ~HeapFunctor() { vt = vtbl_1417e1408; }
};
}
// Opaque_1404c1de0_holder: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404c1de0_holder;
// 140ce3510
namespace {
struct ArrHolder {
    void** data;
    char pad[0x8];
    unsigned count;
};
struct LockGuard_1404c1de0 {
    void* l;
    explicit LockGuard_1404c1de0(void* p) : l(p) { BSReadWriteLock_LockForRead(p); }
    ~LockGuard_1404c1de0() { BSReadWriteLock_UnlockForRead(l); }
};
}
struct GarbageCollector;
extern "C" void BSTArray_RemoveRange_c2780(void*, unsigned int, unsigned int);
extern "C" GarbageCollector* DAT_14219e5d0;
namespace {
struct Lk {
    void* l;
    Lk(void* p) : l(p) { BSReadWriteLock_LockForWrite(l); }
    ~Lk() { BSReadWriteLock_UnlockForWrite(l); }
};
}

// sub_1402d46a0  name: NavMeshArray::GetNavMeshByIndex  // src: LE_MAP (?GetNavMeshByIndex@NavMeshArray@@QAE?AV?$BSTSmartPointer@VNavMesh@@UBSTSmartPointerIntrusiveRefCount@@@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402d46a0 -- locked array fetch: under the global lock DAT_1431ecc68, out = arr[idx] (add-ref'd, refcount
// @+0x30) or null if idx >= count (+0x10).
void** NavMeshArray::GetNavMeshByIndex(void** out /* src: GUESS (high) */, unsigned idx /* src: GUESS (high) */) {
    SKD_FN(1402d46a0);
    clib::BSTArray<void>* self = (clib::BSTArray<void>*)this;
    G g;  // src: GUESS (medium) RAII read-lock guard, released on every return path
    if (idx >= self->size) {
        *out = 0;
        return out;
    }
    Struct_1402d46a0_entry* entry = (Struct_1402d46a0_entry*)((char**)self->data)[idx];  // src: GUESS (medium) array element at idx
    *out = entry;
    if (entry) _InterlockedIncrement((volatile long*)&entry->_refCount);  // add-ref under lock
    return out;
}

// sub_1404c2330  name: NavMeshArray::FindNavmeshForPoint  // src: FO4_PDB (?FindNavmeshForPoint@NavMeshArray@@QEAA_NAEBVNiPoint3@@AEAV?$BSTSmartPointer@VNavMesh@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 6.6)
unsigned char NavMeshArray::FindNavmeshForPoint(void* key__p, void* outRef__p) {
    SKD_FN(1404c2330);
    clib::BSTArray<void>* container /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    Opaque_1404c2330_key* key /* src: GUESS (medium) */ = (Opaque_1404c2330_key*)key__p;
    Struct_1404c2330_outRef* outRef /* src: GUESS (medium) */ = (Struct_1404c2330_outRef*)outRef__p;
    LockGuard guard(NavMeshArray_ArrayAccessLock);  // src: GUESS (medium) lock held for the whole search
    unsigned char found = 0;  // src: GUESS (medium) match flag returned to caller
    unsigned index = 0;  // src: GUESS (high) loop index into the entry array
    if (container->size) {
        for (;;) {
            Struct_1404c2330_entry* entry = (Struct_1404c2330_entry*)((char**)container->data)[index];  // src: GUESS (medium) candidate entry
            if (BSNavmesh_IsPointInsideNavmesh_e3850((BSNavmesh*)&entry->navMesh, key)) {
                Struct_1404c2330_match* match = (Struct_1404c2330_match*)((char**)container->data)[index];  // src: GUESS (medium) entry that matched
                Struct_1404c2330_prev* prev = (Struct_1404c2330_prev*)outRef->ptr;  // src: GUESS (medium) previously held reference
                if ((char*)match != (char*)prev) {
                    // refcount swap: take a ref on the new entry, drop the old one
                    if (match)
                        _InterlockedIncrement((volatile long*)&match->refCount);
                    outRef->ptr = match;
                    if (prev && _InterlockedExchangeAdd((volatile long*)&prev->refCount, -1) == 1)
                        ((PolymorphicObject*)prev)->DeletingDtor(1);
                }
                found = 1;
                break;
            }
            index++;
            if (index >= container->size)
                break;
        }
    }
    return found;  // src: GUESS (low)
}

// sub_1404c2510  name: NavMeshArray::FindClosestNavmeshForPoint  // src: FO4_PDB (?FindClosestNavmeshForPoint@NavMeshArray@@QEAA_NAEBVNiPoint3@@AEAV?$BSTSmartPointer@VNavMesh@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 10.4)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404c2510: forwards (a1,a2,a3) to sub_1404c2530 with &local as 4th arg.
long long NavMeshArray::FindClosestNavmeshForPoint(long long point /* src: GUESS (low) */, long long closestMesh /* src: GUESS (low) */) {
    SKD_FN(1404c2510);
    NavMeshArray* meshArray /* src: GUESS (low) */ = this;
    alignas(8) char scratch[2];  // sub_1404c2530 stores a word through r9
    // Callee is likely NavMeshInfoMap::FindClosestTriangle; scratch output is discarded here.
    return NavMeshArray_FindClosestNavmeshAndTriangleForPoint((long long)meshArray, point, closestMesh, scratch);
}

// sub_1402d3f60  name: NavMeshArray::AddNavMesh  // src: GUESS (confidence: medium) (appends a navmesh pointer to a BSTArray under a global write lock, adds a ref, and is called from Lo)
// sub_1402d3f60 -- add a navmesh to the cell navmesh array under the global writer lock: grow/append
// via the array base (sub_140ce0a20 with the heap-allocator functor), store the pointer in the new slot
// (+1 ref), unlock, then release the by-value reference passed in. Returns the slot index (-1 on failure).
unsigned NavMeshArray::AddNavMesh(void* ref__p) {
    SKD_FN(1402d3f60);
    clib::BSTArray<void>* arr /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    Struct_1402d3f60_ref* ref /* src: GUESS (medium) */ = (Struct_1402d3f60_ref*)ref__p;
    unsigned idx;  // src: GUESS (high) -- slot index returned by the array grow/append
    {
        WriteLock lk(NavMeshArray_ArrayAccessLock);  // src: GUESS (medium) -- RAII write lock guard
        {
            HeapFunctor fn(((void**)arr));  // src: GUESS (medium) -- heap-allocator functor for the array call
            idx = BSTArrayBase_AddUninitialized(&arr->size, &fn, arr->capacity, 8);
        }
        if (idx != 0xFFFFFFFFu) {
            char* o = (char*)ref->navMesh;  // src: GUESS (medium) -- object being stored in the slot
            ((char**)arr->data)[idx] = o;
            if (ref->navMesh)
                _InterlockedIncrement((volatile long*)&ref->navMesh->unk30);  // +1 ref for the stored pointer
        }
    }
    char* o = (char*)ref->navMesh;  // src: GUESS (medium) -- by-value reference to release
    if (o && _InterlockedExchangeAdd((volatile long*)&((Struct_1402d3f60_unk00*)o)->refCount[0], -1) == 1) {
        typedef void (*Fn)(void*, int);
        ((PolymorphicObject*)o)->DeletingDtor(1);  // last reference dropped: call vtable slot 0 (destructor-like)
    }
    return idx;
}

// sub_1404c1de0  name: NavMeshArray::GetNonDeletedNavMeshCount  // src: FO4_PDB (?GetNonDeletedNavMeshCount@NavMeshArray@@QEBAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 6.2, 2.1 above the next one)
// sub_1404c1de0: under lock DAT_1431ecc68, count elements of a1->data whose flags (+0x10) lack bit 0x20.
unsigned int NavMeshArray::GetNonDeletedNavMeshCount() {
    SKD_FN(1404c1de0);
    ArrHolder* arr /* src: GUESS (medium) (cast of the parameter) */ = (ArrHolder*)this;
    LockGuard_1404c1de0 g(NavMeshArray_ArrayAccessLock);
    unsigned int result = 0;  // src: GUESS (high) (returned count)
    unsigned total = arr->count;  // src: GUESS (high) (element count from +0x10 of holder)
    if (total) {
        void** elem = arr->data;  // src: GUESS (medium) (walks the data array)
        unsigned remaining = total;  // src: GUESS (medium) (loop counter)
        do {
            unsigned next = result + 1;  // src: GUESS (medium) (candidate count if flag bit is clear)
            if (*(unsigned*)((char*)*elem + 0x10) & 0x20)
                next = result;
            result = next;
            elem++;
            remaining--;
        } while (remaining);
    }
    return result;
}

// sub_1404c2030  name: NavMeshArray::RemoveNavMeshByIndex  // src: FO4_PDB (NavMeshArray::RemoveNavMeshByIndex, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 1.93; callees same 1, other 0)
// sub_1404c2030 -- under global lock: notify(DAT_14219e5d0, &arr[idx]); RemoveRange(arr, idx, 1)
void NavMeshArray::RemoveNavMeshByIndex(unsigned idx /* src: GUESS (medium) */) {
    SKD_FN(1404c2030);
    clib::BSTArray<void>* arr /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    Lk lk(NavMeshArray_ArrayAccessLock);  // src: GUESS (low) -- RAII guard for the global lock
    g_pGarbageCollector->RegisterHandle((long long*)((void**)arr->data + idx));
    BSTArray_RemoveRange_c2780(arr, idx, 1);
}
