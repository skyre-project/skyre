// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (open-addressing insert with chain relocation, grows on load factor, returns value pointer; generic t)
// flags: -Ot
// sub_140d59ac0: hash-table insert (open addressing with chaining, 0x20-byte nodes; relocates a colliding node that
// is not in its home bucket); grows the table when load exceeds 4/5. Returns the value pointer a3[1].
#include "types/Struct_140d59ac0.h"
#include "types/Struct_140d5d610.h"
#include "skd_ints.h"

namespace {
// Struct_140d59ac0_nodes_el: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140d59ac0_nodes_el {
    unsigned char unk00[0x10];          // 00
    unsigned long long chainNext;           // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];         // 18
};
}

namespace {
// Struct_140d59ac0_nodes: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d59ac0_nodes {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d59ac0_nodes) == 0x10, "Struct_140d59ac0_nodes layout");
}

namespace {
// Struct_140d59ac0_freeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d59ac0_freeNode {
    unsigned char _pad_0[0x10];
    unsigned long long freeIndex;           // 10  src: GUESS (low)
    unsigned long long homeBucket;           // 18  src: GUESS (medium)
    unsigned long long key;           // 20  src: GUESS (medium)
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140d59ac0_freeNode) == 0x30, "Struct_140d59ac0_freeNode layout");
}

namespace {
// Struct_140d59ac0_kv: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d59ac0_kv {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long valuePtr;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d59ac0_kv) == 0x10, "Struct_140d59ac0_kv layout");
}

extern "C" void GHashSetBase_GStringLH_HashNode_unsigned_int_SetRawCapacity(void* self, void* a2, unsigned long long n, void* a4);  // 140d67660
extern "C" void GString_assign_fd1f0(void* self, void* src);  // 140cfd1f0
extern "C" unsigned long long GStringLH_CopyConstructHelper(void* out, void* src);  // 140cfe4b0

extern "C" unsigned int* sub_140d59ac0(Struct_140d5d610* table /* src: GUESS (medium) */, Struct_140d5d610* ctx /* src: GUESS (low) */, Struct_140d59ac0_kv* kv /* src: GUESS (medium) */, u64 hash /* src: GUESS (medium) */) {
    Struct_140d59ac0* block = (Struct_140d59ac0*)table->table;  // src: GUESS (medium) table storage header
    u64 newCapacity;  // src: GUESS (medium) new bucket count when growing
    if (block) {
        unsigned long long bucketMask = block->sizeMask;  // src: GUESS (medium) mask of bucket count
        if (5ULL * block->unk00 <= (unsigned long long)(4 * bucketMask + 4))
            goto L6;
        newCapacity = 2 * bucketMask + 2;
    } else {
        newCapacity = 8;
    }
    GHashSetBase_GStringLH_HashNode_unsigned_int_SetRawCapacity(table, ctx, newCapacity, ctx);
L6:
    Struct_140d59ac0* header = (Struct_140d59ac0*)table->table;  // src: GUESS (medium) reloaded after grow
    unsigned long long home = header->sizeMask & hash;  // src: GUESS (medium) home bucket index
    ++header->unk00;
    char* nodes = (char*)table->table;  // src: GUESS (medium) node array base
    Struct_140d59ac0_freeNode* homeNode = (Struct_140d59ac0_freeNode*)&((Struct_140d59ac0_nodes_el*)nodes)[home];  // src: GUESS (medium) node at home bucket
    unsigned long long storedKey = homeNode->freeIndex;  // src: GUESS (medium) chain link / key state
    unsigned int* valuePtr;  // src: GUESS (high) returned value pointer
    if (storedKey == 0xFFFFFFFFFFFFFFFEULL) {
        homeNode->freeIndex = 0xFFFFFFFFFFFFFFFFULL;
        GStringLH_CopyConstructHelper(&homeNode->key, (unsigned long long*)kv->key);
        valuePtr = (unsigned int*)kv->valuePtr;
        homeNode->unk28 = *valuePtr;
        homeNode->homeBucket = home;
    } else {
        unsigned long long freeIdx = home;  // src: GUESS (medium) probe for a free node
        do {
            freeIdx = ((Struct_140d59ac0_nodes*)nodes)->sizeMask & (freeIdx + 1);
        } while (((Struct_140d59ac0_nodes_el*)nodes)[freeIdx].chainNext != 0xFFFFFFFFFFFFFFFEULL);
        unsigned long long occupantHome = homeNode->homeBucket;  // src: GUESS (medium) home index of colliding node
        Struct_140d59ac0_freeNode* freeNode = (Struct_140d59ac0_freeNode*)&((Struct_140d59ac0_nodes_el*)nodes)[freeIdx];  // src: GUESS (medium) free node found by probe
        if (occupantHome == home) {
            freeNode->freeIndex = storedKey;
            freeNode->homeBucket = homeNode->homeBucket;
            GStringLH_CopyConstructHelper(&freeNode->key, &homeNode->key);
            freeNode->unk28 = homeNode->unk28;
            GString_assign_fd1f0(&homeNode->key, (unsigned long long*)kv->key);
            valuePtr = (unsigned int*)kv->valuePtr;
            homeNode->unk28 = *valuePtr;
            homeNode->freeIndex = freeIdx;
        } else {
            u64* link = (u64*)&((Struct_140d59ac0_nodes_el*)nodes)[occupantHome].chainNext;  // src: GUESS (medium) chain walk to predecessor
            while (*link != home)
                link = (u64*)&((Struct_140d59ac0_nodes_el*)nodes)[*link].chainNext;
            freeNode->freeIndex = storedKey;
            freeNode->homeBucket = homeNode->homeBucket;
            GStringLH_CopyConstructHelper(&freeNode->key, &homeNode->key);
            freeNode->unk28 = homeNode->unk28;
            *link = freeIdx;
            GString_assign_fd1f0(&homeNode->key, (unsigned long long*)kv->key);
            valuePtr = (unsigned int*)kv->valuePtr;
            homeNode->unk28 = *valuePtr;
            homeNode->freeIndex = 0xFFFFFFFFFFFFFFFFULL;
        }
        homeNode->homeBucket = home;
    }
    return valuePtr;  // src: GUESS (low)
}
