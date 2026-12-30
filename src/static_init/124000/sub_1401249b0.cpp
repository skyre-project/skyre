// name: RbTree_EraseNodeReturnNext  // src: GUESS (confidence: medium) (finds in-order successor, frees the node's heap string buffer and 0x48-byte node, writes successor t)
// locals: src: GUESS (confidence: medium) (named from their use)
// Tree in-order neighbour search (header-based), then release/reset of a std::string-like object returned by sub_140124aa0; writes *out = node, returns out.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401249b0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401249b0_v8 {
    unsigned char _pad_0[0x20];
    char* keyText;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned long long keyLength;           // 30  src: GUESS (medium)
    unsigned long long keyCapacity;           // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401249b0_v8) == 0x40, "Struct_1401249b0_v8 layout");
}

namespace {
struct RbNode {
    RbNode* left;
    RbNode* parent;
    RbNode* right;
    char color;
    char isnil;
};

struct RbTree;

extern "C" RbNode* std_Tree_Erase_24aa0(RbTree* tree, RbNode* z);  // 140124aa0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void _invalid_parameter_noinfo_noreturn();
extern "C" char DAT_14369ae40[];

}  // namespace
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" RbNode** sub_1401249b0(void* unusedArg /* src: GUESS (low) */, RbNode** out /* src: GUESS (medium) */, RbNode* object /* src: GUESS (low) */) {
    RbNode* i = object->right;
    RbNode* parent = object;
    if (i->isnil) {
        for (i = object->parent; !i->isnil; i = i->parent) {
            if (parent != i->right)
                break;
            parent = i;
        }
    } else {
        RbNode* left = i->left;
        if (!left->isnil) {
            do {
                i = left;
                left = left->left;
            } while (!left->isnil);
        }
    }
    Struct_1401249b0_v8* erased = (Struct_1401249b0_v8*)std_Tree_Erase_24aa0((RbTree*)g_pMapNode, object);
    unsigned long long unk38 = erased->keyCapacity;
    if (unk38 >= 0x10) {
        char* unk20 = erased->keyText;
        if (unk38 + 1 >= 0x1000) {
            if ((unsigned long long)(unk20 - *(char**)(unk20 - 8) - 8) > 0x1f)
                _invalid_parameter_noinfo_noreturn();
            ((void (*)(void*, unsigned long long))operator_delete_sized)(*(void**)(unk20 - 8), unk38 + 0x28);
        } else {
            ((void (*)(void*, unsigned long long))operator_delete_sized)(unk20, unk38 + 1);
        }
    }
    erased->keyLength = 0;
    erased->keyCapacity = 0xF;
    *(char*)&erased->keyText = 0;
    ((void (*)(void*, unsigned long long))operator_delete_sized)(erased, 0x48);
    *out = i;
    return out;
}
