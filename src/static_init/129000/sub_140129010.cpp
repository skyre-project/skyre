// name: std::_Tree::try_emplace  // src: GUESS (confidence: medium) (MSVC map node layout left +0, parent +8, right +0x10, isnil +0x19, key +0x20; searches by u64 key, i)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140129010_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140129010_v10 {
    unsigned char _pad_0[0x20];
    unsigned long long key;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140129010_v10) == 0x28, "Struct_140129010_v10 layout");
}

namespace {
// Struct_140129010_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140129010_a2 {
    char* node;                        // 00  src: GUESS (medium)
    char wasInserted;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140129010_a2) == 0x10, "Struct_140129010_a2 layout");
}

namespace {
// Struct_140129010_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140129010_v5 {
    unsigned char _pad_0[0x8];
    char* root;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140129010_v5) == 0x10, "Struct_140129010_v5 layout");
}

namespace {
// Struct_140129010_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140129010_v6 {
    unsigned char _pad_0[0x20];
    unsigned long long key;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140129010_v6) == 0x28, "Struct_140129010_v6 layout");
}

namespace {
// Struct_140129010_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140129010_v7 {
    char* left;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* right;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned long long key;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140129010_v7) == 0x28, "Struct_140129010_v7 layout");
}
struct Tree;
struct Node;
extern "C" char* std_Tree_Buynode_29370(void* a, void* b, long long** c);  // 140129370
extern "C" Node** std_Tree_Emplace_hint(Tree* t, Node** out, Node* where, unsigned long long* key, Node* nn);  // 1401293a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140129010(void* object /* src: GUESS (low) */, Struct_140129010_a2* outSlot /* src: GUESS (medium) */, unsigned long long* keyPtr /* src: GUESS (medium) */) {
    Struct_140129010_v5* header = (Struct_140129010_v5*)*(char**)object;
    Struct_140129010_v6* lowerNode = (Struct_140129010_v6*)(char*)header;
    Struct_140129010_v7* unk08 = (Struct_140129010_v7*)header->root;
    unsigned long long key;
    unsigned long long* insertPos;
    Struct_140129010_v10* mapNode;
    if (((char*)unk08)[0x19])
        goto L10;
    key = *keyPtr;
    do {
        if (unk08->key >= key) {
            lowerNode = (Struct_140129010_v6*)(char*)unk08;
            unk08 = (Struct_140129010_v7*)unk08->left;
        } else {
            unk08 = (Struct_140129010_v7*)unk08->right;
        }
    } while (!((char*)unk08)[0x19]);
    if ((char*)lowerNode == (char*)header || key < lowerNode->key)
        goto L10;
    outSlot->node = (char*)lowerNode;
    outSlot->wasInserted = 0;
    return outSlot;
L10:
    insertPos = keyPtr;
    mapNode = (Struct_140129010_v10*)std_Tree_Buynode_29370(object, header, (long long**)&insertPos);
    std_Tree_Emplace_hint((Tree*)object, (Node**)&insertPos, (Node*)lowerNode, (unsigned long long*)&mapNode->key, (Node*)mapNode);
    *(unsigned long long**)&outSlot->node = insertPos;
    outSlot->wasInserted = 1;
    return outSlot;
}
