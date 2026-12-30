// name: Tree_FindOrInsertUnique  // src: GUESS (confidence: medium) (binary search on key at node+0x20, inserts a new node if absent, returns iterator, bool pair)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_1401291e0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401291e0_v10 {
    unsigned char _pad_0[0x20];
    unsigned long long key;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401291e0_v10) == 0x28, "Struct_1401291e0_v10 layout");
}

namespace {
// Struct_1401291e0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401291e0_a2 {
    void* lowerNode;                        // 00  src: GUESS (low)
    unsigned char inserted[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401291e0_a2) == 0x10, "Struct_1401291e0_a2 layout");
}

namespace {
// Struct_1401291e0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401291e0_v5 {
    unsigned char _pad_0[0x8];
    char* root;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401291e0_v5) == 0x10, "Struct_1401291e0_v5 layout");
}

namespace {
// Struct_1401291e0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401291e0_v6 {
    unsigned char _pad_0[0x20];
    unsigned long long key;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401291e0_v6) == 0x28, "Struct_1401291e0_v6 layout");
}

namespace {
// Struct_1401291e0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401291e0_v7 {
    char* left;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* right;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned long long key;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401291e0_v7) == 0x28, "Struct_1401291e0_v7 layout");
}
struct Tree;
struct Node;
extern "C" char* std_Tree_Buynode_29370(void* a, void* b, long long** c);  // 140129370
extern "C" Node** std_Tree_Emplace_hint(Tree* t, Node** out, Node* where, unsigned long long* key, Node* nn);  // 1401293a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1401291e0(Tree* object /* src: GUESS (low) */, Struct_1401291e0_a2* outSlot /* src: GUESS (medium) */, unsigned long long* keyPtr /* src: GUESS (medium) */) {
    Struct_1401291e0_v5* header = (Struct_1401291e0_v5*)*(char**)object;
    Struct_1401291e0_v6* lowerNode = (Struct_1401291e0_v6*)*(char**)object;
    Struct_1401291e0_v7* unk08 = (Struct_1401291e0_v7*)header->root;
    unsigned long long key;
    unsigned long long* unk00;
    Struct_1401291e0_v10* mapNode;
    if (((char*)unk08)[0x19])
        goto LABEL_10;
    key = *keyPtr;
    do {
        if (unk08->key >= key) {
            lowerNode = (Struct_1401291e0_v6*)(char*)unk08;
            unk08 = (Struct_1401291e0_v7*)unk08->left;
        } else {
            unk08 = (Struct_1401291e0_v7*)unk08->right;
        }
    } while (!((char*)unk08)[0x19]);
    if ((char*)lowerNode == (char*)header || key < lowerNode->key) {
LABEL_10:
        unk00 = keyPtr;
        mapNode = (Struct_1401291e0_v10*)std_Tree_Buynode_29370(object, header, (long long**)&unk00);
        std_Tree_Emplace_hint(object, (Node**)&unk00, (Node*)lowerNode, (unsigned long long*)&mapNode->key, (Node*)mapNode);
        outSlot->lowerNode = unk00;
        *(char*)&outSlot->inserted = 1;
        return outSlot;
    } else {
        outSlot->lowerNode = (char*)lowerNode;
        *(char*)&outSlot->inserted = 0;
        return outSlot;
    }
}
