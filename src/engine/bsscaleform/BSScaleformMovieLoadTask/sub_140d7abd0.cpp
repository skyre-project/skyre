// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (open-addressed hash insert with grow-on-load, chained 0x18-byte nodes, displacement relinking, retur)
// sub_140d7abd0: hash-table insert (open addressing, 0x18-byte nodes, grow-on-load) returning the new/moved value slot
#include "types/Struct_140d7abd0.h"
#include "types/GStringDH.h"
#include "skd_ints.h"

namespace {
// Struct_140d7abd0_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d7abd0_unk00 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7abd0_unk00) == 0x10, "Struct_140d7abd0_unk00 layout");
}

struct GString;

namespace {
// Struct_140d7abd0_tbl_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d7abd0_tbl_el {
    unsigned char unk00[0x10];          // 00  src: SHAPE (embedded object: address only)
    unsigned long long chainNext;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7abd0_tbl_el) == 0x18, "Struct_140d7abd0_tbl_el layout");
}

namespace {
// Struct_140d7abd0_dstNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7abd0_dstNode {
    unsigned char _pad_0[0x10];
    unsigned long long probe;           // 10  src: GUESS (low)
    unsigned long long homeBucket;           // 18  src: GUESS (medium)
    unsigned long long key;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7abd0_dstNode) == 0x28, "Struct_140d7abd0_dstNode layout");
}

extern "C" unsigned long long* GString_ctor_fc640(GString* self, void* src);  // 140cfc640
extern "C" void GString_assign_fd1f0(void* self, void* src);  // 140cfd1f0
extern "C" void BSTScatterTable_Resize_84290(unsigned long long** table /* src: GUESS (medium) */, unsigned long long* ctx /* src: GUESS (low) */, unsigned long long newSize /* src: GUESS (medium) */, unsigned long long* allocCtx /* src: GUESS (low) */);  // 140d84290

extern "C" unsigned long long* sub_140d7abd0(GStringDH* table /* src: GUESS (medium) */, GStringDH* ctx /* src: GUESS (low) */, GStringDH* valueSrc /* src: GUESS (medium) */, u64 hash /* src: GUESS (medium) */) {
    Struct_140d7abd0* oldTable = (Struct_140d7abd0*)table->HeapTypeBits;  // src: GUESS (medium)
    unsigned long long newSize;  // src: GUESS (low)
    unsigned long long bucket;  // src: GUESS (medium)
    Struct_140d7abd0* tbl;  // src: GUESS (medium)
    unsigned long long* slot;  // src: GUESS (medium)
    if (oldTable) {
        newSize = oldTable->hashMask;
        if (5ULL * oldTable->entryCount <= 4 * newSize + 4)
            goto L6;
        newSize = 2 * newSize + 2;
    } else {
        newSize = 8;
    }
    BSTScatterTable_Resize_84290((unsigned long long**)table, (unsigned long long*)ctx, newSize, (unsigned long long*)ctx);
L6:
    bucket = ((Struct_140d7abd0_unk00*)table->HeapTypeBits)->sizeMask & hash;
    ++((unsigned long long*)table->HeapTypeBits)[0];
    tbl = (Struct_140d7abd0*)table->HeapTypeBits;
    {
        unsigned long long key = ((Struct_140d7abd0_tbl_el*)tbl)[bucket].chainNext;  // src: GUESS (medium)
        Struct_140d7abd0_dstNode* node = (Struct_140d7abd0_dstNode*)((Struct_140d7abd0_tbl_el*)tbl)[bucket].unk00;  // src: GUESS (medium)
        if (key == 0xFFFFFFFFFFFFFFFEULL) {
            // empty bucket: claim it directly
            node->probe = 0xFFFFFFFFFFFFFFFFULL;
            slot = GString_ctor_fc640((GString*)&node->key, valueSrc);  // src: GUESS (low)
            node->homeBucket = bucket;
        } else {
            unsigned long long probe = bucket;  // src: GUESS (low)
            u64 mask = tbl->hashMask;  // src: GUESS (medium)
            Struct_140d7abd0_dstNode* dstNode;  // src: GUESS (low)
            unsigned long long homeBucket;  // src: GUESS (low)
            u64* prev;  // src: GUESS (low)
            do {
                probe = mask & (probe + 1);
            } while (((Struct_140d7abd0_tbl_el*)tbl)[probe].chainNext != 0xFFFFFFFFFFFFFFFEULL);
            dstNode = (Struct_140d7abd0_dstNode*)((Struct_140d7abd0_tbl_el*)tbl)[probe].unk00;
            homeBucket = node->homeBucket;
            if (homeBucket == bucket) {
                // occupant belongs to its home bucket: move the new key to the free slot
                dstNode->probe = key;
                dstNode->homeBucket = node->homeBucket;
                GString_ctor_fc640((GString*)&dstNode->key, &node->key);
                GString_assign_fd1f0(&node->key, valueSrc);
                node->probe = probe;
            } else {
                // occupant is displaced: relink its predecessor chain to the moved node
                prev = &((unsigned long long*)tbl)[3 * homeBucket + 2];
                while (*prev != bucket)
                    prev = &((unsigned long long*)tbl)[3 * *prev + 2];
                dstNode->probe = key;
                dstNode->homeBucket = node->homeBucket;
                GString_ctor_fc640((GString*)&dstNode->key, &node->key);
                *prev = probe;
                GString_assign_fd1f0(&node->key, valueSrc);
                node->probe = 0xFFFFFFFFFFFFFFFFULL;
            }
            node->homeBucket = bucket;
        }
    }
    return slot;  // src: GUESS (low)
}
