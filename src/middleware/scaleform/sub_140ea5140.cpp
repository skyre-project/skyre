// name: MakeTreeNode  // src: GUESS (confidence: medium) (std::_Tree::_Buynode with a std::wstring that is moved into it)
// A new node for a std::set or std::map; it takes over the text, which is empty afterwards.
#include <emmintrin.h>
#include <stddef.h>

namespace {
struct WideString {  // std::wstring
    union {
        wchar_t local[8];               // 00
        const wchar_t* heap;            // 00
    };
    size_t length;                      // 10
    size_t capacity;                    // 18

    __forceinline void TakeFrom(WideString* other) {
        *this = *other;
        other->length = 0;
        other->capacity = 7;
        other->local[0] = 0;
    }
};

struct TreeNode {
    TreeNode* left;                     // 00
    TreeNode* parent;                   // 08
    TreeNode* right;                    // 10
    unsigned short colorAndIsNil;       // 18  0: red, not the end node
    WideString text;                    // 20
};
static_assert(offsetof(TreeNode, text) == 0x20 && sizeof(TreeNode) == 0x40, "std::_Tree_node layout");
}  // namespace

extern "C" TreeNode* std_Tree_BuyNode(void* tree);  // 140ea5a40: memory for a node, with its three links set

extern "C" TreeNode* sub_140ea5140(void* tree, WideString* text) {
    TreeNode* node = std_Tree_BuyNode(tree);
    node->colorAndIsNil = 0;
    node->text.TakeFrom(text);
    return node;
}
