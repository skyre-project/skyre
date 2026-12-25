// name: std::_Tree::_Insert_nohint  // src: GUESS (confidence: high) (MSVC <xtree> helper: finds where a new node belongs and inserts it unless the key exists)
// Inserts a new node into a std::map whose keys are 64-bit numbers. If the key exists already, the new node is destroyed.
// The result is the node with that key and whether it is the new one.
struct Node {
    Node* left;                         // 00
    Node* parent;                       // 08
    Node* right;                        // 10
    char color;                         // 18
    char isNil;                         // 19  set only in the head node, which stands for the end
    unsigned long long key;             // 20
};
struct Tree {
    Node* head;                         // 00  left = first node, parent = root, right = last node
    unsigned long long size;            // 08
};
struct InsertResult {
    Node* node;                         // 00
    bool inserted;                      // 08
};

extern "C" Node** std_Tree_Insert_at_03010(Tree* self, Node** result, bool addLeft, Node* where, const unsigned long long* key, Node* newNode);  // 141303010: _Insert_at
extern "C" void std_Tree_Freenode(Tree* self, Node* node);  // 1413071d0: destroys and frees a node that is not in the tree

// The iterator's --: the last node of the left branch, or else the first ancestor this branch lies to the right of.
static __forceinline Node* PreviousNode(Node* node) {
    if (node->isNil)
        return node->right;
    if (!node->left->isNil) {
        Node* previous = node->left;
        while (!previous->right->isNil)
            previous = previous->right;
        return previous;
    }
    Node* ancestor = node->parent;
    while (!ancestor->isNil && node == ancestor->left) {
        node = ancestor;
        ancestor = ancestor->parent;
    }
    return node->isNil ? node : ancestor;
}

static __forceinline InsertResult* InsertAt(Tree* self, InsertResult* result, bool addLeft, Node* where, const unsigned long long* key, Node* newNode) {
    Node* inserted;
    result->node = *std_Tree_Insert_at_03010(self, &inserted, addLeft, where, key, newNode);
    result->inserted = true;
    return result;
}

// `leftish`: put an equal key before the others instead of after them.
extern "C" InsertResult* sub_1413034e0(Tree* self, InsertResult* result, bool leftish, const unsigned long long* key, Node* newNode) {
    Node* where = self->head;
    bool addLeft = true;
    for (Node* node = where->parent; !node->isNil;) {
        where = node;
        addLeft = leftish ? node->key >= *key : *key < node->key;
        node = addLeft ? node->left : node->right;
    }

    try {
        Node* before = where;  // the last node that is not greater
        if (addLeft) {
            if (where == self->head->left)
                return InsertAt(self, result, true, where, key, newNode);
            before = PreviousNode(where);
        }
        if (before->key < *key)
            return InsertAt(self, result, addLeft, where, key, newNode);
        std_Tree_Freenode(self, newNode);
        result->node = before;
        result->inserted = false;
        return result;
    } catch (...) {
        std_Tree_Freenode(self, newNode);
        throw;
    }
}
