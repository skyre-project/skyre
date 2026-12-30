// name: InsertNodeWithKey  // src: GUESS (confidence: low) (allocates or finds a node, then inserts it keyed at +0x20 into a tree; returns out-param)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140125780: forwards a5 to sub_140125820, then calls sub_140125880 with the result (+0x20 as key); returns a2.

namespace {
// Struct_140125780_v7: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140125780_v7 {
    unsigned char _pad_0[0x20];
    unsigned char key[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140125780_v7) == 0x28, "Struct_140125780_v7 layout");
}
struct Node;
struct Str;
extern "C" Node* std_Tree_Buynode_25820(void* a1, Node** a2, Node* a3, Str*);  // 140125820
extern "C" Node** std_Tree_Emplace_hint_unique(void* a1, Node** out, Node* where, Str* key, Node* nn);  // 140125880

extern "C" Node** sub_140125780(void* object /* src: GUESS (low) */, Node** insertOut /* src: GUESS (medium) */, Node* hintNode /* src: GUESS (medium) */, Str* keyText /* src: GUESS (medium) */, Node* key /* src: GUESS (medium) */) {
    Node* staticInitRecord = std_Tree_Buynode_25820(object, insertOut, key, keyText);
    std_Tree_Emplace_hint_unique(object, insertOut, hintNode, (Str*)((Struct_140125780_v7*)staticInitRecord)->key, staticInitRecord);
    return insertOut;
}
