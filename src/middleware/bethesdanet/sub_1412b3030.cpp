// name: std::_Tree::_Insert_at_1412b3030  // src: GUESS (confidence: high) (std::_Tree::_Insert_at (red-black tree insertion and rebalance))
// sub_1412b3030: std::_Tree::_Insert_at (red-black tree insertion and rebalance)
#include <stdint.h>
#include <stddef.h>

extern "C" void sub_1412b3bc0(char* a, char* b);
extern "C" void std_Tree_val_Rrotate_b40e0(void* tree, void* node);  // 1412b40e0
extern "C" __declspec(noreturn) void std_Xlength_error_a6ca9(const char* msg);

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
    size_t size;                        // +0x08
};
}  // namespace

extern "C" Node** sub_1412b3030(Tree* self, Node** out_iter, bool add_left, Node* where, void* unused_tag, Node* new_node) {
    if (self->size >= 0x555555555555554ULL) {
        sub_1412b3bc0((char*)self, (char*)new_node);
        std_Xlength_error_a6ca9("map/set<T> too long");
    }
    ++self->size;
    new_node->parent = where;
    if (where == self->head) {
        self->head->parent = new_node;
        self->head->left = new_node;
        self->head->right = new_node;
    } else if (add_left) {
        where->left = new_node;
        if (where == self->head->left)
            self->head->left = new_node;
    } else {
        where->right = new_node;
        if (where == self->head->right)
            self->head->right = new_node;
    }

    Node* pnode = new_node;
    while (pnode->parent->color == 0) {
        if (pnode->parent == pnode->parent->parent->left) {
            Node* uncle = pnode->parent->parent->right;
            if (uncle->color == 0) {
                pnode->parent->color = 1;
                uncle->color = 1;
                pnode->parent->parent->color = 0;
                pnode = pnode->parent->parent;
            } else {
                if (pnode == pnode->parent->right) {
                    pnode = pnode->parent;
                    Node* r = pnode->right;
                    pnode->right = r->left;
                    if (!r->left->is_nil)
                        r->left->parent = pnode;
                    r->parent = pnode->parent;
                    if (pnode == self->head->parent) {
                        self->head->parent = r;
                    } else if (pnode == pnode->parent->left) {
                        pnode->parent->left = r;
                    } else {
                        pnode->parent->right = r;
                    }
                    r->left = pnode;
                    pnode->parent = r;
                }
                pnode->parent->color = 1;
                pnode->parent->parent->color = 0;
                Node* g = pnode->parent->parent;
                Node* l = g->left;
                g->left = l->right;
                if (!l->right->is_nil)
                    l->right->parent = g;
                l->parent = g->parent;
                if (g == self->head->parent) {
                    self->head->parent = l;
                } else if (g == g->parent->right) {
                    g->parent->right = l;
                } else {
                    g->parent->left = l;
                }
                l->right = g;
                g->parent = l;
            }
        } else {
            Node* uncle = pnode->parent->parent->left;
            if (uncle->color == 0) {
                pnode->parent->color = 1;
                uncle->color = 1;
                pnode->parent->parent->color = 0;
                pnode = pnode->parent->parent;
            } else {
                if (pnode == pnode->parent->left) {
                    pnode = pnode->parent;
                    std_Tree_val_Rrotate_b40e0(self, pnode);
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
                } else if (g == g->parent->left) {
                    g->parent->left = r;
                } else {
                    g->parent->right = r;
                }
                r->left = g;
                g->parent = r;
            }
        }
    }

    self->head->parent->color = 1;
    *out_iter = new_node;
    return out_iter;
}
