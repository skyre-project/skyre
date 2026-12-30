// name: Tree_InsertNodeReturnIter  // src: GUESS (confidence: low) (forwards to a helper returning a node, then calls a tree insert keyed at node+0x20, returns the iter)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401127b0: forwards (a1,a2,a5) to sub_140112970, then calls sub_1401129d0 with key=v7+0x20, nn=v7; returns a2.

namespace {
// Struct_1401127b0_v7: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401127b0_v7 {
    unsigned char _pad_0[0x20];
    unsigned char key[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401127b0_v7) == 0x28, "Struct_1401127b0_v7 layout");
}
struct Node;
struct Str;
extern "C" void* std_Tree_Buynode_12970(void* heapOwner, Node** a2, void* keySource, void*);  // 140112970
extern "C" Node** std_Tree_Insert_hint_129d0(void* treeRoot, Node** out, Node* where, Str* key, Node* nn);  // 1401129d0

extern "C" Node** sub_1401127b0(void* treeRoot /* src: GUESS (medium) */, Node** insertOut /* src: GUESS (medium) */, Node* hint /* src: GUESS (medium) */, void* keyArgs /* src: GUESS (medium) */, void* keySource /* src: GUESS (medium) */) {
    Node* entry = (Node*)std_Tree_Buynode_12970(treeRoot, insertOut, keySource, keyArgs);
    void* unusedTree = nullptr;    // HARMLESS: rcx is the dead this of a std::map over a fixed global (callee re-derives the tree from DAT_14369ad10; rcx only forwarded/home-spilled)
    std_Tree_Insert_hint_129d0(unusedTree, insertOut, hint, (Str*)((Struct_1401127b0_v7*)entry)->key, entry);
    return insertOut;
}
