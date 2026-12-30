// EntryDB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/EntryDB.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with EntryDB.cpp.
#include "types/EntryDB.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14050d9c0_unk130_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14050d9c0_unk130_el {
    unsigned char lock[0x8];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14050d9c0_base_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14050d9c0_base_2 {
    unsigned char _pad_0[0x130];
    unsigned char locks[0x8];          // 130  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char heads[0x8];          // 138  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char tails[0x8];          // 140  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14050d9c0_base_2) == 0x148, "Struct_14050d9c0_base_2 layout");
}

namespace {
// Struct_14050d9c0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050d9c0_base {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xC8];
    unsigned char loadQueue[0x120];         // D0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char loadQueueCursor[0x48];         // 1F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char requestPool[0x8];          // 238  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14050d9c0_base) == 0x240, "Struct_14050d9c0_base layout");
}

namespace {
// Struct_140bc6b40_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc6b40_base {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xC8];
    unsigned char queueManager[0x120];         // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char loadQueueCursor[0x48];         // 1F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char requestPool[0x8];          // 238  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc6b40_base) == 0x240, "Struct_140bc6b40_base layout");
}

namespace {
// Struct_140fcaaf0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fcaaf0_base {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xC8];
    unsigned char taskPool[0x120];         // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char loadQueueCursor[0x48];         // 1F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char requestPool[0x8];          // 238  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fcaaf0_base) == 0x240, "Struct_140fcaaf0_base layout");
}

namespace {
// Struct_140514d10_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140514d10_this {
    unsigned char _pad_0[0x110];
    unsigned char entryTable[0x8];  // 110  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140514d10_this) == 0x118, "Struct_140514d10_this layout");
}

namespace {
// Struct_140514d10_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140514d10_slot {
    unsigned char _pad_0[0x8];
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned int tombstoneCount;                 // 0C  src: GUESS (medium)
    unsigned int count;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x8];
    unsigned int lock;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140514d10_slot) == 0x20, "Struct_140514d10_slot layout");
}

namespace {
// Struct_140bc6b40_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc6b40_head {
    void* head;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc6b40_head) == 0x8, "Struct_140bc6b40_head layout");
}

namespace {
struct Struct_140bc6b40_head;
struct Struct_140bc6b40_head;
struct Struct_140bc6b40_head;
}

// Opaque_14050d9c0_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14050d9c0_payload;

// Opaque_140bc6b40_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc6b40_payload;

// Opaque_140fcaaf0_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fcaaf0_payload;

namespace {
// Struct_14050d9c0_tail: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050d9c0_tail {
    Struct_140bc6b40_head* tail;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14050d9c0_tail) == 0x8, "Struct_14050d9c0_tail layout");
}

namespace {
// Struct_14050d9c0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050d9c0_node {
    unsigned char _pad_0[0xC];
    unsigned int state;                 // 0C  src: GUESS (medium)
    void* request;                        // 10  src: GUESS (medium)
    void* next;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14050d9c0_node) == 0x20, "Struct_14050d9c0_node layout");
}
extern "C" char DAT_1418e1f38[];
extern "C" long long DAT_1431f4e38;
extern "C" void BSResource_EntryDB_BGSBttDB_DBTraits_FreeLoadRequest(unsigned long long pool, unsigned long long obj);  // 14050e210
extern "C" void BSResource_IEntryDB_dtor_cd4c0(void** self);  // 140ecd4c0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BSResourceDeferredQueue_Flush(void* self, char flag);  // 14050e550
extern "C" void DerivedObj_dtor(void* self);  // 14050d5f0
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
extern "C" char* BSResource_ScopedTableAccess_ctor(char* self);  // 140ec7e70
extern "C" void sub_140ec7ee0(char* self);
extern "C" void BSResource_Table_FindOrCreateRecord(char* record /* src: GUESS (low) */, void* recordKey /* src: GUESS (low) */, void* recordData /* src: GUESS (low) */) throw(...);  // 140ec83d0
extern "C" void** BSResource_EntryDB_BGSBtrDB_DBTraits_FindEntrySlot(char* table /* src: GUESS (low) */, void* recordKey /* src: GUESS (low) */, void* recordData /* src: GUESS (low) */) throw(...);  // 140515810
extern "C" void BSTScatterTable_Compact(char* table /* src: GUESS (low) */) throw(...);  // 140514fd0
extern "C" char DAT_1420b3360[];
namespace {
// the 192-byte lookup buffer of AddEntryLocked; its constructor and destructor bracket the calls that use it
struct Guard_140514d10 {
    char buf[192];
    Guard_140514d10() { BSResource_ScopedTableAccess_ctor(buf); }
    ~Guard_140514d10() { sub_140ec7ee0(buf); }
};
}
extern "C" char DAT_141a05ff0[];
extern "C" long long DAT_1432045f0;
extern "C" void BSResource_LockFreePool_Release(unsigned long long pool, unsigned long long obj);  // 140bc7860
extern "C" void sub_140bc7f40(void* self, char flag);
extern "C" void QueueManager_dtor(void* self);  // 140bc6660
extern "C" char DAT_141a696d0[];
extern "C" long long DAT_14219dee8;
extern "C" void BSResource_EntryDB_FreeLoadRequest(unsigned long long pool, unsigned long long obj);  // 14020b8d0
extern "C" void sub_140fcb2f0(void* self, char flag);
extern "C" void BSTaskPool_dtor(void* self);  // 140fca770

// sub_14050d9c0  name: BSResource::EntryDB<BGSBttDB::DBTraits>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x0 of BSResource::IEntryDB; 1 of 1 other functions with a known name in this slot have it)
// sub_14050d9c0: cloned from sub_140fcaaf0 (same instruction shape; address references re-pointed by shapeclone.py)
// Drains the 8 per-bucket intrusive lists at +0x130..+0x1f0 into sub_14050e210, then runs teardown (sub_14050e550/sub_14050d5f0/sub_140ecd4c0) and optional sub_1415a743c.
void* EntryDB::DeletingDtor_14050d9c0(unsigned int deleteFlags /* src: GUESS (low) */) {
    SKD_FN(14050d9c0);
    Struct_14050d9c0_base* base = (Struct_14050d9c0_base*)this;  // src: GUESS (medium)
    base->vtbl = BSResource_EntryDB_BGSBttDB_DBTraits_vftable;
    _m_prefetchw(&base->loadQueueCursor);
    u64 bucket = 8;  // src: GUESS (medium) 8 buckets
    do {
        unsigned slot, expected;  // src: GUESS (medium) current bucket index
        // advance the bucket index (mod 8) atomically
        do {
            slot = this->loadQueueCursor;
            expected = slot;
        } while (expected != (unsigned)_InterlockedCompareExchange((long*)&base->loadQueueCursor,
                                                                   ((unsigned char)slot + 1) & 7,
                                                                   expected));
        u64 stride = 3ull * slot;  // src: GUESS (medium) 24-byte bucket record
        Struct_14050d9c0_node* node = 0;  // src: GUESS (medium)
        long* lock = (long*)&((Struct_14050d9c0_unk130_el*)(((Struct_14050d9c0_base_2*)base)->locks))[stride];  // src: GUESS (medium) per-bucket spinlock
        Struct_140bc6b40_head* head = &((Struct_140bc6b40_head*)(((Struct_14050d9c0_base_2*)base)->heads))[stride];  // src: GUESS (medium)
        Struct_14050d9c0_tail* tail = &((Struct_14050d9c0_tail*)(((Struct_14050d9c0_base_2*)base)->tails))[stride];  // src: GUESS (medium)
        for (;;) {
            // spin-acquire the bucket lock, then pop one node under it
            while (_InterlockedCompareExchange(lock, 1, 0))
                Sleep(0);
            _mm_mfence();
            Struct_14050d9c0_node* front = (Struct_14050d9c0_node*)head->head;  // src: GUESS (medium)
            bool popped;  // src: GUESS (medium)
            if (front) {
                node = front;
                head->head = front->next;
                front->next = 0;
                popped = true;
                if (!head->head)
                    tail->tail = head;
            } else {
                popped = false;
            }
            // release the bucket lock
            *lock = 0;
            _mm_mfence();
            if (!popped)
                break;
            Opaque_14050d9c0_payload* payload = (Opaque_14050d9c0_payload*)node->request;  // src: GUESS (medium)
            node->request = 0;
            BSResource_EntryDB_BGSBttDB_DBTraits_FreeLoadRequest((unsigned long long)&base->requestPool, (unsigned long long)payload);  // src: GUESS (low)
            unsigned flags = node->state;  // src: GUESS (medium)
            unsigned flagsOld;  // src: GUESS (medium)
            // CAS-update the node's flags word
            do {
                flagsOld = flags;
                flags = _InterlockedCompareExchange((long*)&node->state,
                                                    (flags & 0x7FFFFFF) | 0x50000000,
                                                    flagsOld);
            } while (flags != flagsOld);
        }
        --bucket;
    } while (bucket);
    BSResourceDeferredQueue_Flush(base, 1);  // src: GUESS (low)
    BSResource_EntryDB_BGSBttDB_DB_pInstance = 0;
    DerivedObj_dtor(&base->loadQueue);  // src: GUESS (low)
    BSResource_IEntryDB_dtor_cd4c0((void**)base);  // src: GUESS (low)
    if (deleteFlags & 1)
        operator_delete_sized(base, 0x8250);
    return base;  // src: GUESS (low)
}

namespace {
// the writer lock of an entry table; the lock word is shared between threads
struct EntryLock_140514d10 {
    volatile long* state;
    // waits without a pause at first, then sleeps a millisecond at a time
    void Acquire() {
        unsigned int attempts = 0;
        bool acquired = false;
        while (!acquired) {
            if (_InterlockedCompareExchange(state, 0x80000000, 0) == 0) {
                acquired = true;
            } else if (attempts < 0x2710) {
                ++attempts;
                Sleep(0);
            } else {
                Sleep(1);
            }
        }
    }
    // gives the lock back
    void Release() { *state = 0; }
};
}

// sub_140514d10  name: BSResource::EntryDB::AddEntryLocked  // src: GUESS (confidence: low) (spin-lock on self+0x110, inserts a table entry, compacts when over half full)
// Spin-lock guarded slot update on a 192-byte scoped guard object; returns 0.
// body: MUDCRAB (bssystem/EntryDB_42eed0.cpp)
long long EntryDB::AddEntryLocked(void* recordKey /* src: GUESS (low) */, void* recordData /* src: GUESS (low) */) {
    SKD_FN(140514d10);
    Guard_140514d10 guard;  // src: GUESS (low)
    BSResource_Table_FindOrCreateRecord(guard.buf, recordKey, recordData);  // src: GUESS (low)
    Struct_140514d10_slot* slot = (Struct_140514d10_slot*)((Struct_140514d10_this*)this)->entryTable;  // src: GUESS (low)
    // the lock word lives at slot + 0x1C
    EntryLock_140514d10 lock{(volatile long*)&slot->lock};
    lock.Acquire();
    void** entry = BSResource_EntryDB_BGSBtrDB_DBTraits_FindEntrySlot((char*)slot, recordKey, g_BSResource_EntryDB_FindOrCreateEntry_12f80_pEntry);  // src: GUESS (low)
    if (entry && (void*)g_BSResource_EntryDB_FindOrCreateEntry_12f80_pEntry != *entry) {
        *entry = g_BSResource_EntryDB_FindOrCreateEntry_12f80_pEntry;
        ++slot->tombstoneCount;
        --slot->count;
        // compact when the table is large and more than half of it is in use
        if (slot->capacity > 0x20 && slot->tombstoneCount > slot->capacity / 2)
            BSTScatterTable_Compact((char*)slot);
        _mm_mfence();
    }
    lock.Release();
    return 0;
}

// sub_140bc6b40  name: BSResource::EntryDB<BShkbHkxDB::DBTraits>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSResource::IEntryDB; 4 of 4 other sourced functions in this slot have the name)
// sub_140bc6b40: cloned from sub_140fcaaf0 (same instruction shape; address references re-pointed by shapeclone.py)
// Drains the 8 per-bucket intrusive lists at +0x130..+0x1f0 into sub_140bc7860, then runs teardown (sub_140bc7f40/sub_140bc6660/sub_140ecd4c0) and optional sub_1415a743c.
void* EntryDB::DeletingDtor_140bc6b40(unsigned int runPostCleanup /* src: GUESS (low) */) {
    SKD_FN(140bc6b40);
    Struct_140bc6b40_base* base = (Struct_140bc6b40_base*)this;  // src: GUESS (high) alias of self, same object
    base->vtbl = BSResource_EntryDB_BShkbHkxDB_DBTraits_vftable;
    _m_prefetchw(&base->loadQueueCursor);
    u64 bucketsLeft = 8;  // src: GUESS (medium) loop counter over 8 buckets
    do {
        unsigned bucketIdx;  // src: GUESS (medium) current bucket index from +0x1f0 counter
        unsigned expectedIdx;  // src: GUESS (medium) value read before the CAS
        do {
            bucketIdx = this->loadQueueCursor;
            expectedIdx = bucketIdx;
        } while (expectedIdx != (unsigned)_InterlockedCompareExchange((long*)&base->loadQueueCursor,
                                                                      ((unsigned char)bucketIdx + 1) & 7,
                                                                      expectedIdx));
        u64 bucketOffset = 3ull * bucketIdx;  // src: GUESS (medium) bucket index scaled by 3 (24-byte bucket stride)
        Struct_14050d9c0_node* node = 0;  // src: GUESS (medium) entry popped from the bucket list
        long* lock = (long*)&((Struct_14050d9c0_unk130_el*)(((Struct_14050d9c0_base_2*)base)->locks))[bucketOffset];  // src: GUESS (medium) per-bucket spinlock
        Struct_140bc6b40_head* head = &((Struct_140bc6b40_head*)(((Struct_14050d9c0_base_2*)base)->heads))[bucketOffset];  // src: GUESS (medium) list head
        Struct_14050d9c0_tail* tail = &((Struct_14050d9c0_tail*)(((Struct_14050d9c0_base_2*)base)->tails))[bucketOffset];  // src: GUESS (medium) list tail
        for (;;) {
            while (_InterlockedCompareExchange(lock, 1, 0))
                Sleep(0);
            _mm_mfence();
            Struct_14050d9c0_node* front = (Struct_14050d9c0_node*)head->head;  // src: GUESS (medium) first entry in the list
            bool gotNode;  // src: GUESS (medium) whether an entry was popped
            if (front) {
                node = front;
                head->head = front->next;
                front->next = 0;
                gotNode = true;
                if (!head->head)
                    tail->tail = head;
            } else {
                gotNode = false;
            }
            *lock = 0;
            _mm_mfence();
            if (!gotNode)
                break;
            Opaque_140bc6b40_payload* payload = (Opaque_140bc6b40_payload*)node->request;  // src: GUESS (medium) field handed to sub_140bc7860
            node->request = 0;
            BSResource_LockFreePool_Release((unsigned long long)&base->requestPool, (unsigned long long)payload);  // src: GUESS (low)
            unsigned flagsOld = node->state;  // src: GUESS (low) flags word of the node
            unsigned expectedFlags;  // src: GUESS (low) value read before the CAS
            do {
                expectedFlags = flagsOld;
                flagsOld = _InterlockedCompareExchange((long*)&node->state,
                                                       (flagsOld & 0x7FFFFFF) | 0x50000000,
                                                       expectedFlags);
            } while (flagsOld != expectedFlags);
        }
        --bucketsLeft;
    } while (bucketsLeft);
    sub_140bc7f40(base, 1);  // src: GUESS (low)
    BSResource_EntryDB_BShkbHkxDB_pInstance = 0;
    QueueManager_dtor(&base->queueManager);  // src: GUESS (low)
    BSResource_IEntryDB_dtor_cd4c0((void**)base);  // src: GUESS (low)
    if (runPostCleanup & 1)
        operator_delete_sized(base, 0x8250);
    return base;  // src: GUESS (low)
}

// sub_140fcaaf0  name: BSResource::EntryDB<BSModelDB::DBTraits>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSResource::IEntryDB; 4 of 4 other sourced functions in this slot have the name)
// Drains the 8 per-bucket intrusive lists at +0x130..+0x1f0 into sub_14020b8d0, then runs teardown (sub_140fcb2f0/sub_140fca770/sub_140ecd4c0) and optional sub_1415a743c.
void* EntryDB::DeletingDtor_140fcaaf0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140fcaaf0);
    Struct_140fcaaf0_base* base = (Struct_140fcaaf0_base*)this;  // src: GUESS (medium) base pointer to the same object as self
    base->vtbl = BSResource_EntryDB_BSModelDB_DBTraits_vftable;
    _m_prefetchw(&base->loadQueueCursor);
    u64 bucketsLeft = 8;  // src: GUESS (high) loop runs once per bucket
    do {
        unsigned idx, expected;  // src: GUESS (medium) idx = current bucket index
        do {
            idx = this->loadQueueCursor;
            expected = idx;
        } while (expected != (unsigned)_InterlockedCompareExchange((long*)&base->loadQueueCursor,
                                                                   ((unsigned char)idx + 1) & 7,
                                                                   expected));
        u64 bucketOffset = 3ull * idx;  // src: GUESS (medium) 24-byte bucket stride
        Struct_14050d9c0_node* node = 0;  // src: GUESS (medium) node popped from the bucket list
        long* lock = (long*)&((Struct_14050d9c0_unk130_el*)(((Struct_14050d9c0_base_2*)base)->locks))[bucketOffset];  // src: GUESS (medium) spinlock
        Struct_140bc6b40_head* head = &((Struct_140bc6b40_head*)(((Struct_14050d9c0_base_2*)base)->heads))[bucketOffset];  // src: GUESS (medium) list head
        Struct_14050d9c0_tail* tail = &((Struct_14050d9c0_tail*)(((Struct_14050d9c0_base_2*)base)->tails))[bucketOffset];  // src: GUESS (medium) list tail
        for (;;) {
            while (_InterlockedCompareExchange(lock, 1, 0))
                Sleep(0);
            _mm_mfence();
            Struct_14050d9c0_node* item = (Struct_14050d9c0_node*)head->head;  // src: GUESS (medium) list entry
            bool gotItem;  // src: GUESS (high) true when an entry was popped
            if (item) {
                node = item;
                head->head = item->next;
                item->next = 0;
                gotItem = true;
                if (!head->head)
                    tail->tail = head;
            } else {
                gotItem = false;
            }
            *lock = 0;
            _mm_mfence();
            if (!gotItem)
                break;
            Opaque_140fcaaf0_payload* payload = (Opaque_140fcaaf0_payload*)node->request;  // src: GUESS (medium) payload handed to pool
            node->request = 0;
            // Hand the payload back to the pool at +0x238 (known as BSResource_ReturnPoolSlot).
            BSResource_EntryDB_FreeLoadRequest((unsigned long long)&base->requestPool, (unsigned long long)payload);  // src: GUESS (low)
            unsigned flagWord = node->state;  // src: GUESS (medium) state word
            unsigned prevFlags;  // src: GUESS (medium) value seen before CAS
            do {
                prevFlags = flagWord;
                flagWord = _InterlockedCompareExchange((long*)&node->state,
                                                       (flagWord & 0x7FFFFFF) | 0x50000000,
                                                       prevFlags);
            } while (flagWord != prevFlags);
        }
        --bucketsLeft;
    } while (bucketsLeft);
    sub_140fcb2f0(base, 1);  // src: GUESS (low) drain/teardown step (known as BSResource::DrainBucketLists)
    BSResource_EntryDB_BSModelDB_D_pInstance = 0;
    BSTaskPool_dtor(&base->taskPool);  // src: GUESS (low) destroys member at +0xD0 (BSTaskPool)
    BSResource_IEntryDB_dtor_cd4c0((void**)base);  // src: GUESS (low) base teardown (BSResource::IEntryDB)
    if (flags & 1)
        operator_delete_sized(base, 0x8250);
    return base;  // src: GUESS (low)
}
