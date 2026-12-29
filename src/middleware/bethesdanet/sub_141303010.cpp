// name: std::_Tree::_Insert_at_141303010  // src: GUESS (confidence: high) (std::_Tree::_Insert_at (red-black tree node insertion and rebalance))
// sub_141303010: std::_Tree::_Insert_at (red-black tree node insertion and rebalance)
#include <stdint.h>

extern "C" void std_Tree_Rrotate_ff8f0(void* self, void* whereNode);  // 1412ff8f0
extern "C" long long std_Tree_Freenode(void* a1, void* a2);  // 1413071d0
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char*);

namespace {
struct Node {
    Node* left;                         // +0x00
    Node* parent;                       // +0x08
    Node* right;                        // +0x10
    char color;                         // +0x18 (0 = Red, 1 = Black)
    char is_nil;                        // +0x19
};

struct Tree {
    Node* head;                         // +0x00
    uint64_t size;                      // +0x08
};
}  // namespace

extern "C" Node** sub_141303010(Tree* self, Node** result, bool addleft, Node* wherenode, void* /*unused*/, Node* newnode) {
    uint64_t sz = self->size;
    if (sz >= 0x492492492492491ULL) {
        std_Tree_Freenode(self, newnode);
        std_Xlength_error_a6ca9("map/set<T> too long");
    }
    self->size = sz + 1;
    newnode->parent = wherenode;
    if (wherenode == self->head) {
        self->head->parent = newnode;
        self->head->left = newnode;
        self->head->right = newnode;
    } else if (addleft) {
        wherenode->left = newnode;
        if (wherenode == self->head->left)
            self->head->left = newnode;
    } else {
        wherenode->right = newnode;
        if (wherenode == self->head->right)
            self->head->right = newnode;
    }

    Node* pnode = newnode;
    while (pnode->parent->color == 0) {
        Node* parent = pnode->parent;
        Node** pnode_parent_ptr = &pnode->parent;
        Node* grand = parent->parent;
        Node** parent_parent_ptr = &parent->parent;
        if (parent == grand->left) {
            Node* uncle = grand->right;
            if (uncle->color == 0) {
                parent->color = 1;
                uncle->color = 1;
                (*pnode_parent_ptr)->parent->color = 0;
                pnode = (*pnode_parent_ptr)->parent;
            } else {
                Node* rchild = parent->right;
                if (pnode == rchild) {
                    pnode = parent;
                    parent->right = rchild->left;
                    if (!rchild->left->is_nil)
                        rchild->left->parent = pnode;
                    rchild->parent = *parent_parent_ptr;
                    if (pnode == self->head->parent) {
                        self->head->parent = rchild;
                    } else {
                        Node* gp = *parent_parent_ptr;
                        if (pnode == gp->left)
                            gp->left = rchild;
                        else
                            gp->right = rchild;
                    }
                    pnode_parent_ptr = parent_parent_ptr;
                    rchild->left = pnode;
                    *parent_parent_ptr = rchild;
                } else {
                    rchild = parent;
                }
                rchild->color = 1;
                (*pnode_parent_ptr)->parent->color = 0;
                Node* g = (*pnode_parent_ptr)->parent;
                Node* l = g->left;
                g->left = l->right;
                if (!l->right->is_nil)
                    l->right->parent = g;
                l->parent = g->parent;
                if (g == self->head->parent) {
                    self->head->parent = l;
                } else {
                    Node* gg = g->parent;
                    if (g == gg->right)
                        gg->right = l;
                    else
                        gg->left = l;
                }
                l->right = g;
                g->parent = l;
            }
        } else {
            Node* uncle = grand->left;
            if (uncle->color == 0) {
                parent->color = 1;
                uncle->color = 1;
                (*pnode_parent_ptr)->parent->color = 0;
                pnode = (*pnode_parent_ptr)->parent;
            } else {
                if (pnode == parent->left) {
                    pnode = parent;
                    std_Tree_Rrotate_ff8f0(self, pnode);
                }
                pnode->parent->color = 1;
                pnode->parent->parent->color = 0;
                Node* g = pnode->parent->parent;
                Node* r = g->right;
                g->right = r->left;
                if (!r->left->is_nil)
                    r->left->parent = g;
                r->parent = g->parent;
                if (g == self->head->parent) {
                    self->head->parent = r;
                } else {
                    Node* gg = g->parent;
                    if (g == gg->left)
                        gg->left = r;
                    else
                        gg->right = r;
                }
                r->left = g;
                g->parent = r;
            }
        }
    }

    Node* head = self->head;
    *result = newnode;
    head->parent->color = 1;
    return result;
}
