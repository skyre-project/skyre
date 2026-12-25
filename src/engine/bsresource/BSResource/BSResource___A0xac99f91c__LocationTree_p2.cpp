// BSResource___A0xac99f91c__LocationTree: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource___A0xac99f91c__LocationTree.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSResource___A0xac99f91c__LocationTree.cpp.
#include "types/LocationTreeChildNode.h"
#include "types/BSResourceLocationTreeNode.h"
#include "types/BSResource___A0xac99f91c__LocationTree.h"

namespace {
// Struct_140ed18a0_firstChild: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ed18a0_firstChild {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ed18a0_firstChild) == 0x48, "Struct_140ed18a0_firstChild layout");
}
typedef int (*Fn)(void* self, void* a2);

// sub_140ed18a0  name: BSResource::`anonymous namespace'::LocationTree::DoDelete  // src: FO4_PDB (order: between 140ed0410 and 140ed1d90; same size, bytes alike, no other candidate close; FO4 size 66, here 66)
// sub_140ed18a0 -- LocationTree vtable slot: run the first child location's vtable slot 0x40 (child at +0x10);
// if there is no first child, or it returned non-zero, run the same slot on the second child (+0x18)
// and return its result. Otherwise the first child's result (0) is returned.
int BSResource___A0xac99f91c__LocationTree::FindInChildren(void* arg /* src: GUESS (low) */) {
    SKD_FN(140ed18a0);
    int result = 0;  // src: GUESS (medium)
    BSResourceLocationTreeNode* firstChild = (BSResourceLocationTreeNode*)this->primaryLocation;  // src: GUESS (medium)
    if (!firstChild || (result = (*(Fn*)((Struct_140ed18a0_firstChild*)firstChild->firstChild)->unk40)(firstChild, arg), result)) {
        LocationTreeChildNode* secondChild = (LocationTreeChildNode*)this->fallbackLocation;  // src: GUESS (medium)
        if (secondChild) return (*(Fn*)((Struct_140ed18a0_firstChild*)secondChild->vtbl)->unk40)(secondChild, arg);
    }
    return result;
}
