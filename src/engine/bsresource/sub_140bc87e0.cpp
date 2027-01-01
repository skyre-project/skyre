// name: BSResource::EntryDB::RemoveEntry  // src: GUESS (confidence: medium) (tombstones entry in open-addressed table under lock, then releases owned objects and frees it)
// sub_140bc87e0 -- try to retire a cached entry: takes the table's try-lock, tombstones the
// entry in the open-addressed pointer table, then frees it (releasing its owned objects);
// falls back to the slow path (sub_140bc8620) if the lock/state is contended.
#include "polymorphic_object.h"
#include "types/BSResourceEntry.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140bc87e0_ownedObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc87e0_ownedObj;

// Opaque_140bc87e0_slots: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc87e0_slots;

namespace {
// Struct_140bc87e0_refObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc87e0_refObj {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140bc87e0_refObj) == 0x18, "Struct_140bc87e0_refObj layout");
}

namespace {
// Struct_140bc87e0_cache: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc87e0_cache {
    unsigned char _pad_0[0x40];
    void* slots;                        // 40  src: GUESS (low)
    int probesLeft;                          // 48  src: GUESS (low)
    int tombstoneCount;                          // 4C  src: GUESS (medium)
    int count;                          // 50  src: GUESS (medium)
    unsigned char _pad_54[0x8];
    unsigned int lock;  // 5C  src: GUESS (medium)
    unsigned char _pad_60[0xC8];
    unsigned char releaseQueue[0x1];  // 128 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc87e0_cache) == 0x130, "Struct_140bc87e0_cache layout");
}

extern "C" {
bool BShkbHkxDB_DBTraits_IsReleasable(void*, void*);
void hkReferencedObject_RemoveReference(void*);
void BSResource_EntryQueue_Push_c8620(void*, void*, unsigned);
void operator_delete_sized(void*, unsigned long long);  // sized free
extern char DAT_1420c5a50[];  // tombstone marker
}

#define F_(T, p, off) (*(T*)((char*)(p) + (off)))

// cache: table object (lock at +0x5c, slow-path state at +0x128)
// entry: cached record being retired
extern "C" long long sub_140bc87e0(Struct_140bc87e0_cache* cache /* src: GUESS (medium) */,
                                   BSResourceEntry* entry /* src: GUESS (medium) */,
                                   int generation /* src: GUESS (low) */) {
    if (_InterlockedCompareExchange((volatile long*)&cache->lock, 0x80000000, 0)) {
        BSResource_EntryQueue_Push_c8620(&cache->releaseQueue, entry, generation + 1);
        return 0;
    }

    int retireState = 2;  // src: GUESS (medium) 2 = slow path, 3 = refcount check, 0 = done
    if (BShkbHkxDB_DBTraits_IsReleasable(entry, entry->loadedObject) && _InterlockedCompareExchange((volatile long*)&entry->refCount, 0x70000000, 0x40000000) == 0x40000000) {
        int probesLeft = cache->probesLeft;  // src: GUESS (medium) table capacity
        retireState = 3;
        Opaque_140bc87e0_slots* slots = (Opaque_140bc87e0_slots*)cache->slots;  // src: GUESS (medium) open-addressed slot array
        int mask = probesLeft - 1;  // src: GUESS (medium) capacity mask
        unsigned slotIndex = (unsigned)mask & entry->nameFile;  // src: GUESS (low) hash index
        for (;;) {
            if (((char**)slots)[slotIndex] == (char*)entry) {
                ((char**)slots)[slotIndex] = g_BSResource_EntryDB_GetOrCreateEntry_c70d0_pEntry;  // replace entry with tombstone
                ++cache->tombstoneCount;
                --cache->count;
                retireState = 0;
                break;
            }
            slotIndex = (unsigned)mask & (5 * slotIndex + 1);  // probe sequence
            if (!--probesLeft) break;
        }
        _mm_mfence();
    }
    cache->lock = 0;  // release try-lock
    if (retireState) {
        if (retireState != 3 || _InterlockedCompareExchange((volatile long*)&entry->refCount, 0x70000000, 0x40000000) != 0x40000000) {
            BSResource_EntryQueue_Push_c8620(&cache->releaseQueue, entry, generation + 1);
            return 0;
        }
    }
    Opaque_140bc87e0_ownedObj* ownedObj = (Opaque_140bc87e0_ownedObj*)entry->loadedObject;  // src: GUESS (medium) object owned by entry
    if (ownedObj) {
        hkReferencedObject_RemoveReference(ownedObj);
        entry->loadedObject = 0;
    }
    Struct_140bc87e0_refObj* refObj = (Struct_140bc87e0_refObj*)entry->resourceStream;  // src: GUESS (medium) refcounted object
    if (refObj) {
        long refCount = refObj->refCount;  // src: GUESS (medium) current refcount
        long oldRef, newRef;  // src: GUESS (medium) CAS loop temporaries
        do {
            oldRef = refCount;
            newRef = refCount - 0x1000;  // drop one reference (count lives in units of 0x1000)
            refCount = _InterlockedCompareExchange((volatile long*)&refObj->refCount, newRef, refCount);
        } while (refCount != oldRef);
        if ((newRef & 0xfffff000) == 0)
            ((PolymorphicObject*)refObj)->DeletingDtor(1);
    }
    operator_delete_sized(entry, 0x30);
    return 0;
}
