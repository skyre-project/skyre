// name: BSGraphics_ApplyTransformToRecords  // src: GUESS (confidence: low) (walks a hash-linked list, resolves 0x30-byte records via a bucket map, transforms up to 5 slots per )
#include "skd_ints.h"

namespace {
// Struct_141560720_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141560720_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_141560720_unk08_el) == 0x30, "Struct_141560720_unk08_el layout");
}

namespace {
// Struct_141560720_listEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141560720_listEntry {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141560720_listEntry) == 0x10, "Struct_141560720_listEntry layout");
}
// Walks the this+0x58 hash-linked list; for each entry resolves a 0x30-byte record and calls sub_141555540 on its 5 non-null slots.

namespace {
// Struct_141560720_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141560720_bucket {
    int key;                          // 00  src: GUESS (medium)
    unsigned int recordIndex;                 // 04  src: GUESS (low)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141560720_bucket) == 0x10, "Struct_141560720_bucket layout");
}

namespace {
// Struct_141560720_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141560720_self {
    unsigned char _pad_0[0x8];
    Struct_141560720_unk08_el* records;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x1C];
    int capacity;  // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    void* sentinel;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x8];
    void* buckets;  // 48  src: GUESS (low)
    unsigned char _pad_50[0x8];
    int headKey;  // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
    long long headNext;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_141560720_self) == 0x68, "Struct_141560720_self layout");
}
extern "C" long long SortGeometryListByDepth(void* p, void* a2, char zero, char flag);  // 141555540

extern "C" void sub_141560720(Struct_141560720_self* self /* src: GUESS (medium) */, float* transform /* src: GUESS (low) */) {
    Struct_141560720_listEntry* listEntry = (Struct_141560720_listEntry*)&self->headKey;  // src: GUESS (medium)
    if (self->headNext != 0 || listEntry->key != 0) {
        do {
            char* buckets = (char*)self->buckets;  // src: GUESS (medium)
            unsigned recordIndex = 0;  // src: GUESS (medium)
            int key = listEntry->key;  // src: GUESS (medium)
            if (buckets) {
                Struct_141560720_bucket* bucket = (Struct_141560720_bucket*)(buckets + 0x10 * (unsigned)(key & (unsigned)(self->capacity - 1)));  // src: GUESS (medium)
                if (bucket->next != nullptr) {
                    while (bucket->key != key) {
                        bucket = (Struct_141560720_bucket*)bucket->next;
                        if ((char*)bucket == (char*)self->sentinel)
                            goto LABEL_10;
                    }
                    recordIndex = bucket->recordIndex;
                }
            }
        LABEL_10: {
            char* record = (char*)(self->records)[(unsigned long long)recordIndex].unk00;  // src: GUESS (medium)
            // Slot index over the 5 record slots; null slots are skipped.
            for (unsigned i = 0; i < 5; ++i) {  // src: GUESS (medium)
                s64* slot = (s64*)(record + 8 * (int)i);  // src: GUESS (medium)
                long long slotValue = *slot;  // src: GUESS (medium)
                if (slotValue) {
                    SortGeometryListByDepth(&slotValue, transform, 0, true);
                    *slot = slotValue;
                }
            }
        }
            listEntry = (Struct_141560720_listEntry*)listEntry->next;
        } while (listEntry);
    }
}
