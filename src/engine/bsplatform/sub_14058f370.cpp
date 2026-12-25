// name: std_Tree_Erase  // src: GUESS (confidence: medium) (recursive tree walk frees SSO/heap string buffers, then each 0x48 node)
// sub_14058f370: std::_Tree::_Erase for std::string nodes
#include "record_of.h"
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_14058f370_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14058f370_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_14058f370_self) == 0x10, "Struct_14058f370_self layout");
}

extern "C" void operator_delete_sized(void* ptr, unsigned long long sz);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

namespace {
struct TreeNode {
    TreeNode* left;
    TreeNode* parent;
    TreeNode* right;
    char color;
    unsigned char isNil;
    unsigned short pad1A;
    unsigned int pad1C;
    union {
        char buf[16];
        char* ptr;
    };
    size_t size;
    size_t res;
};
}

extern "C" void sub_14058f370(Struct_14058f370_self* self /* src: GUESS (low) */, TreeNode* rootnode /* src: GUESS (medium) */) {
    TreeNode* where = rootnode;  // src: GUESS (medium)
    for (TreeNode* i = rootnode; !i->isNil; where = i) {  // src: GUESS (medium)
        sub_14058f370(self, i->right);
        size_t cap = where->res;  // src: GUESS (medium)
        i = i->left;
        // capacity above the 15-char SSO limit means the string owns a heap block
        if (cap >= 0x10) {
            char* p = where->ptr;  // src: GUESS (medium)
            size_t bytes = cap + 1;  // src: GUESS (medium)
            if (bytes >= 0x1000) {
                // large block: the allocation base is stored just before the user pointer
                char* raw = (char*)((const LargeBlockHeader*)p)[-1].allocation;  // src: GUESS (medium)
                bytes += 0x27;
                if ((uintptr_t)(p - raw - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
                p = raw;
            }
            operator_delete_sized(p, bytes);
        }
        where->size = 0;
        where->res = 0xF;
        where->buf[0] = 0;
        operator_delete_sized(where, 0x48);
    }
}
