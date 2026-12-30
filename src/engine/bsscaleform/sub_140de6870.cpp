// name: HashMap::Insert  // src: GUESS (confidence: low) (open addressing, 0x20-byte entries)
#include "skd_ints.h"
// Hash-map insert (open addressing, 0x20-byte entries): grow if needed, link node, swap refcounted value.

namespace {
// Struct_140de6870_valueRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de6870_valueRef {
    void* unk00;                        // 00
    void* valueSlot;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140de6870_valueRef) == 0x10, "Struct_140de6870_valueRef layout");
}

namespace {
// Struct_140de6870_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de6870_entry {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
};
static_assert(sizeof(Struct_140de6870_entry) == 0x30, "Struct_140de6870_entry layout");
}
#define QW(p, o) (*(long long*)((char*)(p) + (o)))
extern "C" void Hash_SetRawCapacity(void* tablePtr, long long a2, unsigned long long n);  // 140dec190
extern "C" void* CopyRefcountedRecord(void* dst, void* src);  // 140de6fe0
extern "C" long RefCountImpl_AddRef(void* obj);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* obj);  // 140cf3250

extern "C" long long sub_140de6870(long long* map /* src: GUESS (medium) */, long long heap /* src: GUESS (medium) */, Struct_140de6870_valueRef* valueRef /* src: GUESS (medium) */, s64 hashMask /* src: GUESS (medium) */) {
    s64 outValue;  // src: GUESS (low)
    char* table = (char*)map[0];  // src: GUESS (medium)
    if (table) {
        long long bucketMask = QW(table, 8);  // src: GUESS (medium)
        // Grow when the load factor passes 4/5 of the bucket count.
        if ((unsigned long long)(5 * QW(table, 0)) <= (unsigned long long)(4 * bucketMask + 4))
            goto L6;
        Hash_SetRawCapacity(map, heap, 2 * bucketMask + 2);
    } else {
        Hash_SetRawCapacity(map, heap, 8);
    }
L6:
    table = (char*)map[0];
    long long slotIdx = QW(table, 8) & hashMask;  // src: GUESS (medium)
    ++QW(map[0], 0);
    table = (char*)map[0];
    Struct_140de6870_entry* entry = (Struct_140de6870_entry*)(table + 0x20 * slotIdx);  // src: GUESS (medium)
    long long nextLink = entry->unk10;  // src: GUESS (medium)
    // -2 marks an empty slot; -1 marks end of a chain.
    if (nextLink == -2) {
        entry->unk10 = -1;
        entry->unk20 = *(long long*)valueRef->unk00;
        long long* valueSlot = (long long*)valueRef->valueSlot;  // src: GUESS (medium)
        if (*valueSlot)
            RefCountImpl_AddRef((void*)*valueSlot);
        outValue = *valueSlot;
        entry->unk28 = outValue;
    } else {
        long long probeIdx = slotIdx;  // src: GUESS (medium)
        // Linear probe for a free slot.
        do {
            probeIdx = QW(table, 8) & (probeIdx + 1);
        } while (QW(table, 0x20 * probeIdx + 0x10) != -2);
        long long homeIdx = entry->unk18;  // src: GUESS (medium)
        Struct_140de6870_entry* newEntry = (Struct_140de6870_entry*)(table + 0x20 * probeIdx);  // src: GUESS (medium)
        if (homeIdx == slotIdx) {
            CopyRefcountedRecord(&newEntry->unk10, &entry->unk10);
            entry->unk20 = *(long long*)valueRef->unk00;
            long long* valueSlot = (long long*)valueRef->valueSlot;  // src: GUESS (medium)
            if (*valueSlot)
                RefCountImpl_AddRef((void*)*valueSlot);
            long long oldVal = entry->unk28;  // src: GUESS (medium)
            if (oldVal)
                RefCountImpl_Release((void*)oldVal);
            outValue = *valueSlot;
            entry->unk28 = outValue;
            entry->unk10 = probeIdx;
        } else {
            s64* prevLink = (s64*)(table + 0x10 + 0x20 * homeIdx);  // src: GUESS (medium)
            while (*prevLink != slotIdx)
                prevLink = (s64*)(table + 0x10 + 0x20 * (*prevLink));
            newEntry->unk10 = nextLink;
            newEntry->unk18 = entry->unk18;
            newEntry->unk20 = entry->unk20;
            long long oldVal0 = entry->unk28;  // src: GUESS (medium)
            if (oldVal0)
                RefCountImpl_AddRef((void*)oldVal0);
            newEntry->unk28 = entry->unk28;
            *prevLink = probeIdx;
            entry->unk20 = *(long long*)valueRef->unk00;
            long long* valueSlot = (long long*)valueRef->valueSlot;  // src: GUESS (medium)
            if (*valueSlot)
                RefCountImpl_AddRef((void*)*valueSlot);
            long long oldVal = entry->unk28;  // src: GUESS (medium)
            if (oldVal)
                RefCountImpl_Release((void*)oldVal);
            outValue = *valueSlot;
            entry->unk28 = outValue;
            entry->unk10 = -1;
        }
    }
    entry->unk18 = slotIdx;
    return outValue;  // src: GUESS (low)
}
