// name: std::_Tree<std::string,Json::Value>::erase_Range  // src: GUESS (confidence: high) (std::_Tree::erase range of string-bearing tree nodes)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a84350: std::_Tree::erase range of string-bearing tree nodes
#include <stdint.h>
#include <stddef.h>

namespace {
struct Tree {
    void* head;
    uint64_t size;
};

struct TreeNode {
    TreeNode* left;
    TreeNode* parent;
    TreeNode* right;
    char color;
    char is_nil;
    char pad1a[6];
    union {
        char buf[16];
        char* ptr;
    } str;
    uint64_t str_size;
    uint64_t str_res;
};
}

extern "C" void std_Tree_std_string_Json_Value_clear(void** self);  // 140a815b0
extern "C" TreeNode* std_Tree_Extract_7ec10(Tree* tree, TreeNode* erased);  // 140a7ec10
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" TreeNode** sub_140a84350(Tree* self /* src: GUESS (medium) */, TreeNode** out /* src: GUESS (medium) */, TreeNode* a3, TreeNode* last /* src: GUESS (medium) */) {
    TreeNode* head = (TreeNode*)self->head;
    TreeNode* j = a3;
    if (a3 == head->left && last == head) {
        std_Tree_std_string_Json_Value_clear((void**)self);
        *out = ((TreeNode*)self->head)->left;
        return out;
    }

    if (j != last) {
        do {
            TreeNode* erased = j;
            TreeNode* right = j->right;
            char is_nil = right->is_nil;
            if (is_nil) {
                TreeNode* i = j->parent;
                while (!i->is_nil) {
                    if (j != i->right)
                        break;
                    j = i;
                    i = i->parent;
                }
                j = i;
            } else {
                TreeNode* left = right->left;
                j = right;
                while (!left->is_nil) {
                    j = left;
                    left = left->left;
                }
            }

            TreeNode* nextNode = erased;
            if (is_nil) {
                TreeNode* k = erased->parent;
                while (!k->is_nil) {
                    if (nextNode != k->right)
                        break;
                    nextNode = k;
                    k = k->parent;
                }
            } else {
                TreeNode* left = right->left;
                if (!left->is_nil) {
                    do {
                        left = left->left;
                    } while (!left->is_nil);
                }
            }

            TreeNode* object = std_Tree_Extract_7ec10(self, erased);
            uint64_t str_res = object->str_res;
            if (str_res >= 0x10) {
                char* keyChars = object->str.ptr;
                if (str_res + 1 >= 0x1000) {
                    char* raw = *((char**)keyChars - 1);
                    if ((uint64_t)(keyChars - raw - 8) > 0x1F)
                        _invalid_parameter_noinfo_noreturn();
                    keyChars = raw;
                }
                operator_delete_sized((__int64)keyChars);
            }
            object->str_size = 0;
            object->str_res = 0xF;
            object->str.buf[0] = 0;
            operator_delete_sized((__int64)object);
        } while (j != last);
    }
    *out = j;
    return out;
}
