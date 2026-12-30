// name: std_map_FindOrInsertUnique  // src: GUESS (confidence: medium) (lower_bound walk on key *a3, returns existing node or inserts with hint, pair-style result)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140115d20: std::map lower_bound on *a3; returns existing node (flag 0) or inserts via hint (flag 1).
#include "global_names.h"  // global names

namespace {
// Struct_140115d20_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140115d20_v7 {
    unsigned char _pad_0[0x20];
    unsigned long long key;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140115d20_v7) == 0x28, "Struct_140115d20_v7 layout");
}

namespace {
// Struct_140115d20_DAT_14369ad38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140115d20_DAT_14369ad38 {
    unsigned char _pad_0[0x8];
    char* root;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140115d20_DAT_14369ad38) == 0x10, "Struct_140115d20_DAT_14369ad38 layout");
}

namespace {
// Struct_140115d20_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140115d20_v4 {
    unsigned char _pad_0[0x20];
    unsigned long long key;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140115d20_v4) == 0x28, "Struct_140115d20_v4 layout");
}

namespace {
// Struct_140115d20_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140115d20_v5 {
    char* left;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* right;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned long long key;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140115d20_v5) == 0x28, "Struct_140115d20_v5 layout");
}
struct Node;
extern "C" char* StringInternMap_CreateNode(void* a, void* b, long long** c);  // 140116010
extern "C" Node** MapU64_InsertHint(void* treeRoot, Node** out, Node* where, unsigned long long* key, Node* nn);  // 140116050
extern "C" char* DAT_14369ad38;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140115d20(void* keyId /* src: GUESS (medium) */, char* out /* src: GUESS (medium) */, unsigned long long* keyPtr /* src: GUESS (medium) */) {
    Struct_140115d20_v4* lowerNode;
    Struct_140115d20_v5* unk08;
    void* insertPos;
    lowerNode = (Struct_140115d20_v4*)g_pNode_3;
    unk08 = (Struct_140115d20_v5*)((Struct_140115d20_DAT_14369ad38*)g_pNode_3)->root;
    if (((char*)unk08)[0x19])
        goto LABEL_10;
    keyId = (void*)*keyPtr;
    do {
        if (unk08->key >= (unsigned long long)keyId) {
            lowerNode = (Struct_140115d20_v4*)(char*)unk08;
            unk08 = (Struct_140115d20_v5*)unk08->left;
        } else {
            unk08 = (Struct_140115d20_v5*)unk08->right;
        }
    } while (!((char*)unk08)[0x19]);
    if ((char*)lowerNode == g_pNode_3 || (unsigned long long)keyId < lowerNode->key) {
LABEL_10:
        insertPos = keyPtr;
        Struct_140115d20_v7* newNode = (Struct_140115d20_v7*)StringInternMap_CreateNode(keyId, g_pNode_3, (long long**)&insertPos);
        MapU64_InsertHint(keyId, (Node**)&insertPos, (Node*)lowerNode, (unsigned long long*)&newNode->key, (Node*)newNode);
        *(void**)out = insertPos;
        out[8] = 1;
        return out;
    } else {
        *(char**)out = (char*)lowerNode;
        out[8] = 0;
        return out;
    }
}
