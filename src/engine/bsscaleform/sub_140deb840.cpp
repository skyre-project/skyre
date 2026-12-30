// name: BSScaleform::HashTable::Set  // src: GUESS (confidence: low) (hashes an 8-byte key into chained buckets; inserts on miss, otherwise updates the value via sub_140c)
// sub_140deb840: hash an 8-byte key into a chained bucket table; insert key on miss path or update via sub_140cfd1f0.
#include "types/ScaleformHashSetTable.h"
#include "types/Struct_140deb840.h"
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_140deb840_buckets_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140deb840_buckets_el {
    unsigned char unk00[0x10];          // 00  src: SHAPE (embedded object: address only)
    unsigned char nextSlot[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_140deb840_buckets_el) == 0x20, "Struct_140deb840_buckets_el layout");
}

namespace {
// Struct_140deb840_newNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140deb840_newNode {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long mappedString;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140deb840_newNode) == 0x10, "Struct_140deb840_newNode layout");
}

namespace {
// Struct_140deb840_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140deb840_node {
    unsigned long long index;           // 00  src: GUESS (low)
    unsigned long long homeSlot;           // 08  src: GUESS (medium)
    unsigned long long key;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140deb840_node) == 0x18, "Struct_140deb840_node layout");
}

extern "C" void GString_assign_fd1f0(void* self, void* src);  // 140cfd1f0
extern "C" void GHashSetBase_Add(void* a, void* b, void* c, unsigned long long d);  // 140de6c70

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140deb840(Struct_140deb840* table /* src: GUESS (medium) */, unsigned char* key /* src: GUESS (medium) */, unsigned long long* value /* src: GUESS (medium) */) {
    unsigned long long* callArgs[3];  // src: GUESS (medium) (packed key/value pointers for sub_140de6c70)
    unsigned long long hashMiddle = key[2] + 0x1003FULL * key[3];  // src: GUESS (low) (hash partial)
    callArgs[0] = (unsigned long long*)key;
    callArgs[1] = value;
    unsigned long long hashStart = key[1];  // src: GUESS (low) (hash partial)
    unsigned long long hashEnd = hashStart + 0x1003FULL * hashMiddle;  // src: GUESS (low) (hash partial)
    ScaleformHashSetTable* buckets = table->table;  // src: GUESS (medium) (bucket array pointer)
    unsigned long long hash = key[0] + 0x5D02F409D62AEE81ULL * key[6] + 0xD7C3E496A311B1BFULL * key[7] + 0x9B302C28162C613FULL * key[5] + 0xFC5D1543EC5F01ULL * key[4] + 0x1003FULL * hashEnd - 0x514D9AFBC3E934FBULL;  // src: GUESS (medium) (key hash)
    if (!buckets) {
        GHashSetBase_Add(table, table, callArgs, hash);
        return;
    }
    unsigned long long index = hash & buckets->entryCount;  // src: GUESS (medium) (bucket index)
    long long prevIndex = index;  // src: GUESS (low) (chain index)
    Struct_140deb840_node* node = (Struct_140deb840_node*)((Struct_140deb840_buckets_el*)buckets)[index].nextSlot;  // src: GUESS (medium) (bucket node)
    if (node->index == 0xFFFFFFFFFFFFFFFEULL || node->homeSlot != index) {
        GHashSetBase_Add(table, table, callArgs, hash);
        return;
    }
    while (node->homeSlot != index || node->key != *(unsigned long long*)key) {
        prevIndex = node->index;
        if (node->index == 0xFFFFFFFFFFFFFFFFULL) {
            GHashSetBase_Add(table, table, callArgs, hash);
            return;
        }
        node = (Struct_140deb840_node*)((Struct_140deb840_buckets_el*)buckets)[prevIndex].nextSlot;
    }
    if (prevIndex < 0) {
        GHashSetBase_Add(table, table, callArgs, hash);
        return;
    }
    Struct_140deb840_newNode* newNode = (Struct_140deb840_newNode*)((Struct_140deb840_buckets_el*)buckets)[prevIndex + 1].unk00;  // src: GUESS (low) (slot after chain end)
    newNode->key = *(unsigned long long*)key;
    GString_assign_fd1f0(&newNode->mappedString, value);
}
