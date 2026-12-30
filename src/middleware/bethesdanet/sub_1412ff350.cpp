// name: std::_Tree::_Buyheadnode<0x38>  // src: GUESS (confidence: high) (Allocates a 0x38-byte node via the global allocator pointer, self-links its first three qwords, sets word +0x18 = 0x101)
// Allocates a 0x38-byte node via the global allocator pointer, self-links its first three qwords, sets word +0x18 = 0x101.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412ff350_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ff350_r {
    void* left;                        // 00  src: GUESS (medium)
    void* parent;                        // 08  src: GUESS (medium)
    void* right;                        // 10  src: GUESS (medium)
    unsigned short nodeFlags;               // 18  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_1412ff350_r) == 0x20, "Struct_1412ff350_r layout");
}
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void* sub_1412ff350() {
    Struct_1412ff350_r* r;
    try {
        r = (Struct_1412ff350_r*)g_bnet_ModDetails_dtor_pItem(0x38);
    } catch (...) {
        throw;
    }
    r->left = r;
    r->parent = r;
    r->right = r;
    r->nodeFlags = 0x101;
    return r;
}
