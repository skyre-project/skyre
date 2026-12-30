// name: std::_Tree::clear  // src: GUESS (confidence: medium) (resets sentinel head to self-loop, zeroes size, frees subtree via helper; erase caller)
// sub_140113b70: relink global list head (DAT_14369ad38) to itself after sub_140114110(root, head->next); clear DAT_14369ad40.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_g_pNode_3: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_g_pNode_3 {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
    char* unk10;                        // 10
};
}

namespace {
// Struct_140113b70_DAT_14369ad38: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140113b70_DAT_14369ad38 {
    unsigned char _pad_0[0x8];
    long long count;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140113b70_DAT_14369ad38) == 0x10, "Struct_140113b70_DAT_14369ad38 layout");
}

namespace {
// Struct_140113b70_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140113b70_v1 {
    unsigned char _pad_0[0x8];
    void* root;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140113b70_v1) == 0x10, "Struct_140113b70_v1 layout");
}

extern "C" void std_Tree_Erase_14110(void* root, long long* node);  // 140114110
extern "C" char DAT_14369ad38[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140113b70(void* root /* src: GUESS (medium) */) {
    try {
        Struct_140113b70_v1* headNode = (Struct_140113b70_v1*)*(char**)g_pNode_3;
        std_Tree_Erase_14110(root, (long long*)headNode->root);
        ((Struct_g_pNode_3*)(*(char**)g_pNode_3))->unk08 = (char*)headNode;
        *(char**)(*(char**)g_pNode_3) = (char*)headNode;
        ((Struct_g_pNode_3*)(*(char**)g_pNode_3))->unk10 = (char*)headNode;
        ((Struct_140113b70_DAT_14369ad38*)g_pNode_3)->count = 0;
        return (long long)*(char**)g_pNode_3;
    } catch (...) {
        throw;
    }
}
