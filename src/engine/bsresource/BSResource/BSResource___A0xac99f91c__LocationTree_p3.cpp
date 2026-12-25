// BSResource___A0xac99f91c__LocationTree: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource___A0xac99f91c__LocationTree.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSResource___A0xac99f91c__LocationTree.cpp.
#include "types/LocationTreeChildNode.h"
#include "types/BSResource__Location.h"
#include "types/BSResourceLocationTreeNode.h"
#include "types/BSResource___A0xac99f91c__LocationTree.h"

namespace {
// Struct_140ed1bc0_firstChild: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ed1bc0_firstChild {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ed1bc0_firstChild) == 0x40, "Struct_140ed1bc0_firstChild layout");
}

namespace {
// Struct_140ed1f20_firstChild: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ed1f20_firstChild {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ed1f20_firstChild) == 0x30, "Struct_140ed1f20_firstChild layout");
}
typedef int (*Fn)(void* self, void* a2, void* a3);

// sub_140ed1bc0  name: BSResource::`anonymous namespace'::LocationTree::DoGetInfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of BSResource::Location; 1 of 1 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_140ed1bc0 -- LocationTree vtable slot: run the first child location's vtable slot 0x38 (child at +0x10);
// if there is no first child, or it returned non-zero, run the same slot on the second child (+0x18)
// and return its result. Otherwise the first child's result (0) is returned.
int BSResource___A0xac99f91c__LocationTree::FindLocation(void* ctx /* src: GUESS (low) */, void* query /* src: GUESS (low) */) {
    SKD_FN(140ed1bc0);
    int result = 0;  // src: GUESS (medium)
    BSResourceLocationTreeNode* firstChild = (BSResourceLocationTreeNode*)this->primaryLocation;  // src: GUESS (medium)
    if (!firstChild || (result = ((Fn)(*(const BSResource__Location_vtbl**)firstChild)->DoGetInfo2)(firstChild, ctx, query), result)) {
        LocationTreeChildNode* secondChild = (LocationTreeChildNode*)this->fallbackLocation;  // src: GUESS (medium)
        if (secondChild) return ((Fn)(*(const BSResource__Location_vtbl**)secondChild)->DoGetInfo2)(secondChild, ctx, query);
    }
    return result;
}

// sub_140ed1f20  name: BSResource::`anonymous namespace'::LocationTree::DoTraversePrefix  // src: FO4_PDB (order: between 140ed1db0 and 140ed3cd0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 82, here 82)
// sub_140ed1f20 -- LocationTree vtable slot: run the first child location's vtable slot 0x28 (child at +0x10);
// if there is no first child, or it returned non-zero, run the same slot on the second child (+0x18)
// and return its result. Otherwise the first child's result (0) is returned.
int BSResource___A0xac99f91c__LocationTree::TryChildLocations(void* arg2 /* src: GUESS (low) */, void* arg3 /* src: GUESS (low) */) {
    SKD_FN(140ed1f20);
    int slotResult = 0;  // src: GUESS (medium)
    BSResourceLocationTreeNode* firstChild = (BSResourceLocationTreeNode*)this->primaryLocation;  // src: GUESS (medium)
    if (!firstChild || (slotResult = ((Fn)(*(const BSResource__Location_vtbl**)firstChild)->DoTraversePrefix)(firstChild, arg2, arg3), slotResult)) {
        LocationTreeChildNode* secondChild = (LocationTreeChildNode*)this->fallbackLocation;  // src: GUESS (medium)
        if (secondChild) return ((Fn)(*(const BSResource__Location_vtbl**)secondChild)->DoTraversePrefix)(secondChild, arg2, arg3);
    }
    return slotResult;  // src: GUESS (low)
}
