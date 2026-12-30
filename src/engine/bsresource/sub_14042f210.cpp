// name: BSResource::EntryDB::ReleaseEntry  // src: GUESS (confidence: medium) (locks table at +0x5C, removes entry from hash slot array, deletes it or requeues via sub_14042ee60)
#include <intrin.h>
#include <stddef.h>
#include "types/BSResourceEntryRecord.h"
#include "polymorphic_object.h"
#include "global_names.h"  // global names

namespace {
struct Struct_14042f210_info;
struct Struct_14042f210_owner;
}

namespace {
// Struct_14042f210_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042f210_entry {
    unsigned int keyHash;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];
    unsigned char state[0x1C];          // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_14042f210_owner* triData;      // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14042f210_entry) == 0x30, "Struct_14042f210_entry layout");
}

namespace {
// Struct_14042f210_info: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042f210_info {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14042f210_info) == 0x10, "Struct_14042f210_info layout");
}

namespace {
// Struct_14042f210_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042f210_owner {
    unsigned char _pad_0[0x58];
    Struct_14042f210_info* sharedInfo;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_14042f210_owner) == 0x60, "Struct_14042f210_owner layout");
}

namespace {
// Struct_14042f210_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14042f210_table {
    unsigned char _pad_0[0x40];
    void* slots;                        // 40  src: GUESS (low)
    int probeLeft;                          // 48  src: GUESS (low)
    int freeCount;                          // 4C  src: GUESS (medium)
    int entryCount;                          // 50  src: GUESS (medium)
    unsigned char _pad_54[0x8];
    int lock;  // 5C  src: GUESS (medium)
    unsigned char _pad_60[0xC8];
    unsigned char pendingQueue[0x1];  // 128 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_14042f210_table) == 0x130, "Struct_14042f210_table layout");
}
extern "C" bool BSFaceGenDB_TRI_DBTraits_IsReleasable(void* a, void* b);  // 140427c80
extern "C" void BSFaceGenDB_TRI_TriData_Release(BSResourceEntryRecord* p);  // 14042f0b0
extern "C" void BSResource_EntryQueue_Push_2ee60(void* tbl, void* ent, unsigned int n);  // 14042ee60
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c
extern "C" char DAT_1420b06a4[];

namespace {
struct Ent {
    char pad[0x20];
    char* rc;
    BSResourceEntryRecord* p28;
    ~Ent() {
        BSFaceGenDB_TRI_TriData_Release(p28);
        if (rc) {
            volatile long* r = (volatile long*)(rc + 0x10);
            long v = *r;
            long w, n;
            do {
                w = v;
                n = v - 0x1000;
                v = _InterlockedCompareExchange(r, n, v);
            } while (v != w);
            if ((n & 0xFFFFF000) == 0)
                ((PolymorphicObject*)rc)->DeletingDtor(1);
        }
    }
    static void operator delete(void* p, size_t n) noexcept { operator_delete_sized(p, n); }
};
}

// Removes entry from the table under its lock and frees it, or re-queues it when still in use.
extern "C" void sub_14042f210(Struct_14042f210_table* table /* src: GUESS (medium) */,
                              Struct_14042f210_entry* entry /* src: GUESS (medium) */,
                              int depth /* src: GUESS (low) */) {
    int status;  // src: GUESS (medium) 2 = not found, 3 = probe, 0 = removed
    int probeLeft;  // src: GUESS (medium) probes remaining in the slot array
    int mask;  // src: GUESS (medium) slot count minus one
    unsigned long long slot;  // src: GUESS (medium) current hash slot
    unsigned long long* slots;  // src: GUESS (medium) slot array at +0x40
    Struct_14042f210_owner* owner;  // src: GUESS (low) entry->+0x28 holder
    Struct_14042f210_info* info;  // src: GUESS (low) owner->+0x58 record
    bool canFree;  // src: GUESS (low) owner state check
    // table lock at +0x5C: 0x80000000 = held by another thread, so requeue
    if (_InterlockedCompareExchange((volatile long*)&table->lock, 0x80000000, 0))
        goto L27;
    status = 2;
    if (BSFaceGenDB_TRI_DBTraits_IsReleasable(entry, &entry->triData) &&
        _InterlockedCompareExchange((volatile long*)&entry->state, 0x70000000, 0x40000000) == 0x40000000) {
        probeLeft = table->probeLeft;
        mask = probeLeft - 1;
        slot = (unsigned)(probeLeft - 1) & entry->keyHash;
        status = 3;
        slots = (unsigned long long*)table->slots;
        while (slots[slot] != (unsigned long long)entry) {
            slot = (unsigned)mask & (unsigned)(5 * slot + 1);
            if (!--probeLeft) goto L9;
        }
        slots[(unsigned)slot] = (unsigned long long)g_BSResource_EntryDB_GetOrCreateEntry_2bbb0_pEntry;
        ++table->freeCount;
        --table->entryCount;
        status = 0;
    L9:
        _mm_mfence();
    }
    table->lock = 0;
    if (!status ||
        (status == 3 &&
         ((owner = entry->triData) == 0 || (info = owner->sharedInfo) == 0
              ? (canFree = true)
              : (canFree = info->refCount == 1),
          canFree && _InterlockedCompareExchange((volatile long*)&entry->state, 0x70000000, 0x40000000) == 0x40000000))) {
        BSResourceEntryRecord* held = (BSResourceEntryRecord*)(entry->triData);  // src: GUESS (low) payload to release
        if (held) {
            entry->triData = 0;
            BSFaceGenDB_TRI_TriData_Release(held);
        }
        delete (Ent*)entry;
    } else {
    L27:
        BSResource_EntryQueue_Push_2ee60(&table->pendingQueue, entry, depth + 1);
    }
}
