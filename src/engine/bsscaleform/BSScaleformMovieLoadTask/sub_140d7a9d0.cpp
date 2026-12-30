// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (chained hash with Brent-style displacement, grows via sub_140d84030 at load factor, stores key-value)
// sub_140d7a9d0: insert (key hash a4, value record *(a3+8)) into a chained hash table with 0x28-byte entries
// (+0x10 key link, +0x18 chain head, +0x20 value variant {ctor sub_140cfe4b0; tag +0x28, ref ptr +0x30}),
// growing through sub_140d84030 when the load factor is exceeded. Returns the stored ref (or helper result).
#include "types/Struct_140d7a9d0.h"
#include "skd_ints.h"

namespace {
// Struct_140d7a9d0_entries_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140d7a9d0_entries_el {
    unsigned char unk00[0x10];          // 00
    long long chainNext;                    // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];        // 18
};
}

namespace {
// Struct_140d7a9d0_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d7a9d0_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7a9d0_entries_2) == 0x10, "Struct_140d7a9d0_entries_2 layout");
}

namespace {
// Struct_140d7a9d0_storedRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7a9d0_storedRef {
    int movedTag;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long resource;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7a9d0_storedRef) == 0x10, "Struct_140d7a9d0_storedRef layout");
}

namespace {
struct Struct_140d7a9d0_entries;
}

namespace {
// Struct_140d7a9d0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7a9d0_table {
    Struct_140d7a9d0_entries* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7a9d0_table) == 0x8, "Struct_140d7a9d0_table layout");
}

namespace {
struct Struct_140d7a9d0_movedRef;
}

namespace {
// Struct_140d7a9d0_movedRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7a9d0_movedRef {
    int movedTag;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long ref;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d7a9d0_movedRef) == 0x10, "Struct_140d7a9d0_movedRef layout");
}

namespace {
// Struct_140d7a9d0_otherSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7a9d0_otherSlot {
    unsigned char _pad_0[0x10];
    long long chainNext;                    // 10  src: GUESS (low)
    long long homeBucket;                    // 18  src: GUESS (medium)
    unsigned char key[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int movedTag;                          // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    long long movedRef;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140d7a9d0_otherSlot) == 0x38, "Struct_140d7a9d0_otherSlot layout");
}

namespace {
// Struct_140d7a9d0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7a9d0_slot {
    unsigned char _pad_0[0x10];
    long long probe;                    // 10  src: GUESS (low)
    unsigned long long homeBucket;           // 18  src: GUESS (medium)
    unsigned char key[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int movedTag;                          // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    long long resource;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7a9d0_slot) == 0x38, "Struct_140d7a9d0_slot layout");
}

namespace {
// Struct_140d7a9d0_valueSrc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7a9d0_valueSrc {
    void* key;                        // 00  src: GUESS (medium)
    Struct_140d7a9d0_movedRef* resourceRef;   // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7a9d0_valueSrc) == 0x10, "Struct_140d7a9d0_valueSrc layout");
}
extern "C" long long BSTHashMap_Resize_84030(void* tbl, void* a2, unsigned long long newSize, long long a4);  // 140d84030
extern "C" unsigned long long GStringLH_CopyConstructHelper(void* dst, void* src);  // 140cfe4b0
extern "C" long long GFxResource_AddRef_077d0(long long p);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void* p);  // 140d07fb0
extern "C" void* GHashsetCachedNodeEntry_ctor_7af60(void* dst, void* src);  // 140d7af60
extern "C" unsigned long long GStringLH_HashNode_assign_7cae0(void* dst, void* src);  // 140d7cae0
extern "C" void GString_assign_fd1f0(void* p, void* arg);  // 140cfd1f0

extern "C" long long sub_140d7a9d0(Struct_140d7a9d0_table* table /* src: GUESS (medium) */, long long ctx /* src: GUESS (low) */, Struct_140d7a9d0_valueSrc* valueSrc /* src: GUESS (medium) */, unsigned long long keyHash /* src: GUESS (high) */) {
    Struct_140d7a9d0* tblHdr = (Struct_140d7a9d0*)table->entries;  // src: GUESS (medium)
    long long newSize;  // src: GUESS (medium)
    if (table->entries) {
        long long mask = tblHdr->sizeMask;  // src: GUESS (medium)
        if (5ULL * (unsigned long long)tblHdr->unk00 <= (unsigned long long)(4 * mask + 4))
            goto L6;
        newSize = 2 * mask + 2;
    } else {
        newSize = 8;
    }
    BSTHashMap_Resize_84030(table, (void*)ctx, newSize, ctx);
L6:
    unsigned long long bucket = ((Struct_140d7a9d0*)table->entries)->sizeMask & keyHash;  // src: GUESS (medium)
    ++*(long long*)table->entries;
    char* entries = (char*)table->entries;  // src: GUESS (medium)
    long long chainNext = ((Struct_140d7a9d0_entries_el*)entries)[bucket].chainNext;  // src: GUESS (medium)
    Struct_140d7a9d0_slot* slot = (Struct_140d7a9d0_slot*)&((Struct_140d7a9d0_entries_el*)entries)[bucket];  // src: GUESS (medium)
    Struct_140d7a9d0_storedRef* storedRef;  // src: GUESS (medium)
    if (chainNext == -2) {
        slot->probe = -1;
        GStringLH_CopyConstructHelper(&slot->key, valueSrc->key);
        storedRef = (Struct_140d7a9d0_storedRef*)valueSrc->resourceRef;
        int tag = storedRef->movedTag;  // src: GUESS (medium)
        slot->movedTag = storedRef->movedTag;
        long long refPtr = storedRef->resource;  // src: GUESS (medium)
        slot->resource = refPtr;
        if (!tag && refPtr) {
            storedRef = (Struct_140d7a9d0_storedRef*)GFxResource_AddRef_077d0(refPtr);  // src: GUESS (low)
            slot->homeBucket = bucket;
            return (long long)storedRef;  // src: GUESS (low)
        }
    } else {
        unsigned long long probe = bucket;  // src: GUESS (medium)
        do
            probe = ((Struct_140d7a9d0_entries_2*)entries)->sizeMask & (probe + 1);
        while (((Struct_140d7a9d0_entries_el*)entries)[probe].chainNext != -2);
        Struct_140d7a9d0_otherSlot* otherSlot = (Struct_140d7a9d0_otherSlot*)&((Struct_140d7a9d0_entries_el*)entries)[probe];  // src: GUESS (medium)
        long long homeBucket = slot->homeBucket;  // src: GUESS (medium)
        if ((unsigned long long)homeBucket == bucket) {
            GHashsetCachedNodeEntry_ctor_7af60(&otherSlot->chainNext, &slot->probe);
            storedRef = (Struct_140d7a9d0_storedRef*)GStringLH_HashNode_assign_7cae0(&slot->key, valueSrc);  // src: GUESS (low)
            slot->probe = probe;
        } else {
            s64* prevLink = &((s64*)entries)[(5 * homeBucket + 2)];  // src: GUESS (medium)
            for (long long next = *prevLink; *prevLink != (long long)bucket; next = *prevLink)
                prevLink = &((s64*)entries)[(5 * next + 2)];
            otherSlot->chainNext = chainNext;
            otherSlot->homeBucket = slot->homeBucket;
            GStringLH_CopyConstructHelper(&otherSlot->key, &slot->key);
            int movedTag = slot->movedTag;  // src: GUESS (medium)
            otherSlot->movedTag = movedTag;
            long long movedRef = slot->resource;  // src: GUESS (medium)
            otherSlot->movedRef = movedRef;
            if (!movedTag && movedRef)
                GFxResource_AddRef_077d0(movedRef);
            *prevLink = probe;
            GString_assign_fd1f0(&slot->key, valueSrc->key);
            Struct_140d7a9d0_movedRef* valueRec = valueSrc->resourceRef;  // src: GUESS (medium)
            if (!valueRec->movedTag) {
                long long refPtr2 = valueRec->ref;  // src: GUESS (medium)
                if (refPtr2)
                    GFxResource_AddRef_077d0(refPtr2);
            }
            if (!slot->movedTag) {
                Struct_140d7a9d0_movedRef* refPtr3 = (Struct_140d7a9d0_movedRef*)slot->resource;  // src: GUESS (medium)
                if (refPtr3)
                    GFxResource_Release_07fb0(refPtr3);
            }
            slot->movedTag = valueRec->movedTag;
            storedRef = (Struct_140d7a9d0_storedRef*)valueRec->ref;
            slot->resource = (long long)storedRef;
            slot->probe = -1;
        }
    }
    slot->homeBucket = bucket;
    return (long long)storedRef;  // src: GUESS (low)
}
