// name: HashTable::FindAndErase  // src: GUESS (confidence: medium) (looks up key, copies node value out, unlinks node)
// Hash-table find-and-erase: looks up key *key_ptr, copies the node value into out_value, unlinks the node, returns found.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_1414ccf20_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414ccf20_node_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414ccf20_node_2) == 0x18, "Struct_1414ccf20_node_2 layout");
}

namespace {
// Struct_1414ccf20_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ccf20_next {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_1414ccf20_next) == 0x20, "Struct_1414ccf20_next layout");
}

namespace {
// Struct_1414ccf20_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ccf20_node {
    unsigned long long unk00;           // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    void* next;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1414ccf20_node) == 0x20, "Struct_1414ccf20_node layout");
}

namespace {
// Struct_1414ccf20_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ccf20_prev {
    unsigned char _pad_0[0x18];
    char* sentinel;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1414ccf20_prev) == 0x20, "Struct_1414ccf20_prev layout");
}

namespace {
// Struct_1414ccf20_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414ccf20_table {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    void* sentinel;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    void* buckets;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1414ccf20_table) == 0x30, "Struct_1414ccf20_table layout");
}

extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" int* BSTSmallSharedArray_assign(void* dst, void* src);  // 1414c7d60
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" unsigned char sub_1414ccf20(Struct_1414ccf20_table* self, u64* key_ptr /* src: GUESS (medium) */, int* out_value /* src: GUESS (medium) */) {
    Struct_1414ccf20_table* table = self;  // src: GUESS (medium) table base
    unsigned hash;  // src: GUESS (medium) CRC32 of key
    BSCRC32_CRC_8Bytes(&hash, *key_ptr);
    char* buckets = (char*)table->buckets;  // src: GUESS (medium) bucket array
    unsigned char found = 0;  // src: GUESS (high) return flag
    if (!buckets)
        return 0;
    unsigned long long bucket_index = (unsigned long long)hash & (unsigned long long)(table->unk0C - 1);  // src: GUESS (medium)
    Struct_1414ccf20_node* node = &((Struct_1414ccf20_node*)buckets)[bucket_index];  // src: GUESS (medium) current node
    if (!node->next)
        return 0;
    unsigned long long key = *key_ptr;  // src: GUESS (high)
    Struct_1414ccf20_prev* prev = 0;  // src: GUESS (medium) predecessor in chain
    while (node->unk00 != key) {
        prev = (Struct_1414ccf20_prev*)node;
        node = (Struct_1414ccf20_node*)node->next;
        if ((char*)node == (char*)table->sentinel)
            return found;  // src: GUESS (low)
    }
    BSTSmallSharedArray_assign(out_value, &node->unk08);
    char* sentinel = (char*)table->sentinel;  // src: GUESS (medium) chain end marker
    found = 1;
    Struct_1414ccf20_next* next = (Struct_1414ccf20_next*)node->next;  // src: GUESS (medium) successor of node
    if ((char*)next == sentinel) {
        if (prev)
            prev->sentinel = sentinel;
        node->next = 0;
        if (node->unk08 == 1) {
            node->unk10 &= ~1ull;
            BSScript_Object_ReleaseHeld(&node->unk10);
        }
    } else {
        node->next = 0;
        if (node->unk08 == 1) {
            node->unk10 &= ~1ull;
            BSScript_Object_ReleaseHeld(&node->unk10);
        }
        if (next) {
            *(__m128i*)node = *(__m128i*)next;
            *(__m128i*)((Struct_1414ccf20_node_2*)node)->unk10 = *(__m128i*)&next->unk10;
        } else {
            node->unk00 = 0;
            *(unsigned long long*)&node->unk08 = 0;
            node->unk10 = 0;
            node->next = 0;
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
        next->unk18 = 0;
    }
    ++table->unk10;
    return found;  // src: GUESS (low)
}
