// name: StringMap_InsertUnique  // src: GUESS (confidence: medium) (lower_bound lookup then compares std::string keys via memcmp, returns {node,false} if present, else )
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140124fa0: std::map<string,...>::insert-unique lookup: find lower-bound via sub_140124460; if key already present return {node,false},
// else allocate a node (sub_140125820), link it (sub_140125880) and return {node,true}. Result pair is written through a2.
#include "types/Struct_140123fa0.h"
#include <string.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140124fa0_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140124fa0_v13 {
    unsigned char _pad_0[0x20];
    unsigned char key[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140124fa0_v13) == 0x28, "Struct_140124fa0_v13 layout");
}

namespace {
// Struct_140124fa0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140124fa0_a2 {
    char* node;                        // 00  src: GUESS (medium)
    char wasInserted;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140124fa0_a2) == 0x10, "Struct_140124fa0_a2 layout");
}

namespace {
// Struct_140124fa0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140124fa0_v7 {
    unsigned char _pad_0[0x20];
    char* keyChars;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned char keyLength[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char keyCapacity[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140124fa0_v7) == 0x40, "Struct_140124fa0_v7 layout");
}

extern "C" char DAT_14369ae40[];
extern "C" void std_Tree_lower_bound(void* map, void** out, Struct_140123fa0* key);  // 140124460
extern "C" void* std_Tree_Buynode_25820(void*, void*, void** key);  // 140125820
extern "C" void std_Tree_Emplace_hint_unique(void*, void** out, void* where, void* key, void* node);  // 140125880

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140124fa0(char* treeRoot /* src: GUESS (medium) */, Struct_140124fa0_a2* out /* src: GUESS (medium) */, Struct_140123fa0* object /* src: GUESS (low) */) {
    std_Tree_lower_bound(treeRoot, (void**)&treeRoot, object);
    Struct_140124fa0_v7* lowerNode = (Struct_140124fa0_v7*)treeRoot;
    if ((char*)lowerNode != *(char**)g_pMapNode) {
        const char* unk20 = (char*)&lowerNode->keyChars;
        if (*(size_t*)&lowerNode->keyCapacity >= 0x10) unk20 = *(const char**)&lowerNode->keyChars;
        const char* keyChars = (char*)object;
        if (*(size_t*)&object->capacity >= 0x10) keyChars = *(const char**)object;
        size_t whereLength = *(size_t*)&lowerNode->keyLength;
        size_t size = *(size_t*)&object->length;
        if (whereLength < size) size = whereLength;
        int order = memcmp(keyChars, unk20, size);
        if (order) {
            if (order >= 0) {
                out->node = (char*)lowerNode;
                out->wasInserted = 0;
                return (char*)out;
            }
        } else if (*(size_t*)&object->length >= whereLength) {
            out->node = (char*)lowerNode;
            out->wasInserted = 0;
            return (char*)out;
        }
    }
    treeRoot = (char*)object;
    Struct_140124fa0_v13* staticInitRecord = (Struct_140124fa0_v13*)std_Tree_Buynode_25820(0, 0, (void**)&treeRoot);
    std_Tree_Emplace_hint_unique(0, (void**)&treeRoot, lowerNode, (char*)&staticInitRecord->key, staticInitRecord);
    out->node = treeRoot;
    out->wasInserted = 1;
    return (char*)out;
}
