// name: IsMapEntryStateTwo  // src: GUESS (confidence: low) (red-black tree lower_bound search on key, returns true for -1, else compares value+0x18 to 2)
// sub_1415e3a50: checks if tree entry for key has state == 2 (or key == -1)
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415e3a50_value: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e3a50_value {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_1415e3a50_value) == 0x1C, "Struct_1415e3a50_value layout");
}

namespace {
struct TreeNode {
    TreeNode* left;
    TreeNode* parent;
    TreeNode* right;
    char color;
    char isNil;
    char pad[6];
    uint64_t key;
    Struct_1415e3a50_value* value;
};
}  // namespace

extern "C" TreeNode** DAT_14369b048;

extern "C" bool sub_1415e3a50(u64 target /* src: GUESS (low) */) {
    if (target == 0xFFFFFFFFFFFFFFFFULL)
        return true;

    TreeNode* head = *g_pTreeNode;
    TreeNode* best = head;
    TreeNode* cur = head->parent;

    while (!cur->isNil) {
        if (cur->key >= target) {
            best = cur;
            cur = cur->left;
        } else {
            cur = cur->right;
        }
    }

    if (best == head || target < best->key)
        best = head;

    if (best != head)
        return (best->value)->unk18 == 2;

    return false;
}
