// name: GHashSetBase<GHashNode<GASString,GASMember>>::findIndex_NoCase  // src: GUESS (confidence: medium) (the index of a name in the chained table by its lower case node, or -1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d10c40: chained hash-table lookup over 0x30-byte buckets; returns entry index or -1.
#include "types/GASStringNode.h"
#include "types/GHashSetBase__TableType.h"

namespace {
// Struct_140d10c40_unk10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d10c40_unk10_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140d10c40_v2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d10c40_v2_2 {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d10c40_v2_2) == 0x18, "Struct_140d10c40_v2_2 layout");
}

namespace {
// Struct_140d10c40_v9: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d10c40_v9 {
    unsigned char _pad_0[0x8];
    char* keyNode;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d10c40_v9) == 0x10, "Struct_140d10c40_v9 layout");
}

typedef unsigned long long u64;
extern "C" void GASString_ResolveLowercase_Impl(u64* self);  // 140d0aa20
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" u64 sub_140d10c40(u64* members /* src: GUESS (medium) */, u64* searchKey /* src: GUESS (high) */) {
    GHashSetBase__TableType* hashTable = (GHashSetBase__TableType*)*members;
    if (!hashTable)
        return 0xFFFFFFFFFFFFFFFFull;
    u64 unk08 = hashTable->SizeMask;
    u64 homeSlot = (u64) * (unsigned*)&((GASStringNode*)(*(char**)*searchKey))->HashFlags & unk08;
    u64 result = homeSlot;
    u64* entry = (u64*)&((Struct_140d10c40_unk10_el*)(((Struct_140d10c40_v2_2*)hashTable)->entries))[homeSlot];
    if (entry[0] == 0xFFFFFFFFFFFFFFFEull ||
        ((u64) * (unsigned*)&((GASStringNode*)(((Struct_140d10c40_v9*)entry)->keyNode))->HashFlags & unk08) != homeSlot)
        return 0xFFFFFFFFFFFFFFFFull;
    for (;;) {
        u64 candidate = entry[1];
        if (((u64)((GASStringNode*)candidate)->HashFlags & (u64)hashTable->SizeMask) == homeSlot) {
            u64 searchedNode = *searchKey;
            if (!((GASStringNode*)candidate)->pLower) {
                GASString_ResolveLowercase_Impl((u64*)candidate);
                candidate = entry[1];
            }
            if (*(u64*)&((GASStringNode*)(*(u64*)searchedNode))->pLower == (unsigned long long)((GASStringNode*)candidate)->pLower)
                break;
        }
        result = entry[0];
        if (entry[0] == 0xFFFFFFFFFFFFFFFFull)
            return 0xFFFFFFFFFFFFFFFFull;
        hashTable = (GHashSetBase__TableType*)*members;
        entry = (u64*)&((Struct_140d10c40_unk10_el*)(((Struct_140d10c40_v2_2*)hashTable)->entries))[result];
    }
    return result;
}
