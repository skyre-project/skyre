// name: std::_Tree::_Insert_hint  // src: GUESS (confidence: high) (MSVC <xtree>: the caller suggests a place; if that is wrong, the tree is searched)
// Inserts a new node into a std::map whose keys are 64-bit numbers, next to `hint` if the key belongs there. The result is the node with the key.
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
extern "C" InsertResult* std_Tree_Insert_nohint_034e0(Tree* self, InsertResult* result, bool leftish, const unsigned long long* key, Node* newNode);  // 1413034e0: _Insert_nohint
extern "C" Node** std_Tree_unchecked_const_iterator_minus_04130(Node** iterator);  // 141304130: the iterator's --

// The iterator's ++: the first node of the right branch, or else the first ancestor this branch lies to the left of.
static __forceinline Node* NextNode(Node* node) {
    if (!node->right->isNil) {
        Node* next = node->right;
        while (!next->left->isNil)
            next = next->left;
        return next;
    }
    Node* ancestor = node->parent;
    while (!ancestor->isNil && node == ancestor->right) {
        node = ancestor;
        ancestor = ancestor->parent;
    }
    return ancestor;
}

// Inserts between two neighbours: below the one that has a free place on this side.
static __forceinline void InsertBetween(Tree* self, Node** result, Node* before, Node* after, const unsigned long long* key, Node* newNode) {
    if (before->right->isNil)
        std_Tree_Insert_at_03010(self, result, false, before, key, newNode);
    else
        std_Tree_Insert_at_03010(self, result, true, after, key, newNode);
}

extern "C" Node** sub_141303290(Tree* self, Node** result, Node* hint, const unsigned long long* key, Node* newNode) {
    Node* head = self->head;
    if (self->size == 0) {
        std_Tree_Insert_at_03010(self, result, true, head, key, newNode);
        return result;
    }
    if (hint == head->left) {  // in front of the first node
        if (*key < hint->key) {
            std_Tree_Insert_at_03010(self, result, true, hint, key, newNode);
            return result;
        }
    } else if (hint == head) {  // behind the last node
        if (head->right->key < *key) {
            std_Tree_Insert_at_03010(self, result, false, head->right, key, newNode);
            return result;
        }
    } else {
        if (*key < hint->key) {
            Node* before = hint;
            if ((*std_Tree_unchecked_const_iterator_minus_04130(&before))->key < *key) {
                InsertBetween(self, result, before, hint, key, newNode);
                return result;
            }
        }
        if (hint->key < *key) {
            Node* after = NextNode(hint);
            if (after == head || *key < after->key) {
                InsertBetween(self, result, hint, after, key, newNode);
                return result;
            }
        }
    }
    InsertResult searched;
    *result = std_Tree_Insert_nohint_034e0(self, &searched, false, key, newNode)->node;
    return result;
}
