// name: Pathing::AppendNavmeshHandles  // src: GUESS (confidence: medium) (locked walk over source list, skips flagged entries, refcounts and appends handles into target array)
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404ddd90_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ddd90_handle {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404ddd90_handle) == 0x10, "Struct_1404ddd90_handle layout");
}

namespace {
// Struct_1404ddd90_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ddd90_entry {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x14];
    unsigned char refObjectBase[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char refCount[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ddd90_entry) == 0x38, "Struct_1404ddd90_entry layout");
}

namespace {
struct Struct_1404ddd90_scrap;
}

namespace {
// Struct_1404ddd90_scrap: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ddd90_scrap {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ddd90_scrap) == 0x20, "Struct_1404ddd90_scrap layout");
}

namespace {
// Struct_1404ddd90_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ddd90_target {
    Struct_1404ddd90_scrap* scrap;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1404ddd90_target) == 0x8, "Struct_1404ddd90_target layout");
}

namespace {
// Struct_1404ddd90_srcList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ddd90_srcList {
    void* navMeshes;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int entryCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404ddd90_srcList) == 0x18, "Struct_1404ddd90_srcList layout");
}

// Locked walk over a ref-counted array, appending each live entry into the target's scrap array.
extern "C" char DAT_1431ecc68[];
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250: BSReadWriteLock::LockForRead
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510: BSReadWriteLock::UnlockForRead

namespace {
struct LockGuard {
    LockGuard() { BSReadWriteLock_LockForRead(NavMeshArray_ArrayAccessLock); }
    ~LockGuard() { BSReadWriteLock_UnlockForRead(NavMeshArray_ArrayAccessLock); }
};
}

extern "C" void sub_1404ddd90(Struct_1404ddd90_srcList* srcList /* src: GUESS (low) */, Struct_1404ddd90_target* target /* src: GUESS (medium) */) {
    LockGuard g;
    unsigned entryCount = srcList->entryCount;  // src: GUESS (medium)
    if (entryCount) {
        char** iter = (char**)srcList->navMeshes;  // src: GUESS (medium)
        char** last = iter + entryCount;  // src: GUESS (medium)
        for (; iter != last; ++iter) {
            Struct_1404ddd90_entry* entry = (Struct_1404ddd90_entry*)*iter;  // src: GUESS (medium)
            // Skip entries carrying flag bit 5.
            if (!(((entry->formFlags) >> 5) & 1)) {
                Struct_1404ddd90_handle* handle = (Struct_1404ddd90_handle*)(entry ? (char*)&entry->refObjectBase : 0);  // src: GUESS (low)
                if (entry)
                    _InterlockedIncrement((volatile long*)&entry->refCount);
                Struct_1404ddd90_scrap* scrap = target->scrap;  // src: GUESS (medium)
                void* allocArgs[2];  // src: GUESS (low)
                allocArgs[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                allocArgs[1] = scrap;
                unsigned slot = BSTArrayBase_AddUninitialized(&scrap->count, allocArgs,  // src: GUESS (low)
                                                              scrap->capacity, 8);  // src: GUESS (low)
                allocArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                if (slot != 0xFFFFFFFF) {
                    ((void**)scrap->entries)[(size_t)slot] = handle;
                    if (handle)
                        _InterlockedIncrement((volatile long*)&handle->refCount);
                }
                // Drop the temporary reference taken above; destroy when it was the last one.
                if (handle && _InterlockedExchangeAdd((volatile long*)&handle->refCount, -1) == 1)
                    ((PolymorphicObject*)handle)->DeletingDtor(1);
            }
        }
    }
}
