// name: BSScaleform::HashTable::Insert  // src: GUESS (confidence: medium) (chained 0x20-byte slots with 0xFFFE free marker, probes forward for a free slot, relocates foreign e)
#include "types/GRefCountImplCore.h"
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_140de63a0_slots: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de63a0_slots {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de63a0_slots) == 0x10, "Struct_140de63a0_slots layout");
}

namespace {
// Struct_140de63a0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de63a0_entry {
    long long key;                    // 00  src: GUESS (medium)
    long long refObject;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de63a0_entry) == 0x10, "Struct_140de63a0_entry layout");
}

namespace {
// Struct_140de63a0_freeSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de63a0_freeSlot {
    unsigned char _pad_0[0x10];
    unsigned long long chainNext;           // 10  src: GUESS (low)
    unsigned long long homeBucket;           // 18  src: GUESS (medium)
    unsigned long long key;           // 20  src: GUESS (medium)
    long long movedRef;                    // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140de63a0_freeSlot) == 0x30, "Struct_140de63a0_freeSlot layout");
}

namespace {
// Struct_140de63a0_homeSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de63a0_homeSlot {
    unsigned char _pad_0[0x10];
    unsigned long long chainNext;           // 10  src: GUESS (medium)
    unsigned long long homeBucket;           // 18  src: GUESS (medium)
    long long key;                    // 20  src: GUESS (medium)
    long long refObject;                    // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de63a0_homeSlot) == 0x30, "Struct_140de63a0_homeSlot layout");
}
extern "C" void BSTScatterTable_ReserveForInsert(void* p, long long);  // 140de8230
extern "C" long RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void* CopyRefcountedRecord(void* dst, void* src);  // 140de6fe0

// Hash-map insert of a refcounted (key-home, value pair) entry into a chained 0x20-byte-slot table.
extern "C" __int64 sub_140de63a0(s64* table /* src: GUESS (medium) */, __int64 initArg /* src: GUESS (low) */, Struct_140de63a0_entry* entry /* src: GUESS (medium) */, unsigned __int64 hash /* src: GUESS (medium) */) {
    BSTScatterTable_ReserveForInsert(table, initArg);
    unsigned __int64 bucket = *(unsigned __int64*)(*table + 8) & hash;  // src: GUESS (medium)
    ++*(unsigned __int64*)(*table);
    char* slots = (char*)(*table);  // src: GUESS (medium)
    Struct_140de63a0_homeSlot* homeSlot = (Struct_140de63a0_homeSlot*)(slots + 0x20 * bucket);  // src: GUESS (medium)
    unsigned __int64 chainNext = homeSlot->chainNext;  // src: GUESS (medium)
    __int64 valueRef;  // src: GUESS (medium)
    if (chainNext == 0xFFFFFFFFFFFFFFFEull) {
        // Home slot is free: claim it directly.
        homeSlot->chainNext = 0xFFFFFFFFFFFFFFFFull;
        homeSlot->key = entry->key;
        valueRef = entry->refObject;
        if (valueRef) {
            RefCountImpl_AddRef((void*)valueRef);  // src: GUESS (low)
            valueRef = entry->refObject;
        }
        homeSlot->refObject = valueRef;
    } else {
        // Probe forward for a free slot.
        unsigned __int64 freeIdx = bucket;  // src: GUESS (medium)
        do {
            freeIdx = ((Struct_140de63a0_slots*)slots)->sizeMask & (freeIdx + 1);
        } while (*(unsigned __int64*)(slots + 0x20 * freeIdx + 0x10) != 0xFFFFFFFFFFFFFFFEull);
        unsigned __int64 homeHash = homeSlot->homeBucket;  // src: GUESS (medium)
        Struct_140de63a0_freeSlot* freeSlot = (Struct_140de63a0_freeSlot*)(slots + 0x20 * freeIdx);  // src: GUESS (medium)
        if (homeHash == bucket) {
            // Colliding entry belongs to this bucket: chain the new entry in.
            CopyRefcountedRecord(&freeSlot->chainNext, &homeSlot->chainNext);  // CopyRefcountedRecord: moves the chain link into the free slot
            homeSlot->key = entry->key;
            GRefCountImplCore* newRef = (GRefCountImplCore*)entry->refObject;  // src: GUESS (medium)
            if (newRef)
                RefCountImpl_AddRef(newRef);
            __int64 oldRef = homeSlot->refObject;  // src: GUESS (medium)
            if (oldRef)
                RefCountImpl_Release((void*)oldRef);
            valueRef = entry->refObject;
            homeSlot->refObject = valueRef;
            homeSlot->chainNext = freeIdx;
        } else {
            // Home slot holds a foreign entry: relocate it to the free slot.
            u64* prevLink = (u64*)(slots + 0x20 * homeHash + 0x10);  // src: GUESS (medium)
            unsigned __int64 nextIdx = *prevLink;  // src: GUESS (medium)
            while (*prevLink != bucket) {
                prevLink = (u64*)(slots + 0x20 * nextIdx + 0x10);
                nextIdx = *prevLink;
            }
            freeSlot->chainNext = chainNext;
            freeSlot->homeBucket = homeSlot->homeBucket;
            freeSlot->key = homeSlot->key;
            __int64 movedRef = homeSlot->refObject;  // src: GUESS (medium)
            if (movedRef) {
                RefCountImpl_AddRef((void*)homeSlot->refObject);
                movedRef = homeSlot->refObject;
            }
            freeSlot->movedRef = movedRef;
            *prevLink = freeIdx;
            homeSlot->key = entry->key;
            GRefCountImplCore* newRef2 = (GRefCountImplCore*)entry->refObject;  // src: GUESS (medium)
            if (newRef2)
                RefCountImpl_AddRef(newRef2);
            __int64 oldRef2 = homeSlot->refObject;  // src: GUESS (medium)
            if (oldRef2)
                RefCountImpl_Release((void*)oldRef2);
            valueRef = entry->refObject;
            homeSlot->refObject = valueRef;
            homeSlot->chainNext = 0xFFFFFFFFFFFFFFFFull;
        }
    }
    homeSlot->homeBucket = bucket;
    return valueRef;  // src: GUESS (low)
}
