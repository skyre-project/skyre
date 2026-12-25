// name: std::_Tree_unchecked_const_iterator::operator--  // src: GUESS (confidence: high) (MSVC <xtree>; the insertion with a hint, sub_141303290, calls it)
// Steps back to the node before: the last one of the left branch, or else the first ancestor this branch lies to the right of.
struct Node {
    Node* left;                         // 00
    Node* parent;                       // 08
    Node* right;                        // 10
    char color;                         // 18
    char isNil;                         // 19  set only in the head node, which stands for the end
};

extern "C" Node** sub_141304130(Node** iterator) {
    Node* node = *iterator;
    if (node->isNil) {  // before the end comes the last node
        *iterator = node->right;
        return iterator;
    }
    if (!node->left->isNil) {
        Node* last = node->left;
        while (!last->right->isNil) last = last->right;
        *iterator = last;
        return iterator;
    }
    Node* ancestor = node->parent;
    while (!ancestor->isNil && node == ancestor->left) {
        *iterator = ancestor;
        node = ancestor;
        ancestor = ancestor->parent;
    }
    if (!node->isNil)
        *iterator = ancestor;
    return iterator;
}
