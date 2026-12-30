// name: std::_Tree<std::string,Json::Value>::_Insert_nohint  // src: GUESS (confidence: high) (std::map-style tree search; writes {node*, bool} to out and returns out)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a7a6a0: std::map-style tree search; writes {node*, bool} to out and returns out
#include "types/Struct_140a7a6a0.h"
#include <windows.h>

namespace {
// Struct_140a7a6a0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a7a6a0_v14 {
    unsigned char _pad_0[0x19];
    unsigned char isNil[0x7];  // 19  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a7a6a0_v14) == 0x20, "Struct_140a7a6a0_v14 layout");
}

namespace {
// Struct_140a7a6a0_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a7a6a0_v15 {
    unsigned char _pad_0[0x20];
    unsigned char key[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a7a6a0_v15) == 0x28, "Struct_140a7a6a0_v15 layout");
}

namespace {
// Struct_140a7a6a0_v10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a7a6a0_v10 {
    unsigned char _pad_0[0x20];
    unsigned char key[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a7a6a0_v10) == 0x28, "Struct_140a7a6a0_v10 layout");
}

namespace {
// Struct_140a7a6a0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a7a6a0_unk00 {
    unsigned char _pad_0[0x10];
    char* right;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x1];
    unsigned char isNil[0x7];  // 19  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a7a6a0_unk00) == 0x20, "Struct_140a7a6a0_unk00 layout");
}

namespace {
// Struct_140a7a6a0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7a6a0_a2 {
    unsigned long long iterator;           // 00  src: GUESS (medium)
    char isInserted;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140a7a6a0_a2) == 0x10, "Struct_140a7a6a0_a2 layout");
}

namespace {
// Struct_140a7a6a0_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7a6a0_v8 {
    void* leftmost;                        // 00  src: GUESS (medium)
    void* root;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a7a6a0_v8) == 0x10, "Struct_140a7a6a0_v8 layout");
}

extern "C" int std_string_compare_10870(void* a, void* b);  // 140110870
extern "C" unsigned long long* std_Tree_std_string_Json_Value_Insert_at(void* self, void* outIter, bool ins, void* node, void* key, bool left);  // 140a79ef0

// stackFlag (stack byte) is passed on as sub_140a79ef0's 6th argument. sub_140a79ef0's 2nd argument is an OUT iterator
// slot (retail: a1's home slot / rsp+0x38), not the tree -- passing treeRef there overwrote the tree's head pointer.
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_140a7a6a0(void** treeRef /* src: GUESS (low) */, Struct_140a7a6a0_a2* out /* src: GUESS (medium) */, bool insertLeft /* src: GUESS (medium) */, void* object /* src: GUESS (low) */, bool stackFlag /* src: GUESS (low) */) {
    void* it;
    char* treeBase = (char*)treeRef;
    Struct_140a7a6a0_v8* headNode = (Struct_140a7a6a0_v8*)*treeRef;
    Struct_140a7a6a0* parentNode = (Struct_140a7a6a0*)headNode;
    Struct_140a7a6a0* unk08 = (Struct_140a7a6a0*)headNode->root;
    bool goLeft = true;
    if (!unk08->unk19) {
        do {
            parentNode = unk08;
            if (insertLeft) {
                int whereOrder = std_string_compare_10870(((Struct_140a7a6a0_v10*)unk08)->key, object);
                goLeft = whereOrder >= 0;
            } else {
                unsigned isLess = (unsigned)std_string_compare_10870(object, ((Struct_140a7a6a0_v10*)unk08)->key) >> 0x1F;
                goLeft = isLess != 0;
            }
            if (goLeft)
                unk08 = (Struct_140a7a6a0*)unk08->unk00;
            else
                unk08 = (Struct_140a7a6a0*)unk08->unk10;
        } while (!unk08->unk19);
        treeBase = (char*)treeRef;
    }
    try {
        Struct_140a7a6a0_v14* unk10 = (Struct_140a7a6a0_v14*)parentNode;
        Struct_140a7a6a0_v15* copy = (Struct_140a7a6a0_v15*)parentNode;
        if (goLeft) {
            if ((char*)parentNode == (char*)headNode->leftmost) {
                out->iterator = *std_Tree_std_string_Json_Value_Insert_at(treeBase, &it, true, parentNode, object, stackFlag);
                out->isInserted = 1;
                return out;
            }
            if (parentNode->unk19) {
                unk10 = (Struct_140a7a6a0_v14*)parentNode->unk10;
            } else {
                if (*((char*)((Struct_140a7a6a0_unk00*)parentNode->unk00)->isNil)) {
                    Struct_140a7a6a0* rightChild = (Struct_140a7a6a0*)parentNode->unk08;
                    if (!rightChild->unk19) {
                        char* insertNode = (char*)parentNode;
                        do {
                            copy = (Struct_140a7a6a0_v15*)insertNode;
                            if (insertNode != (char*)rightChild->unk00) break;
                            unk10 = (Struct_140a7a6a0_v14*)rightChild;
                            rightChild = (Struct_140a7a6a0*)rightChild->unk08;
                            insertNode = (char*)unk10;
                            copy = (Struct_140a7a6a0_v15*)unk10;
                        } while (!rightChild->unk19);
                    }
                    if (!*(char*)&unk10->isNil) {
                        unk10 = (Struct_140a7a6a0_v14*)rightChild;
                        copy = (Struct_140a7a6a0_v15*)rightChild;
                    }
                    goto LABEL_25;
                }
                unk10 = (Struct_140a7a6a0_v14*)parentNode->unk00;
                for (Struct_140a7a6a0* i = (Struct_140a7a6a0*)((Struct_140a7a6a0_unk00*)parentNode->unk00)->right; !i->unk19; i = (Struct_140a7a6a0*)i->unk10)
                    unk10 = (Struct_140a7a6a0_v14*)i;
            }
            copy = (Struct_140a7a6a0_v15*)unk10;
        }
    LABEL_25:
        if (std_string_compare_10870(&copy->key, object) >= 0) {
            out->iterator = (unsigned long long)unk10;
            out->isInserted = 0;
        } else {
            out->iterator = *std_Tree_std_string_Json_Value_Insert_at(treeBase, &it, goLeft, parentNode, object, stackFlag);
            out->isInserted = 1;
        }
        return out;
    } catch (...) {
        throw;
    }
}
