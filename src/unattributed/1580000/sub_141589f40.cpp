// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (hash-slot chain walk overwrites existing key or claims free slot; grows via sub_14158a210)
// sub_141589f40 -- scatter-table insert-or-assign: finds key *a2 in the chain at hash slot, overwrites its value with *a3,
// else claims a free slot (moving the colliding node if it is not in its home chain) and links it; grows via sub_14158a210.
#include "record_of.h"
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_141589f40_collideHome: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141589f40_collideHome {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141589f40_collideHome) == 0x18, "Struct_141589f40_collideHome layout");
}

namespace {
// Struct_141589f40_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141589f40_cursor {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141589f40_cursor) == 0x18, "Struct_141589f40_cursor layout");
}

namespace {
// Struct_141589f40_homeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141589f40_homeNode {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long mappedValue;                    // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141589f40_homeNode) == 0x18, "Struct_141589f40_homeNode layout");
}

namespace {
// Struct_141589f40_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141589f40_node {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long mappedValue;                    // 08  src: GUESS (medium)
    char* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141589f40_node) == 0x18, "Struct_141589f40_node layout");
}

extern "C" void BSScatterTable_Grow_8a210(char* self, int* key);  // 14158a210

extern "C" char sub_141589f40(clib::BSTScatterTableBody* self /* src: GUESS (high) */, int* key /* src: GUESS (high) */, s64* value /* src: GUESS (high) */) {
    int keyVal = *key;  // src: GUESS (medium)
    int* origKey = key;  // src: GUESS (medium) -- key pointer kept for comparisons after key is reused as a node
    char* entries;  // src: GUESS (medium) -- base of the node array at self+0x20
    int mask;  // src: GUESS (medium) -- bucket count minus one
    unsigned long long bucket;  // src: GUESS (medium) -- hash slot index
    Struct_141589f40_homeNode* homeNode;  // src: GUESS (medium) -- node at the hash slot
    Struct_141589f40_node* node;  // src: GUESS (medium) -- chain cursor
    int freeCount;  // src: GUESS (medium) -- count of free slots at self+8
    unsigned int freeIndex;  // src: GUESS (medium) -- free-slot scan cursor
    int* candidate;  // src: GUESS (medium) -- free node found by the scan
    Struct_141589f40_collideHome* collideHome;  // src: GUESS (medium) -- home bucket of the colliding node
    Struct_141589f40_cursor* cursor;  // src: GUESS (medium) -- walks the collider's chain
    long long savedNext;  // src: GUESS (medium) -- old chain link saved before relinking
    long long savedFree;  // src: GUESS (low) -- old free-list head at self+0x10
    long long savedHead;  // src: GUESS (low) -- old free-list head at self+0x10

restart:
    entries = (char*)self->entries;
    if (!entries) {
        BSScatterTable_Grow_8a210((char*)self, key);
        goto restart;
    }
    mask = self->capacity - 1;
    bucket = keyVal & (unsigned)mask;
    homeNode = (Struct_141589f40_homeNode*)&((Struct_Holder_cap_el*)entries)[bucket];
    if (homeNode->next) {
        node = (Struct_141589f40_node*)homeNode;
        do {
            if (node->key == *origKey) {
                node->mappedValue = *value;
                return 1;
            }
            node = (Struct_141589f40_node*)node->next;
        } while ((char*)node != (char*)self->sentinel);
        freeCount = self->free;
        key = nullptr;
        if (!freeCount) {
            BSScatterTable_Grow_8a210((char*)self, key);
            goto restart;
        }
        freeIndex = self->good;
        do {
            freeIndex = (unsigned)mask & (freeIndex - 1);
            self->good = freeIndex;
            candidate = (int*)&((Struct_Holder_cap_el*)entries)[freeIndex];
            if (*(long long*)&((HashTableSlot*)candidate)->next)
                candidate = key;
            key = candidate;
        } while (!candidate);
        self->free = freeCount - 1;
        collideHome = (Struct_141589f40_collideHome*)&((Struct_Holder_cap_el*)entries)[((unsigned)mask & (unsigned int)homeNode->key)];
        if ((char*)homeNode == (char*)collideHome) {
            savedNext = homeNode->next;
            *key = *origKey;
            *(long long*)&((HashTableSlot*)key)->value = *value;
            *(long long*)&((HashTableSlot*)key)->next = savedNext;
            homeNode->next = (long long)key;
        } else {
            for (cursor = (Struct_141589f40_cursor*)collideHome->next; (char*)cursor != (char*)homeNode; cursor = (Struct_141589f40_cursor*)cursor->next)
                collideHome = (Struct_141589f40_collideHome*)cursor;
            *(unsigned long long*)key = *(unsigned long long*)homeNode;
            *(unsigned long long*)&((HashTableSlot*)key)->value = homeNode->mappedValue;
            *(long long*)&((HashTableSlot*)key)->next = homeNode->next;
            *(long long*)&collideHome->next = (long long)key;
            savedHead = (long long)self->sentinel;
            homeNode->key = *origKey;
            homeNode->mappedValue = *value;
            homeNode->next = savedHead;
        }
    } else {
        savedFree = (long long)self->sentinel;
        homeNode->key = *origKey;
        homeNode->mappedValue = *value;
        homeNode->next = savedFree;
        --*(int*)&self->free;
    }
    return 1;
}
