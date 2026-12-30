// name: BSTScrapHashMap::Erase  // src: GUESS (confidence: medium) (walks a bucket chain by key, unlinks the matching node, releases its members, decrements the count; )
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409b91a0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b91a0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* boundScript;                        // 08  src: GUESS (medium)
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    void* next;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b91a0_node) == 0x28, "Struct_1409b91a0_node layout");
}

namespace {
// Struct_1409b91a0_prev: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b91a0_prev {
    unsigned char _pad_0[0x20];
    char* sentinel;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1409b91a0_prev) == 0x28, "Struct_1409b91a0_prev layout");
}

namespace {
// Struct_1409b91a0_next: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b91a0_next {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long boundScript;           // 08  src: GUESS (medium)
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long next;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b91a0_next) == 0x28, "Struct_1409b91a0_next layout");
}
extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200
struct BSStringPool__Entry;
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char DAT_1417c8fa0[];  // api-ms-win-crt-runtime-l1-1-0.dll _errno
typedef void* (*sub_100000000000001a1_fn)(void);
#define sub_100000000000001a1 ((sub_100000000000001a1_fn) * (void**)import_errno)
extern "C" char DAT_1417c8fb0[];  // api-ms-win-crt-runtime-l1-1-0.dll _invalid_parameter_noinfo
typedef void (*sub_100000000000001a3_fn)(void);
#define sub_100000000000001a3 ((sub_100000000000001a3_fn) * (void**)import_invalid_parameter_noinfo)
// Erase node with key *key from hash table at table (chain bucket walk, unlink, release members).
extern "C" bool sub_1409b91a0(clib::BSTScatterTable* table /* src: GUESS (medium) */, unsigned int* key /* src: GUESS (medium) */) {
    unsigned int hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, *key);
    char* buckets = (char*)table->entries;  // src: GUESS (medium)
    bool found = false;  // src: GUESS (medium)
    if (buckets) {
        // bucket count is a power of two, so count - 1 is the index mask
        Struct_1409b91a0_node* node = &((Struct_1409b91a0_node*)buckets)[(hash & (table->capacity - 1))];  // src: GUESS (medium)
        if (node->next) {
            Struct_1409b91a0_prev* prev = 0;  // src: GUESS (medium)
            while (*(unsigned*)node != *key) {
                prev = (Struct_1409b91a0_prev*)node;
                node = (Struct_1409b91a0_node*)*(char**)&node->next;
                if ((char*)node == (char*)table->sentinel)
                    return found;  // src: GUESS (low)
            }
            found = true;
            Struct_1409b91a0_next* next = (Struct_1409b91a0_next*)*(char**)&node->next;  // src: GUESS (medium)
            char* sentinel = (char*)table->sentinel;  // src: GUESS (medium)
            if ((char*)next == sentinel) {
                // matched node is the last in its chain: just unlink it
                if (prev)
                    prev->sentinel = sentinel;
                node->next = 0;
                BSFixedString_Release(&node->unk18);
                BSFixedString_Release(&node->unk10);
                BSScript_BoundScript_DecRef(node->boundScript);
            } else {
                // pull the following node's contents into this slot so the bucket head stays in place
                node->next = 0;
                BSFixedString_Release(&node->unk18);
                BSFixedString_Release(&node->unk10);
                BSScript_BoundScript_DecRef(node->boundScript);
                if (next) {
                    node->key = next->key;
                    *(unsigned long long*)&node->boundScript = next->boundScript;
                    node->unk10 = next->unk10;
                    node->unk18 = next->unk18;
                    *(unsigned long long*)&node->next = next->next;
                } else {
                    node->key = 0;
                    node->boundScript = nullptr;
                    node->unk10 = 0;
                    node->unk18 = 0;
                    node->next = nullptr;
                    *(int*)sub_100000000000001a1() = 0x16;
                    sub_100000000000001a3();
                }
                *(void**)&next->next = 0;
            }
            ++table->free;
        }
    }
    return found;  // src: GUESS (low)
}
