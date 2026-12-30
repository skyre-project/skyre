// name: StdMapStringInsertUnique  // src: GUESS (confidence: medium) (lower_bound lookup then memcmp on std::string keys; returns {node,bool} pair, inserting a new node i)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401124e0: std::map<string,...>::insert-unique lookup: find lower-bound via sub_140110ae0; if key already present return {node,false},
// else allocate a node (sub_140112970), link it (sub_1401129d0) and return {node,true}. Result pair is written through a2.
#include "types/Struct_1401105e0.h"
#include <string.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401124e0_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401124e0_v13 {
    unsigned char _pad_0[0x20];
    unsigned char key[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401124e0_v13) == 0x28, "Struct_1401124e0_v13 layout");
}

namespace {
// Struct_1401124e0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401124e0_a2 {
    char* lowerNode;                        // 00  src: GUESS (low)
    char inserted;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1401124e0_a2) == 0x10, "Struct_1401124e0_a2 layout");
}

namespace {
// Struct_1401124e0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401124e0_v7 {
    unsigned char _pad_0[0x20];
    char* key;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned char keyLength[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char keyCapacity[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401124e0_v7) == 0x40, "Struct_1401124e0_v7 layout");
}

extern "C" char DAT_14369ad10[];
extern "C" void std_map_lower_bound(void* map, void** out, Struct_1401105e0* key);  // 140110ae0
extern "C" void* std_Tree_Buynode_12970(void*, void*, void** key);  // 140112970
extern "C" void std_Tree_Insert_hint_129d0(void*, void** out, void* where, void* key, void* node);  // 1401129d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_1401124e0(char* object /* src: GUESS (low) */, Struct_1401124e0_a2* out /* src: GUESS (medium) */, Struct_1401105e0* key /* src: GUESS (medium) */) {
    std_map_lower_bound(object, (void**)&object, key);
    Struct_1401124e0_v7* lowerNode = (Struct_1401124e0_v7*)object;
    if ((char*)lowerNode != *(char**)g_pNode_2) {
        const char* unk20 = (char*)&lowerNode->key;
        if (*(size_t*)&lowerNode->keyCapacity >= 0x10) unk20 = *(const char**)&lowerNode->key;
        const char* keyChars = (char*)key;
        if (*(size_t*)&key->unk18 >= 0x10) keyChars = *(const char**)key;
        size_t whereLength = *(size_t*)&lowerNode->keyLength;
        size_t size = *(size_t*)&key->length;
        if (whereLength < size) size = whereLength;
        int order = memcmp(keyChars, unk20, size);
        if (order) {
            if (order >= 0) {
                out->lowerNode = (char*)lowerNode;
                out->inserted = 0;
                return (char*)out;
            }
        } else if (*(size_t*)&key->length >= whereLength) {
            out->lowerNode = (char*)lowerNode;
            out->inserted = 0;
            return (char*)out;
        }
    }
    object = (char*)key;
    Struct_1401124e0_v13* entry = (Struct_1401124e0_v13*)std_Tree_Buynode_12970(0, 0, (void**)&object);
    std_Tree_Insert_hint_129d0(0, (void**)&object, lowerNode, (char*)&entry->key, entry);
    out->lowerNode = object;
    out->inserted = 1;
    return (char*)out;
}
