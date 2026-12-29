// BSResource___A0xac99f91c__LocationTree: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource___A0xac99f91c__LocationTree.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with BSResource___A0xac99f91c__LocationTree.cpp.
#include "types/BSResource__Location.h"
#include "types/LocationTreeChildNode.h"
#include "types/BSResourceLocationTreeNode.h"
#include "types/BSResource___A0xac99f91c__LocationTree.h"

namespace {
// Struct_140ed1c20_firstChild: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ed1c20_firstChild {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ed1c20_firstChild) == 0x38, "Struct_140ed1c20_firstChild layout");
}
typedef int (*Fn)(void* self, void* a2, void* a3, void* a4);

// sub_140ed1c20  name: BSResource::`anonymous namespace'::LocationTree::DoGetInfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of BSResource::Location; 1 of 1 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_140ed1c20 -- LocationTree vtable slot: run the first child location's vtable slot 0x30 (child at +0x10);
// if there is no first child, or it returned non-zero, run the same slot on the second child (+0x18)
// and return its result. Otherwise the first child's result (0) is returned.
int BSResource___A0xac99f91c__LocationTree::FindInChildren_140ed1c20(void* query /* src: GUESS (low) */, void* firstExtra /* src: GUESS (low) */, void* secondExtra /* src: GUESS (low) */) {
    SKD_FN(140ed1c20);
    int result = 0;  // src: GUESS (medium) (holds the first child's return value)
    BSResourceLocationTreeNode* firstChild = (BSResourceLocationTreeNode*)this->lhs;  // src: GUESS (medium) (child at +0x10)
    if (!firstChild || (result = ((int (*)(void*, void*, void*, void*))(*(const BSResource__Location_vtbl**)firstChild)->DoGetInfo1)(firstChild, query, firstExtra, secondExtra), result)) {
        LocationTreeChildNode* secondChild = (LocationTreeChildNode*)this->rhs;  // src: GUESS (medium) (child at +0x18)
        if (secondChild) return ((int (*)(void*, void*, void*, void*))(*(const BSResource__Location_vtbl**)secondChild)->DoGetInfo1)(secondChild, query, firstExtra, secondExtra);
    }
    return result;
}
