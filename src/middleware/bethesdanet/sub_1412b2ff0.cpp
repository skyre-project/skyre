// name: std::map::_Buynode  // src: GUESS (confidence: high) (makes a tree node for a number and a pointer)
// Makes a node of the map for a key and its value.
struct Node {
    Node* left;                         // 00
    Node* parent;                       // 08
    Node* right;                        // 10
    bool isBlack;                       // 18
    bool isNil;                         // 19
    char pad1a[6];                      // 1a
    unsigned long long key;             // 20
    void* value;                        // 28
};
static_assert(sizeof(Node) == 0x30, "map node layout");
struct KeyAndValue {
    unsigned long long key;             // 00
    void* value;                        // 08
};
extern "C" Node* std_Tree_Buynode0(void* map);  // 1412b3b80: allocates a node and sets its links

extern "C" Node* sub_1412b2ff0(void* self, const KeyAndValue* entry) {
    Node* node = std_Tree_Buynode0(self);
    node->isBlack = false;
    node->isNil = false;
    node->key = entry->key;
    node->value = entry->value;
    return node;
}
