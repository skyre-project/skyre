// NavMeshArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMeshArray.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NavMeshArray.cpp.
#include "types/NavMeshArray.h"
#include "types/BSNavmesh.h"
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/_nested.h"
#include "form_create_load_scrap_free.h"
#include "skd_ints.h"
namespace {
// Struct_1404c2530_unk50_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c2530_unk50_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1404c2530_unk50_el) == 0x10, "Struct_1404c2530_unk50_el layout");
}
// Opaque_1404c2530_entryData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404c2530_entryData;
namespace {
}
namespace {
// Struct_1404c2530_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404c2530_entry {
    unsigned char _pad_0[0x38];
    void* verts;  // 38  src: GUESS (low)
    unsigned char _pad_40[0x10];
    Struct_1404c2530_unk50_el* triangles;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c2530_entry) == 0x58, "Struct_1404c2530_entry layout");
}
extern "C" void BSReadWriteLock_LockForRead(void* lock);
// 140ce3250
struct BSNavmesh;
extern "C" void BSReadWriteLock_UnlockForRead(void* p);
extern "C" long long BSNavmesh_ComputeTriangleZForLocation(BSNavmesh* self, unsigned short triIndex, void* query, void* outHeight);
extern "C" char DAT_1431ecc68[];
namespace {
struct LockGuard {
    LockGuard() { BSReadWriteLock_LockForRead(NavMeshArray_ArrayAccessLock); }
    ~LockGuard() { BSReadWriteLock_UnlockForRead(NavMeshArray_ArrayAccessLock); }
};
}
struct GarbageCollector;
namespace {
// Struct_1404c20b0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c20b0_entry {
    void* unk00;  // 00
    unsigned char _pad_8[0x28];
    int _refCount;  // 30  src: GUESS (low) (field of NavMesh)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1404c20b0_entry) == 0x38, "Struct_1404c20b0_entry layout");
}
extern "C" char* DAT_14219e5d0;
extern "C" void BSReadWriteLock_LockForWrite(void*);
extern "C" void BSReadWriteLock_UnlockForWrite(void*);
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);
extern "C" void GarbageCollector_RegisterHandle(GarbageCollector* self, void* item);
// 14064e550
namespace {
struct LockG {
    void* l;
    LockG(void* p) {
        l = p;
        BSReadWriteLock_LockForWrite(p);
    }
    ~LockG() { BSReadWriteLock_UnlockForWrite(l); }
};
}

// sub_1404c2530  name: NavMeshArray::FindClosestNavmeshAndTriangleForPoint  // src: FO4_PDB (?FindClosestNavmeshAndTriangleForPoint@NavMeshArray@@QEAA_NAEBVNiPoint3@@AEAV?$BSTSmartPointer@VNavMesh@@UBSTSmartPointerIntrusiveRefCount@@@@AEAG@Z, matched within its source file (tools: small pool), confidence: medium: score 20.6, gap 10.0)
// Scans a list of candidate entries for the closest match to a point; updates a refcounted out-slot and a u16 out-param.
unsigned int NavMeshArray::FindClosestNavmeshAndTriangleForPoint(float* point /* src: GUESS (high) */, long long* outRef /* src: GUESS (medium) */, short* outSubIdx /* src: GUESS (medium) */) {
    SKD_FN(1404c2530);
    NavMeshArray* candidates /* src: GUESS (medium) */ = this;
    LockGuard guard;
    short* outIdxPtr = outSubIdx;  // src: GUESS (medium)
    float bestDistSq = 3.4028234663852886e38f;  // src: GUESS (high) retail 0x7f7fffff (was the INTEGER 0x7F7FFFFF converted)
    unsigned short bestSubIdx = 0xFFFF;  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (high)
    unsigned int bestEntry = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned char result;  // src: GUESS (high)

    if (candidates->navMeshes.size != 0) {
        do {
            unsigned short subIdx = 0xFFFF;  // src: GUESS (medium)
            char hasPlaneHit = 0;  // src: GUESS (low)
            Opaque_1404c2530_entryData* entryData = (Opaque_1404c2530_entryData*)(((char**)candidates->navMeshes.data)[(size_t)i] + 0x28);  // src: GUESS (low)
            if (((BSNavmesh*)entryData)->FindClosestTriangleForLocation(point, &subIdx, &hasPlaneHit)) {
                if (hasPlaneHit) {
                    float hitZ = point[2];  // src: GUESS (low)
                    BSNavmesh_ComputeTriangleZForLocation((BSNavmesh*)(((long long*)candidates->navMeshes.data)[(size_t)i] + 0x28), subIdx, point, &hitZ);
                    float dz = hitZ - point[2];  // src: GUESS (medium)
                    float distSq = dz * dz;  // src: GUESS (medium)
                    if (bestDistSq > distSq)
                        bestSubIdx = subIdx;
                    unsigned int candIdx = i;  // src: GUESS (low)
                    if (bestDistSq <= distSq)
                        candIdx = bestEntry;
                    bestEntry = candIdx;
                    bestDistSq = (distSq < bestDistSq) ? distSq : bestDistSq;
                } else {
                    Struct_1404c2530_entry* entry = (Struct_1404c2530_entry*)((long long*)candidates->navMeshes.data)[(size_t)i];  // src: GUESS (medium)
                    unsigned short* tri = (unsigned short*)(entry->triangles)[(size_t)subIdx].unk00;  // src: GUESS (medium)
                    char* verts = (char*)entry->verts;  // src: GUESS (medium)
                    unsigned long long idx0 = tri[0], idx1 = tri[1], idx2 = tri[2];  // src: GUESS (medium)
                    float dz = (float)((float)((float)(*(float*)(verts + 0xC * idx1 + 8) + *(float*)(verts + 0xC * idx0 + 8))  // src: GUESS (low)
                                               + *(float*)(verts + 0xC * idx2 + 8)) *
                                       0.33333299f) -
                               point[2];
                    float dy = (float)((float)((float)(*(float*)(verts + 0xC * idx1 + 4) + *(float*)(verts + 0xC * idx0 + 4))  // src: GUESS (low)
                                               + *(float*)(verts + 0xC * idx2 + 4)) *
                                       0.33333299f) -
                               point[1];
                    float dx = (float)((float)((float)(*(float*)(verts + 0xC * idx1) + *(float*)(verts + 0xC * idx0))  // src: GUESS (low)
                                               + *(float*)(verts + 0xC * idx2)) *
                                       0.33333299f) -
                               point[0];
                    float distSq = (float)((float)(dx * dx) + (float)(dy * dy)) + (float)(dz * dz);  // src: GUESS (medium)
                    if (distSq < bestDistSq) {
                        bestDistSq = distSq;
                        bestSubIdx = subIdx;
                        bestEntry = i;
                    }
                }
            }
            i = i + 1;
        } while (i < candidates->navMeshes.size);
    }

    if (bestEntry == 0xFFFFFFFF) {
        result = 0;
    } else {
        long long newRef = ((long long*)candidates->navMeshes.data)[(size_t)bestEntry];  // src: GUESS (medium)
        long long oldRef = *outRef;  // src: GUESS (medium)
        if (newRef != oldRef) {
            if (newRef)
                _InterlockedIncrement((volatile long*)(newRef + 0x30));
            *outRef = newRef;
            if (oldRef && _InterlockedExchangeAdd((volatile long*)(oldRef + 0x30), -1) == 1)
                ((PolymorphicObject*)oldRef)->DeletingDtor(1);
        }
        *outIdxPtr = bestSubIdx;
        result = 1;
    }
    return (unsigned char)(result);
}

// sub_1404c20b0  name: NavMeshArray::Clear  // src: GUESS (confidence: medium) (unregisters each entry, drops refs, frees storage, resets count; called from cell loading)
// sub_1404c20b0 -- clear a NavMesh pointer array {Ref*[] @+0; ...; count @+0x10} under the global
// lock DAT_1431ecc68: unregister each entry (sub_14064e550 on the manager DAT_14219e5d0), drop one
// reference from every non-null entry (deleting it through its vtable slot 0 when the count was 1),
// free the array storage and reset the count.
void NavMeshArray::Clear() {
    SKD_FN(1404c20b0);
    clib::BSTArray<void>* self = (clib::BSTArray<void>*)this;
    LockG lockGuard(NavMeshArray_ArrayAccessLock);  // src: GUESS (high) RAII lock on global BSReadWriteLock
    u64 index = 0;  // src: GUESS (medium) loop index over entries
    unsigned count = self->size;  // src: GUESS (medium) entry count, re-read after each unregister
    if (count) {
        do {
            GarbageCollector_RegisterHandle((GarbageCollector*)g_pGarbageCollector, &((unsigned long long*)self->data)[index]);
            index = (unsigned)(index + 1);
            count = self->size;
        } while ((unsigned)index < count);
    }
    char** refs = (char**)self->data;  // src: GUESS (medium) entry storage pointer
    if (refs) {
        if (count) {
            u64 remaining = count;  // src: GUESS (medium) countdown over entries
            do {
                Struct_1404c20b0_entry* entry = (Struct_1404c20b0_entry*)*refs;  // src: GUESS (medium) current Ref object
                // Drop one reference; the last owner frees the object via vtable slot 0.
                if (entry && _InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) == 1)
                    ((PolymorphicObject*)entry)->DeletingDtor(1);
                ++refs;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(self);  // frees the array storage
        self->size = 0;
    }
}
