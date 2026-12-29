// name: Tree_FindOrInsertUnique  // src: GUESS (confidence: medium) (binary search on key at node+0x20, inserts a new node if absent, returns iterator, bool pair)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_1401291e0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401291e0_v10 {
    unsigned char _pad_0[0x20];
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_1401291e0_v10) == 0x28, "Struct_1401291e0_v10 layout");
}

namespace {
// Struct_1401291e0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401291e0_a2 {
    void* unk00;                        // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401291e0_a2) == 0x10, "Struct_1401291e0_a2 layout");
}

namespace {
// Struct_1401291e0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401291e0_v5 {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
};
static_assert(sizeof(Struct_1401291e0_v5) == 0x10, "Struct_1401291e0_v5 layout");
}

namespace {
// Struct_1401291e0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401291e0_v6 {
    unsigned char _pad_0[0x20];
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_1401291e0_v6) == 0x28, "Struct_1401291e0_v6 layout");
}

namespace {
// Struct_1401291e0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401291e0_v7 {
    char* unk00;                        // 00
    unsigned char _pad_8[0x8];
    char* unk10;                        // 10
    unsigned char _pad_18[0x8];
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_1401291e0_v7) == 0x28, "Struct_1401291e0_v7 layout");
}
struct Tree;
struct Node;
extern "C" char* std_Tree_Buynode_29370(void* a, void* b, long long** c);  // 140129370
extern "C" Node** std_Tree_Emplace_hint(Tree* t, Node** out, Node* where, unsigned long long* key, Node* nn);  // 1401293a0

extern "C" void* sub_1401291e0(Tree* object /* src: GUESS (low) */, Struct_1401291e0_a2* a2, unsigned long long* keyPtr /* src: GUESS (medium) */) {
    Struct_1401291e0_v5* header = (Struct_1401291e0_v5*)*(char**)object;
    Struct_1401291e0_v6* v6 = (Struct_1401291e0_v6*)*(char**)object;
    Struct_1401291e0_v7* unk08 = (Struct_1401291e0_v7*)header->unk08;
    unsigned long long key;
    unsigned long long* unk00;
    Struct_1401291e0_v10* mapNode;
    if (((char*)unk08)[0x19])
        goto LABEL_10;
    key = *keyPtr;
    do {
        if (unk08->unk20 >= key) {
            v6 = (Struct_1401291e0_v6*)(char*)unk08;
            unk08 = (Struct_1401291e0_v7*)unk08->unk00;
        } else {
            unk08 = (Struct_1401291e0_v7*)unk08->unk10;
        }
    } while (!((char*)unk08)[0x19]);
    if ((char*)v6 == (char*)header || key < v6->unk20) {
LABEL_10:
        unk00 = keyPtr;
        mapNode = (Struct_1401291e0_v10*)std_Tree_Buynode_29370(object, header, (long long**)&unk00);
        std_Tree_Emplace_hint(object, (Node**)&unk00, (Node*)v6, (unsigned long long*)&mapNode->unk20, (Node*)mapNode);
        a2->unk00 = unk00;
        *(char*)&a2->unk08 = 1;
        return a2;
    } else {
        a2->unk00 = (char*)v6;
        *(char*)&a2->unk08 = 0;
        return a2;
    }
}
