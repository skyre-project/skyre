// name: GetOrCreateStaticMapEntry  // src: GUESS (confidence: low) (red-black tree key search on header at DAT+8, inserts node if missing, returns value at node+0x28)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140113c00_nn: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140113c00_nn {
    unsigned char _pad_0[0x20];
    unsigned long long key;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140113c00_nn) == 0x28, "Struct_140113c00_nn layout");
}

namespace {
// Struct_140113c00_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140113c00_v2 {
    unsigned char _pad_0[0x8];
    char* root;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    unsigned long long key;           // 20  src: GUESS (medium)
    unsigned char mappedValue[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140113c00_v2) == 0x30, "Struct_140113c00_v2 layout");
}

namespace {
// Struct_140113c00_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140113c00_v3 {
    char* left;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* right;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned long long key;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140113c00_v3) == 0x28, "Struct_140113c00_v3 layout");
}

namespace {
// Struct_140113c00_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140113c00_v7 {
    unsigned char _pad_0[0x28];
    unsigned char mappedValue[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140113c00_v7) == 0x30, "Struct_140113c00_v7 layout");
}
extern "C" char* DAT_14369ad38;
extern "C" char* StringInternMap_CreateNode(void* a, void* b, long long** c);  // 140116010
extern "C" void** MapU64_InsertHint(void* treeRoot, void** out, char* where, unsigned long long* key, char* nn);  // 140116050
extern "C" char* sub_140113c00(void* map /* src: GUESS (medium) */, unsigned long long* keyPtr /* src: GUESS (medium) */) {
    Struct_140113c00_v2* object = (Struct_140113c00_v2*)g_pNode_3;
    Struct_140113c00_v3* unk08 = (Struct_140113c00_v3*)object->root;
    Struct_140113c00_v7* foundNode = (Struct_140113c00_v7*)map;
    if (!((char*)unk08)[0x19]) {
        unsigned long long key = *keyPtr;
        do {
            if (unk08->key >= key) {
                object = (Struct_140113c00_v2*)(char*)unk08;
                unk08 = (Struct_140113c00_v3*)unk08->left;
            } else {
                unk08 = (Struct_140113c00_v3*)unk08->right;
            }
        } while (!((char*)unk08)[0x19]);
        if ((char*)object != g_pNode_3 && key >= object->key)
            return (char*)&object->mappedValue;
    }
    foundNode = (Struct_140113c00_v7*)keyPtr;
    Struct_140113c00_nn* nn = (Struct_140113c00_nn*)StringInternMap_CreateNode((void*)*keyPtr, keyPtr, (long long**)&foundNode);
    MapU64_InsertHint((void*)*keyPtr, (void**)&foundNode, (char*)object, (unsigned long long*)&nn->key, (char*)nn);
    return (char*)&foundNode->mappedValue;
}
