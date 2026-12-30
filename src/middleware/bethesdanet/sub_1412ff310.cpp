// name: std::_Tree::_Buyheadnode<0xD8>  // src: GUESS (confidence: high) (Allocates a 0xD8-byte node, self-links its first three pointers, sets flags word 0x101 at +0x18)
// Allocates a 0xD8-byte node, self-links its first three pointers, sets flags word 0x101 at +0x18.
#include "global_names.h"  // global names

namespace {
// Struct_1412ff310_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ff310_r {
    void* left;                        // 00  src: GUESS (medium)
    void* parent;                        // 08  src: GUESS (medium)
    void* right;                        // 10  src: GUESS (medium)
    unsigned short nodeFlags;               // 18  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_1412ff310_r) == 0x20, "Struct_1412ff310_r layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" void* sub_1412ff310() {
    try {
        Struct_1412ff310_r* r = (Struct_1412ff310_r*)g_bnet_ModDetails_dtor_pItem(0xD8);
        r->left = r;
        r->parent = r;
        r->right = r;
        r->nodeFlags = 0x101;
        return r;
    } catch (...) {
        throw;
    }
}
