// name: std::_Tree::erase  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// locals: src: GUESS (confidence: medium) (named from their use)
// std::_Tree range erase(first,last) for string-keyed map; writes out-iterator to a2.
#include <stddef.h>
#include "global_names.h"  // global names

struct RbTree;

namespace {
struct RbNode {
    RbNode* _Left;
    RbNode* _Parent;
    RbNode* _Right;
    char _Color;
    char _Isnil;
    unsigned char _pad_1A[0xE];
    void* unk28;                        // 28
    unsigned char _pad_30[0x8];
    size_t unk38;                       // 38
    size_t unk40;                       // 40
};
}

extern "C" long long std_Tree_clear_13b70(void* root);  // 140113b70
extern "C" RbNode* std_Tree_Extract_14d70(RbTree* tree, RbNode* z);  // 140114d70
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();
extern "C" char DAT_14369ad38[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" RbNode** sub_140114820(void* object /* src: GUESS (low) */, RbNode** out /* src: GUESS (medium) */, RbNode* a3, RbNode* last /* src: GUESS (medium) */) {
    RbNode* j = a3;
    if (a3 == (*(RbNode**)g_pNode_3)->_Left && last == *(RbNode**)g_pNode_3) {
        std_Tree_clear_13b70(object);
        *out = (*(RbNode**)g_pNode_3)->_Left;
        return out;
    }
    if (a3 != last) {
        do {
            RbNode* right = j->_Right;
            RbNode* current = j;
            char isnil = right->_Isnil;
            if (isnil) {
                RbNode* i;
                for (i = j->_Parent; !i->_Isnil; i = i->_Parent) {
                    if (j != i->_Right)
                        break;
                    j = i;
                }
                j = i;
            } else {
                RbNode* left = right->_Left;
                for (j = j->_Right; !left->_Isnil; left = left->_Left)
                    j = left;
            }
            RbNode* parent = current;
            if (isnil) {
                RbNode* k;
                for (k = current->_Parent; !k->_Isnil; k = k->_Parent) {
                    if (parent != k->_Right)
                        break;
                    parent = k;
                }
            } else {
                RbNode* m;
                for (m = right->_Left; !m->_Isnil; m = m->_Left)
                    ;
            }
            RbNode* z = std_Tree_Extract_14d70((RbTree*)g_pNode_3, current);
            RbNode* extracted = z;
            size_t unk40 = z->unk40;
            if (unk40 >= 0x10) {
                void* unk28 = z->unk28;
                size_t sz = unk40 + 1;
                if (sz >= 0x1000) {
                    if ((size_t)((char*)unk28 - *(char**)((char*)unk28 - 8) - 8) > 0x1F)
                        _invalid_parameter_noinfo_noreturn();
                    unk28 = *(void**)((char*)unk28 - 8);
                    sz = unk40 + 0x28;
                }
                ((void (*)(void*, size_t))operator_delete_sized)(unk28, sz);
            }
            extracted->unk38 = 0;
            extracted->unk40 = 0xF;
            *((char*)&extracted->unk28) = 0;
            ((void (*)(void*, size_t))operator_delete_sized)(extracted, 0x48);
        } while (j != last);
    }
    *out = j;
    return out;
}
