// name: ClearPendingAnimationEntries  // src: GUESS (confidence: low) (clears two 0x20-byte entries under owner lock, releases refcounted items to a pool, zeroes counts; c)
// sub_140721a90: clears two array entries under a recursive lock and recycles items
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140721a90_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140721a90_owner {
    unsigned char _pad_0[0x1E8];
    unsigned char lock[0x8];  // 1E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140721a90_owner) == 0x1F0, "Struct_140721a90_owner layout");
}

namespace {
// Struct_140721a90_pool: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140721a90_pool {
    unsigned char _pad_0[0x228];
    unsigned int queueSelector;  // 228  src: GUESS (low)
};
static_assert(sizeof(Struct_140721a90_pool) == 0x22C, "Struct_140721a90_pool layout");
}

namespace {
// Struct_140721a90_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140721a90_item {
    unsigned char _pad_0[0xC];
    int refCount;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char queueNext[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140721a90_item) == 0x20, "Struct_140721a90_item layout");
}

namespace {
// Struct_140721a90_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140721a90_entry {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140721a90_entry) == 0x20, "Struct_140721a90_entry layout");
}

namespace {
// Struct_140721a90_self_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140721a90_self::unk08; class not known)
struct Struct_140721a90_self_unk08 {
    unsigned char _pad_0[0x1B8];
    char* unk1B8;  // 1B8
};
static_assert(sizeof(Struct_140721a90_self_unk08) == 0x1C0, "Struct_140721a90_self_unk08 layout");
}

namespace {
// Struct_140721a90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140721a90_self {
    unsigned char _pad_0[0x8];
    Struct_140721a90_self_unk08* processData;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140721a90_self) == 0x10, "Struct_140721a90_self layout");
}

namespace {
// Struct_140721a90_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140721a90_slot {
    int lock;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    void* tail;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140721a90_slot) == 0x18, "Struct_140721a90_slot layout");
}

extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80: BSRecursiveLock::Lock
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" char* DAT_1432045f0;

namespace {
struct LockGuard {
    unsigned* lock;
    __forceinline LockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~LockGuard() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock[1]);
                }
            }
        }
    }
};
}

extern "C" void sub_140721a90(Struct_140721a90_self* self /* src: GUESS (medium) */) {
    Struct_140721a90_owner* owner = (Struct_140721a90_owner*)self->processData;  // src: GUESS (medium) object at self+8 holding the lock and arrays
    if (owner) {
        LockGuard guard((unsigned*)&owner->lock);  // src: GUESS (medium) RAII lock on owner+0x1E8
        intptr_t offset = 0;  // src: GUESS (medium) byte offset of current 0x20-byte entry
        s64 slotCount = 2;  // two array entries, 0x20 bytes apart (src: GUESS (low))
        do {
            *(void**)(self->processData->unk1B8 + offset) = nullptr;
            Struct_140721a90_entry* entry = (Struct_140721a90_entry*)(self->processData->unk1B8 + offset);  // src: GUESS (medium)
            char** entries = (char**)entry->entries;  // src: GUESS (medium) item pointer array
            if (entries) {
                unsigned int count = entry->count;  // src: GUESS (medium) item count
                if (count) {
                    s64 rem = count;  // src: GUESS (medium) items left to process
                    do {
                        Struct_140721a90_item* item = (Struct_140721a90_item*)*entries;  // src: GUESS (medium) current refcounted item
                        if (item) {
                            Struct_140721a90_pool* pool = (Struct_140721a90_pool*)BSResource_EntryDB_BShkbHkxDB_pInstance;  // src: GUESS (medium) global item pool
                            long refCount = item->refCount;  // src: GUESS (medium)
                            for (;;) {
                                long prevRef = refCount;  // src: GUESS (medium)
                                if (refCount == 0x30000001) {
                                    refCount = _InterlockedCompareExchange((volatile long*)&item->refCount, 0x40000000, 0x30000001);
                                    if (refCount == 0x30000001) {
                                        intptr_t idx = (((pool->queueSelector + 1) & 1) + 0x15);  // src: GUESS (low)
                                        Struct_140721a90_slot* slot = &((Struct_140721a90_slot*)pool)[idx];  // src: GUESS (low)
                                        while (_InterlockedCompareExchange((volatile long*)slot, 1, 0) != 0) {
                                            Sleep(0);
                                        }
                                        _mm_mfence();
                                        *(char**)slot->tail = (char*)item;
                                        slot->tail = &item->queueNext;
                                        *(volatile long*)&slot->lock = 0;
                                        _mm_mfence();
                                        break;
                                    }
                                } else {
                                    refCount = _InterlockedCompareExchange((volatile long*)&item->refCount, refCount - 1, refCount);
                                    if (refCount == prevRef)
                                        break;
                                }
                            }
                        }
                        ++entries;
                        --rem;
                    } while (rem);
                }
                BSTArrayHeapAllocator_Deallocate(&entry->entries);
                entry->count = 0;
            }
            offset += 0x20;
            --slotCount;
        } while (slotCount);
    }
}
