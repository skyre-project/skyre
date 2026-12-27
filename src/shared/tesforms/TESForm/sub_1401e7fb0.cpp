// name: BSTHashMap_RemoveKey  // src: GUESS (confidence: medium) (unlinks a key's node from a bucket chain, writes its value to outValue, returns found flag)
// remove key from hash map (bucket array at +0x28, stride 0x18, sentinel at +0x18); out = value
#include "types/_nested.h"
#include <string.h>
#include "skd_ints.h"

namespace {
// Struct_1401e7fb0_node: one bucket entry as this function reads it; src: SHAPE (class not known)
struct Struct_1401e7fb0_node {
    int key;                            // 00
    unsigned char _pad_04[0x4];         // 04
    long long val;                      // 08
    Struct_1401e7fb0_node* next;        // 10
};
static_assert(sizeof(Struct_1401e7fb0_node) == 0x18, "Struct_1401e7fb0_node layout");
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned*, int);  // 140ce2570

// body: MUDCRAB (unmapped/support/Function_1e7fb0.cpp)
extern "C" bool sub_1401e7fb0(clib::BSTScatterTable* map /* src: GUESS (medium) */, int* key /* src: GUESS (medium) */, s64* outValue /* src: GUESS (medium) */) {
    unsigned hash[2];  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(hash, *key);
    bool found = false;  // src: GUESS (high)
    Struct_1401e7fb0_node* entries = (Struct_1401e7fb0_node*)map->entries;  // src: GUESS (medium)
    if (entries != nullptr) {
        Struct_1401e7fb0_node* cur = &entries[(map->capacity - 1U) & hash[0]];  // src: GUESS (medium)
        if (cur->next != nullptr) {
            Struct_1401e7fb0_node* prev = nullptr;  // src: GUESS (medium)
            int wanted = *key;
            do {
                if (cur->key == wanted) {
                    *outValue = cur->val;
                    found = true;
                    Struct_1401e7fb0_node* next = cur->next;  // src: GUESS (medium)
                    Struct_1401e7fb0_node* sent = (Struct_1401e7fb0_node*)map->sentinel;
                    if (next == sent) {
                        if (prev != nullptr) {
                            prev->next = sent;
                        }
                        cur->next = nullptr;
                    } else {
                        cur->next = nullptr;
                        memcpy_s(cur, sizeof(Struct_1401e7fb0_node), next, sizeof(Struct_1401e7fb0_node));
                        next->next = nullptr;
                    }
                    *(int*)&map->free += 1;
                } else {
                    prev = cur;
                    cur = cur->next;
                }
            } while (!found && cur != (Struct_1401e7fb0_node*)map->sentinel);
        }
    }
    return found;
}
