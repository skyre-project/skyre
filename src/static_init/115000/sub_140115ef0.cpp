// name: InsertStaticMapEntry  // src: GUESS (confidence: low) (finds or allocates a tree node, then inserts it keyed at node+0x20 in a static_init map)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140115ef0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140115ef0_v7 {
    unsigned char _pad_0[0x20];
    unsigned long long key;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140115ef0_v7) == 0x28, "Struct_140115ef0_v7 layout");
}
struct Node;
extern "C" char* StringInternMap_CreateNode(void* a, void* b, long long** c);  // 140116010
extern "C" Node** MapU64_InsertHint(void* treeRoot, Node** out, Node* where, unsigned long long* key, Node* nn);  // 140116050

// Calls sub_140116010 then sub_140116050 on the result; returns the second argument.
extern "C" void* sub_140115ef0(void* internMap /* src: GUESS (medium) */, void* insertOut /* src: GUESS (medium) */, Node* hintNode /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (low) */, long long** keyArgs /* src: GUESS (medium) */) {
    Struct_140115ef0_v7* newNode = (Struct_140115ef0_v7*)StringInternMap_CreateNode(internMap, insertOut, keyArgs);
    void* unusedMap = nullptr;    // HARMLESS: rcx is the dead this of a std::map over a fixed global (callee re-derives the tree from DAT_14369ad38; rcx only forwarded/home-spilled)
    MapU64_InsertHint(unusedMap, (Node**)insertOut, hintNode, (unsigned long long*)&newNode->key, (Node*)newNode);
    return insertOut;
}
