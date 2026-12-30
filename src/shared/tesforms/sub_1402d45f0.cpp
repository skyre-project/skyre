// name: TESObjectCELL::FindNavMeshByFormID  // src: GUESS (confidence: medium) (scans cell navmesh array for matching formID under global read lock, returns ref-counted pointer)
// sub_1402d45f0 -- find a navmesh by formID in the cell navmesh array under the global reader lock.
// Writes the (ref-counted) pointer or null into *out and returns out.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1402d45f0_navmesh: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d45f0_navmesh {
    unsigned char _pad_0[0x14];
    int formId;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    unsigned char refCount[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d45f0_navmesh) == 0x38, "Struct_1402d45f0_navmesh layout");
}

namespace {
// Struct_1402d45f0_navmeshArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402d45f0_navmeshArray {
    void* items;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1402d45f0_navmeshArray) == 0x18, "Struct_1402d45f0_navmeshArray layout");
}
extern "C" void BSReadWriteLock_LockForRead(void* lock /* src: GUESS (medium) */);  // 140ce3250: BSReadWriteLock::LockRead
extern "C" void BSReadWriteLock_UnlockForRead(void* lock /* src: GUESS (medium) */);  // 140ce3510: BSReadWriteLock::UnlockRead
extern "C" char DAT_1431ecc68[];  // global navmesh lock

namespace {
struct ReadLock {
    void* l;  // src: GUESS (medium) lock held by this guard
    ReadLock(void* p /* src: GUESS (medium) */) : l(p) { BSReadWriteLock_LockForRead(p); }
    ~ReadLock() { BSReadWriteLock_UnlockForRead(l); }
};
}

extern "C" char** sub_1402d45f0(Struct_1402d45f0_navmeshArray* navmeshArray /* src: GUESS (medium) */, char** out /* src: GUESS (high) */, int formId /* src: GUESS (high) */) {
    ReadLock lk(NavMeshArray_ArrayAccessLock);  // src: GUESS (high) scope guard for the read lock
    unsigned index = 0;  // src: GUESS (high) loop counter
    unsigned count = navmeshArray->count;  // src: GUESS (medium) array length
    if (count) {
        char** items = (char**)navmeshArray->items;  // src: GUESS (medium) element array
        do {
            Struct_1402d45f0_navmesh* navmesh = (Struct_1402d45f0_navmesh*)items[index];  // src: GUESS (medium) current entry
            // match on the form ID stored at +0x14
            if (navmesh->formId == formId) {
                *out = (char*)navmesh;
                if (navmesh)
                    // take a reference on the found navmesh (refcount at +0x30)
                    _InterlockedIncrement((volatile long*)&navmesh->refCount);
                return out;
            }
            ++index;
        } while (index < count);
    }
    *out = 0;
    return out;
}
