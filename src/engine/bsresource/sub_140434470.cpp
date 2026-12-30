// name: BSResourceCache::ProcessPendingReleases  // src: GUESS (confidence: low) (spin-locked bucket pop loop; removes entries from owner hash table at +0x40 and frees them via refco)
// Spin-lock bucket pop/release loop over a 0x18-stride table (sub_140434470).
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "polymorphic_object.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140434470_owner: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140434470_owner {
    unsigned char _pad_0[0x5C];
    unsigned char lock[0x8];  // 5C  src: GUESS (medium)
};
}

namespace {
// Struct_140434470_helper: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140434470_helper {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140434470_helper) == 0x14, "Struct_140434470_helper layout");
}

namespace {
// Struct_140434470_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140434470_bucket {
    int lock;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char head[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* bucketList;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140434470_bucket) == 0x18, "Struct_140434470_bucket layout");
}

namespace {
// Struct_140434470_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140434470_self {
    unsigned char _pad_0[0x30];
    unsigned int cursor;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140434470_self) == 0x38, "Struct_140434470_self layout");
}

namespace {
// Struct_140434470_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140434470_entry {
    unsigned int keyHash;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];
    long state;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    long long bucketList;                    // 18  src: GUESS (low)
    long long helper;                    // 20  src: GUESS (low)
    void* sharedRef;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140434470_entry) == 0x30, "Struct_140434470_entry layout");
}

namespace {
// Struct_140434470_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140434470_obj {
    unsigned char _pad_0[0x40];
    long long table;                    // 40  src: GUESS (low)
    unsigned int tableSize;                 // 48  src: GUESS (low)
    unsigned int freeCount;                 // 4C  src: GUESS (medium)
    unsigned int entryCount;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x8];
    int lock;  // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140434470_obj) == 0x60, "Struct_140434470_obj layout");
}

struct X;
extern "C" void sub_140427c60(void* a);
extern "C" void BSFaceGenDB_TRI_TriData_dtor(void* self);  // 1404282c0
extern "C" void BSResource_EntryQueue_Push_2ee60(void* base, void* val, unsigned int param3);  // 14042ee60
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" bool BSFaceGenDB_TRI_DBTraits_IsReleasable(void* a, void* b);  // 140427c80
extern "C" char DAT_1420b06a4[];

extern "C" char sub_140434470(Struct_140434470_self* self /* src: GUESS (medium) */, s64* owner /* src: GUESS (medium) */) {
    unsigned int slotIndex;  // src: GUESS (medium)
    long headOld;  // src: GUESS (medium)
    Struct_140434470_bucket* bucket;  // src: GUESS (medium)
    long long* bucketList;  // src: GUESS (medium)
    Struct_140434470_entry* entry;  // src: GUESS (medium)
    Struct_140434470_entry* head;  // src: GUESS (medium)
    char popped;  // src: GUESS (medium)
    Struct_140434470_obj* obj;  // src: GUESS (medium)
    int removeState;  // src: GUESS (low)
    unsigned int tableSize;  // src: GUESS (low)
    long long table;  // src: GUESS (low)
    int tableMask;  // src: GUESS (low)
    long long probeIdx;  // src: GUESS (low)
    long* sharedRef;  // src: GUESS (low)
    Struct_140434470_helper* helper;  // src: GUESS (low)
    long curVal;  // src: GUESS (low)
    long prevVal;  // src: GUESS (low)
    long newVal;  // src: GUESS (low)

    // Take the bucket index from the head word with a CAS loop.
    _m_prefetchw(&self->cursor);
    do {
        slotIndex = self->cursor;
        headOld = self->cursor;
    } while (headOld != _InterlockedCompareExchange((long*)&self->cursor, ((unsigned char)slotIndex - 1) & 1, headOld));

    bucket = &((Struct_140434470_bucket*)self)[(unsigned long long)slotIndex];
    bucketList = (long long*)&bucket->head;
    entry = 0;
    while (1) {
        // Spin-lock the bucket, then pop its head entry.
        while (_InterlockedCompareExchange((long*)bucket, 1, 0))
            Sleep(0);
        _mm_mfence();
        head = (Struct_140434470_entry*)*bucketList;
        if (*bucketList) {
            entry = (Struct_140434470_entry*)*bucketList;
            *bucketList = head->bucketList;
            popped = 1;
            head->bucketList = 0;
            if (!*bucketList)
                bucket->bucketList = bucketList;
        } else {
            popped = 0;
        }
        bucket->lock = 0;
        _mm_mfence();
        if (!popped)
            return popped;  // src: GUESS (low)
        obj = (Struct_140434470_obj*)(*owner);
        if (_InterlockedCompareExchange((long*)&((Struct_140434470_owner*)(*owner))->lock[0], 0x80000000, 0))
            goto LABEL_34;
        removeState = 2;
        if (BSFaceGenDB_TRI_DBTraits_IsReleasable(entry, &entry->sharedRef) && _InterlockedCompareExchange(&entry->state, 0x70000000, 0x40000000) == 0x40000000) {
            // Remove the entry from the owner's hash table if it is present.
            tableSize = obj->tableSize;
            removeState = 3;
            table = obj->table;
            tableMask = (int)tableSize - 1;
            probeIdx = (unsigned int)(tableSize - 1) & entry->keyHash;
            while (*ARRAY_ELEMENT(long long, table, probeIdx) != (long long)entry) {
                probeIdx = tableMask & (unsigned int)(5 * probeIdx + 1);
                if (!--tableSize)
                    goto LABEL_19;
            }
            *ARRAY_ELEMENT(char*, table, (unsigned int)probeIdx) = g_BSResource_EntryDB_GetOrCreateEntry_2bbb0_pEntry;
            ++obj->freeCount;
            --obj->entryCount;
            removeState = 0;
        LABEL_19:
            _mm_mfence();
        }
        obj->lock = 0;
        if (!removeState || (removeState == 3 && BSFaceGenDB_TRI_DBTraits_IsReleasable(entry, &entry->sharedRef) && _InterlockedCompareExchange(&entry->state, 0x70000000, 0x40000000) == 0x40000000)) {
            // Drop the entry's reference and free it when the last one goes.
            sub_140427c60(&entry->sharedRef);
            if (entry) {
                sharedRef = (long*)entry->sharedRef;
                if (sharedRef && _InterlockedExchangeAdd(sharedRef, 0xFFFFFFFF) == 1) {
                    BSFaceGenDB_TRI_TriData_dtor(sharedRef);
                    operator_delete_sized(sharedRef, 0x60);
                }
                helper = (Struct_140434470_helper*)entry->helper;
                if (!helper)
                    goto LABEL_33;
                curVal = helper->refCount;
                do {
                    prevVal = curVal;
                    newVal = curVal - 0x1000;
                    curVal = _InterlockedCompareExchange((long*)&helper->refCount, curVal - 0x1000, curVal);
                } while (curVal != prevVal);
                if ((newVal & 0xFFFFF000) != 0) {
                LABEL_33:
                    operator_delete_sized(entry, 0x30);
                } else {
                    ((PolymorphicObject*)((long long)helper))->DeletingDtor(1);
                    operator_delete_sized(entry, 0x30);
                }
            }
        } else {
        LABEL_34:
            BSResource_EntryQueue_Push_2ee60((char*)((long long)obj + 0x128), entry, (unsigned int)slotIndex + 1);
        }
    }
}
