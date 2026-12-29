// name: _Tree_Insert_nohint  // src: GUESS (confidence: high) (MSVC std::map string-key tree insert: walks nodes comparing keys, then rebalances via sub_14058e330 )
// sub_14058e5b0: std::_Tree<std::string, ...>::_Insert_nohint
#include <stdint.h>
#include <stddef.h>

namespace {

struct StdString {
    union {
        char buf[16];
        const char* ptr;
    };
    size_t size;
    size_t res;
};

struct TreeNode {
    TreeNode* left;
    TreeNode* parent;
    TreeNode* right;
    char color;
    unsigned char isNil;
    char pad[6];
    StdString key;
};

struct Tree {
    TreeNode* head;
    size_t size;
};

struct TreeIter {
    TreeNode* ptr;
};

struct InsertResult {
    TreeNode* node;
    bool inserted;
};

struct NilTag {
    TreeNode* p;
};

}  // namespace

extern "C" bool std_less_std_string(void* a1, const void* a2, const void* a3);  // 140110bf0
extern "C" TreeIter* std_Tree_Insert_at_8e330(Tree* self, TreeIter* result, bool addLeft, TreeNode* where, TreeNode* newNode, NilTag);  // 14058e330
extern "C" void DestroyStringTreeNode(void* self, void* node);  // 14058f300
extern "C" int crt_memcmp(const void* lhs, const void* rhs, unsigned long long count);  // 1415a9804

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" InsertResult* sub_14058e5b0(Tree* self, InsertResult* result, bool leftish, StdString* keyval, TreeNode* newNode) {
    TreeNode* head = self->head;
    TreeNode* where = head;
    TreeNode* trynode = head->parent;
    bool addLeft = true;

    while (!trynode->isNil) {
        where = trynode;
        int cmp;
        if (leftish) {
            const void* newKeyBytes = (keyval->res < 16) ? (const void*)keyval : (const void*)keyval->ptr;
            const void* nodeKeyBytes = (trynode->key.res < 16) ? (const void*)&trynode->key : (const void*)trynode->key.ptr;
            size_t len2 = keyval->size;
            size_t len1 = trynode->key.size;
            size_t minlen = (len2 < len1) ? len2 : len1;
            int ans = crt_memcmp(nodeKeyBytes, newKeyBytes, minlen);
            if (ans == 0) {
                if (len1 < len2) {
                    cmp = 0;
                    goto step;
                }
                ans = (len1 > len2) ? 1 : 0;
            }
            cmp = ~ans;
        } else {
            const void* newKeyBytes = (trynode->key.res < 16) ? (const void*)&trynode->key : (const void*)trynode->key.ptr;
            const void* nodeKeyBytes = (keyval->res < 16) ? (const void*)keyval : (const void*)keyval->ptr;
            size_t len2 = trynode->key.size;
            size_t len1 = keyval->size;
            size_t minlen = (len2 < len1) ? len2 : len1;
            int ans = crt_memcmp(nodeKeyBytes, newKeyBytes, minlen);
            if (ans == 0) {
                if (len1 < len2) {
                    cmp = -1;
                } else {
                    cmp = (len1 > len2) ? 1 : 0;
                }
            } else {
                cmp = ans;
            }
        }
    step:
        addLeft = ((unsigned int)cmp >> 31) != 0;
        trynode = addLeft ? trynode->left : trynode->right;
    }

    TreeNode* j = where;
    if (addLeft) {
        if (where == head->left) {
            TreeIter tmp;
            NilTag tag = {newNode};
            TreeIter* it = std_Tree_Insert_at_8e330(self, &tmp, true, where, (TreeNode*)keyval, tag);
            result->inserted = true;
            result->node = it->ptr;
            return result;
        }
        if (where->isNil) {
            j = where->right;
        } else if (where->left->isNil) {
            TreeNode* p = where->parent;
            TreeNode* cur = where;
            while (!p->isNil && cur == p->left) {
                j = p;
                cur = p;
                p = p->parent;
            }
            if (!j->isNil) {
                j = p;
            }
        } else {
            j = where->left;
            for (TreeNode* r = j->right; !r->isNil; r = r->right) {
                j = r;
            }
        }
    }

    if (std_less_std_string(self, &j->key, keyval)) {
        TreeIter tmp;
        NilTag tag = {newNode};
        TreeIter* it = std_Tree_Insert_at_8e330(self, &tmp, addLeft, where, (TreeNode*)keyval, tag);
        result->inserted = true;
        result->node = it->ptr;
    } else {
        DestroyStringTreeNode(self, newNode);
        result->node = j;
        result->inserted = false;
    }
    return result;
}
