// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (open-addressed node table with free-slot probing, chain relocation on collision, key/flags/payload r)
// sub_140d7a0d0: hash-map insert of a {key,int,int,ptr} record into a 0x20-byte-node table (relocates colliding chain node).
#include "types/Struct_140d7a0d0.h"
#include "skd_ints.h"

namespace {
// Struct_140d7a0d0_nodes_el: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140d7a0d0_nodes_el {
    unsigned char unk00[0x10];          // 00
    unsigned long long nextInChain;           // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];         // 18
};
}

namespace {
// Struct_140d7a0d0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d7a0d0_unk00 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7a0d0_unk00) == 0x10, "Struct_140d7a0d0_unk00 layout");
}

namespace {
struct Struct_140d7a0d0_nodes;
}

// Opaque_140d7a0d0_newPayload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d7a0d0_newPayload;

namespace {
// Struct_140d7a0d0_freeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7a0d0_freeNode {
    unsigned char _pad_0[0x10];
    unsigned long long nextInChain;           // 10  src: GUESS (medium)
    unsigned int keyHash;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    unsigned int flags;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* slotPayload;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140d7a0d0_freeNode) == 0x30, "Struct_140d7a0d0_freeNode layout");
}

namespace {
// Struct_140d7a0d0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7a0d0_table {
    Struct_140d7a0d0_nodes* nodes;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140d7a0d0_table) == 0x8, "Struct_140d7a0d0_table layout");
}
extern "C" unsigned long long GHashSetBase_CheckExpand_7e8e0(void* self, void*);  // 140d7e8e0
extern "C" long long GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" long long GHashNode_assign_7c9c0(void* dst, Struct_140d7a0d0* src);  // 140d7c9c0
extern "C" void GFxResource_Release_07fb0(void* self);  // 140d07fb0

extern "C" long long sub_140d7a0d0(Struct_140d7a0d0_table* table /* src: GUESS (medium) */, long long sizeHint /* src: GUESS (low) */, Struct_140d7a0d0* record /* src: GUESS (medium) */, unsigned long long hashMask /* src: GUESS (medium) */) {
    long long retval;  // src: GUESS (medium)
    GHashSetBase_CheckExpand_7e8e0(table, (void*)sizeHint);
    unsigned long long bucket = ((Struct_140d7a0d0_unk00*)table->nodes)->sizeMask & hashMask;  // src: GUESS (medium)
    ++*(unsigned long long*)table->nodes;
    char* nodes = (char*)table->nodes;  // src: GUESS (medium)
    Struct_140d7a0d0_freeNode* slot = (Struct_140d7a0d0_freeNode*)&((Struct_140d7a0d0_nodes_el*)nodes)[bucket];  // src: GUESS (medium)
    unsigned long long slotNext = slot->nextInChain;  // src: GUESS (low)
    if (slotNext == 0xFFFFFFFFFFFFFFFEull) {
        slot->nextInChain = 0xFFFFFFFFFFFFFFFFull;
        slot->keyHash = record->resourceId;
        unsigned flags = record->handleType;  // src: GUESS (low)
        retval = flags;
        slot->flags = flags;
        Opaque_140d7a0d0_newPayload* payload = (Opaque_140d7a0d0_newPayload*)*(void**)&record->resource;  // src: GUESS (low)
        slot->slotPayload = payload;
        if (!flags) {
            if (payload)
                return GFxResource_AddRef_077d0(payload);
        }
    } else {
        unsigned long long capMask = ((Struct_140d7a0d0_unk00*)nodes)->sizeMask;  // src: GUESS (low)
        unsigned long long probe = bucket;  // src: GUESS (low)
        do {
            probe = capMask & (probe + 1);
        } while (((Struct_140d7a0d0_nodes_el*)nodes)[probe].nextInChain != 0xFFFFFFFFFFFFFFFEull);
        Struct_140d7a0d0_freeNode* freeNode = (Struct_140d7a0d0_freeNode*)&((Struct_140d7a0d0_nodes_el*)nodes)[probe];  // src: GUESS (medium)
        unsigned keyHash = slot->keyHash;  // src: GUESS (low)
        unsigned long long homeBucket = capMask & ((unsigned long long)keyHash ^ ((unsigned long long)keyHash >> 8));  // src: GUESS (low)
        if (homeBucket == bucket) {
            freeNode->nextInChain = slotNext;
            freeNode->keyHash = slot->keyHash;
            unsigned savedFlags = slot->flags;  // src: GUESS (low)
            freeNode->flags = savedFlags;
            Opaque_140d7a0d0_newPayload* savedPayload = (Opaque_140d7a0d0_newPayload*)slot->slotPayload;  // src: GUESS (low)
            freeNode->slotPayload = savedPayload;
            if (!savedFlags && savedPayload)
                GFxResource_AddRef_077d0(savedPayload);
            retval = GHashNode_assign_7c9c0(&slot->keyHash, record);  // src: GUESS (low)
            slot->nextInChain = probe;
        } else {
            u64* link = (u64*)&((Struct_140d7a0d0_nodes_el*)nodes)[homeBucket].nextInChain;  // src: GUESS (low)
            for (unsigned long long nextIdx = *link; *link != bucket; nextIdx = *link)  // src: GUESS (low)
                link = (u64*)&((Struct_140d7a0d0_nodes_el*)nodes)[nextIdx].nextInChain;
            freeNode->nextInChain = slotNext;
            freeNode->keyHash = slot->keyHash;
            unsigned savedFlags2 = slot->flags;  // src: GUESS (low)
            freeNode->flags = savedFlags2;
            Opaque_140d7a0d0_newPayload* savedPayload2 = (Opaque_140d7a0d0_newPayload*)slot->slotPayload;  // src: GUESS (low)
            freeNode->slotPayload = savedPayload2;
            if (!savedFlags2 && savedPayload2)
                GFxResource_AddRef_077d0(savedPayload2);
            *link = probe;
            slot->keyHash = record->resourceId;
            if (!record->handleType) {
                Opaque_140d7a0d0_newPayload* recPayload = (Opaque_140d7a0d0_newPayload*)*(void**)&record->resource;  // src: GUESS (low)
                if (recPayload)
                    GFxResource_AddRef_077d0(recPayload);
            }
            if (!slot->flags) {
                Opaque_140d7a0d0_newPayload* slotPayload = (Opaque_140d7a0d0_newPayload*)slot->slotPayload;  // src: GUESS (low)
                if (slotPayload)
                    GFxResource_Release_07fb0(slotPayload);
            }
            slot->flags = record->handleType;
            Opaque_140d7a0d0_newPayload* newPayload = (Opaque_140d7a0d0_newPayload*)*(void**)&record->resource;  // src: GUESS (low)
            slot->slotPayload = newPayload;
            retval = (long long)newPayload;
            slot->nextInChain = 0xFFFFFFFFFFFFFFFFull;
        }
    }
    return retval;  // src: GUESS (low)
}
