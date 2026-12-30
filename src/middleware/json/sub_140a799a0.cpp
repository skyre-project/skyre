// name: std::_Tree<Json::Value::CZString,Json::Value>::_Eqrange  // src: GUESS (confidence: high) (std::_Tree<Json::Value::CZString, ...>::_Eqrange)
// sub_140a799a0: std::_Tree<Json::Value::CZString, ...>::_Eqrange
#include <stdint.h>
#include <stddef.h>
#include <string.h>

namespace {
struct CZString {
    const char* cstr;
    unsigned int index;
};

struct TreeNode {
    TreeNode* left;
    TreeNode* parent;
    TreeNode* right;
    char color;
    char isNil;
    char pad[6];
    CZString key;
};

struct Pair {
    TreeNode* first;
    TreeNode* second;
};
}

extern "C" Pair* sub_140a799a0(TreeNode** rootSlot /* src: GUESS (low) */, Pair* resultPair /* src: GUESS (low) */, const CZString* keyIn /* src: GUESS (low) */) {
    TreeNode* head = *rootSlot;
    TreeNode* node = head->parent;
    TreeNode** parentPtr = &head->parent;
    TreeNode* lo = head;
    TreeNode* hi = head;

    if (!node->isNil) {
        unsigned int a3_idx = keyIn->index;
        for (;;) {
            const char* n_cstr = node->key.cstr;
            unsigned int n_idx = node->key.index;
            bool less1;
            if (!n_cstr) {
                less1 = n_idx < a3_idx;
            } else {
                unsigned int n_len = n_idx >> 2;
                unsigned int a3_len = a3_idx >> 2;
                size_t cmp_len = a3_len < n_len ? a3_len : n_len;
                int cmp = memcmp(n_cstr, keyIn->cstr, cmp_len);
                if (cmp < 0) {
                    node = node->right;
                    goto next_iter;
                }
                if (cmp > 0) {
                    less1 = false;
                } else {
                    less1 = n_len < a3_len;
                }
            }
            if (less1) {
                node = node->right;
                goto next_iter;
            }

            if (hi->isNil) {
                if (!keyIn->cstr) {
                    if (a3_idx < n_idx)
                        hi = node;
                } else {
                    unsigned int n_len = n_idx >> 2;
                    unsigned int a3_len = a3_idx >> 2;
                    size_t cmp_len = n_len < a3_len ? n_len : a3_len;
                    int cmp = memcmp(keyIn->cstr, n_cstr, cmp_len);
                    if (cmp < 0) {
                        hi = node;
                    } else if (cmp <= 0 && a3_len < n_len) {
                        hi = node;
                    }
                }
            }
            lo = node;
            node = node->left;

        next_iter:
            if (node->isNil)
                break;
        }
    }

    TreeNode* cur = hi->isNil ? *parentPtr : hi->left;
    if (!cur->isNil) {
        const char* a3_cstr = keyIn->cstr;
        unsigned int a3_idx = keyIn->index;
        for (;;) {
            unsigned int c_idx = cur->key.index;
            bool less2;
            if (!a3_cstr) {
                less2 = a3_idx < c_idx;
            } else {
                unsigned int a3_len = a3_idx >> 2;
                unsigned int c_len = c_idx >> 2;
                size_t cmp_len = c_len < a3_len ? c_len : a3_len;
                int cmp = memcmp(a3_cstr, cur->key.cstr, cmp_len);
                if (cmp < 0) {
                    hi = cur;
                    cur = cur->left;
                    goto next_iter2;
                }
                if (cmp > 0) {
                    less2 = false;
                } else {
                    less2 = a3_len < c_len;
                }
            }
            if (less2) {
                hi = cur;
                cur = cur->left;
            } else {
                cur = cur->right;
            }
        next_iter2:
            if (cur->isNil)
                break;
        }
    }

    resultPair->first = lo;
    resultPair->second = hi;
    return resultPair;
}
