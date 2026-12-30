// name: std::_Tree::erase  // src: GUESS (confidence: high) (MSVC red-black tree range erase; walks successors, frees string-keyed nodes, reattaches head)
// sub_14058fef0: std::_Tree::erase(const_iterator first, const_iterator last)
#include <stdint.h>

namespace {
// Struct_14058fef0_ptr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14058fef0_ptr {
    char* rawBlock;  // 00  src: GUESS (medium)
};
}

namespace {

struct TreeNode {
    TreeNode* left;                     // +0x00
    TreeNode* parent;                   // +0x08
    TreeNode* right;                    // +0x10
    char color;                         // +0x18
    char isnil;                         // +0x19
    char pad1A[6];                      // +0x1A
    union {
        char* ptr;
        char buf[16];
    } str;                              // +0x20
    uint64_t size;                      // +0x30
    uint64_t res;                       // +0x38
    uint64_t val40;                     // +0x40
};

struct TreeVal {
    TreeNode* myhead;
    uint64_t mysize;
};

}  // namespace

extern "C" void* crt_Tree_val_Extract(void* tree, void* erased);  // 14058f430
extern "C" void* sub_14058fdc0(void* a1);
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" TreeNode** sub_14058fef0(TreeVal* tree, TreeNode** out, TreeNode* first, TreeNode* last) {
    TreeNode* head = tree->myhead;
    TreeNode* cur = first;
    if (first == head->left && last == head) {
        sub_14058fdc0(tree);
        *out = tree->myhead->left;
        return out;
    }

    if (first != last) {
        do {
            TreeNode* right = cur->right;
            TreeNode* erased = cur;
            char rightNil = right->isnil;
            if (rightNil) {
                TreeNode* p = cur->parent;
                while (!p->isnil) {
                    if (cur != p->right)
                        break;
                    cur = p;
                    p = p->parent;
                }
                cur = p;
            } else {
                TreeNode* n = right->left;
                cur = right;
                while (!n->isnil) {
                    cur = n;
                    n = n->left;
                }
            }

            TreeNode* dead = erased;
            if (rightNil) {
                for (TreeNode* p = erased->parent; !p->isnil; p = p->parent) {
                    if (dead != p->right)
                        break;
                    dead = p;
                }
            } else {
                TreeNode* n = right->left;
                if (!n->isnil) {
                    do {
                        n = n->left;
                    } while (!n->isnil);
                }
            }

            TreeNode* node = (TreeNode*)crt_Tree_val_Extract(tree, erased);
            uint64_t cap = node->res;
            if (cap >= 0x10) {
                char* ptr = node->str.ptr;
                if (cap + 1 >= 0x1000) {
                    char* raw = ((Struct_14058fef0_ptr*)ptr)[-1].rawBlock;
                    if (static_cast<uint64_t>(ptr - raw - 8) > 0x1F)
                        _invalid_parameter_noinfo_noreturn();
                    ptr = raw;
                }
                operator_delete_sized(reinterpret_cast<__int64>(ptr));
            }
            node->size = 0;
            node->res = 0xF;
            node->str.buf[0] = 0;
            operator_delete_sized(reinterpret_cast<__int64>(node));
        } while (cur != last);
    }

    *out = cur;
    return out;
}
