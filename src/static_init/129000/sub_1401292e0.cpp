// name: InsertNodeIntoTree  // src: GUESS (confidence: low) (looks up a node, then inserts it into a tree keyed by node+0x20; returns out-slot)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401292e0: looks up a record via sub_140129370, calls sub_1401293a0 with key=rec+0x20, returns out-slot.

namespace {
// Struct_1401292e0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401292e0_v8 {
    unsigned char _pad_0[0x20];
    unsigned long long key;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401292e0_v8) == 0x28, "Struct_1401292e0_v8 layout");
}
struct Tree;
struct Node;
extern "C" char* std_Tree_Buynode_29370(void* a, void* b, long long** c);  // 140129370
extern "C" Node** std_Tree_Emplace_hint(Tree* t, Node** out, Node* where, unsigned long long* key, Node* nn);  // 1401293a0
extern "C" Node** sub_1401292e0(Tree* object /* src: GUESS (low) */, Node** insertOut /* src: GUESS (medium) */, Node* hintNode /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (low) */, long long** keyArgs /* src: GUESS (medium) */) {
  Struct_1401292e0_v8* mapNode = (Struct_1401292e0_v8*)std_Tree_Buynode_29370(object, insertOut, keyArgs);
  std_Tree_Emplace_hint(object, insertOut, hintNode, (unsigned long long*)&mapNode->key, (Node*)mapNode);
  return insertOut;
}
