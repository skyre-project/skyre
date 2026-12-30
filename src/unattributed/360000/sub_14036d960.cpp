// name: BSTHashMap_Find  // src: GUESS (confidence: medium) (bucket chain with next at +0, key at +8, value at +0x10; returns node value)
// Hash-table lookup at this+0x118: hash key via vtbl[1], walk bucket chain comparing via vtbl[2], return node value.
#include "types/SettingT.h"

namespace {
// Struct_14036d960_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14036d960_self {
    unsigned char _pad_0[0x118];
    unsigned char unk118[0x8];  // 118  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14036d960_self) == 0x120, "Struct_14036d960_self layout");
}

namespace {
// Struct_14036d960_map: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14036d960_map {
    unsigned char _pad_0[0x10];
    char* buckets;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14036d960_map) == 0x18, "Struct_14036d960_map layout");
}

namespace {
struct Struct_14036d960_node;
}

namespace {
// Struct_14036d960_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14036d960_node {
    Struct_14036d960_node* next;       // 00  src: GUESS (medium)
    void* unk08;                        // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_14036d960_node) == 0x18, "Struct_14036d960_node layout");
}
extern "C" SettingT* sub_14036d960(Struct_14036d960_self* self /* src: GUESS (high) */, long long key /* src: GUESS (medium) */) {
    Struct_14036d960_map* map = (Struct_14036d960_map*)&self->unk118;  // src: GUESS (medium) hash table sub-object
    unsigned bucketIdx = (*(unsigned (**)(void*))(*(char**)map + 8))(map);  // src: GUESS (low) bucket index from hash of key
    char* buckets = map->buckets;  // src: GUESS (medium) bucket array
    Struct_14036d960_node* node = (Struct_14036d960_node*)*(char**)(buckets + 8ULL * bucketIdx);  // src: GUESS (medium) chain head
    if (!node)
        return nullptr;
    // Compare each chain entry's key with the lookup key until a match is found.
    while (!(*(unsigned char (**)(void*, long long, void*))(*(char**)map + 0x10))(map, key, node->unk08)) {
        node = node->next;
        if (!node)
            return nullptr;
    }
    return (SettingT*)(node->unk10);
}
