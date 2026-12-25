// name: hkpRemoveTerminalsMoppModifier::shouldTerminalBeRemoved  // src: LE_MAP (?shouldTerminalBeRemoved@hkpRemoveTerminalsMoppModifier@@ in matching code, , matched by vtable slot 0x1 of hkpRemoveTerminalsMoppModifier (+0x10))
// sub_140b40f30: a MOPP terminal (shape key) is removed when it is in the list of shape keys to remove.
// Virtual (slot 1 of the hkpMoppModifier part of hkpRemoveTerminalsMoppModifier, vtable 1419e9c78 at +0x10); runs when
// Havok rewrites a MOPP tree to drop shape keys (hkpMoppUtility); not seen in normal play.
#include <stddef.h>
#include "types/hkpRemoveTerminalsMoppModifier.h"

namespace {
// ShapeKeyList: hkArray<hkpShapeKey>; src: SHAPE
struct ShapeKeyList {
    const unsigned int* keys;           // 00
    int count;                          // 08
};
// ModifierPart: hkpRemoveTerminalsMoppModifier seen from its hkpMoppModifier base (at 0x10 of the object), the `this`
// of this virtual; src: SHAPE
struct ModifierPart {
    const void* vtable;  // 00
    unsigned char _pad_08[0x10];
    const ShapeKeyList* shapesToRemove;  // 18
};
static_assert(offsetof(hkpRemoveTerminalsMoppModifier, tempShapesToRemove) == 0x10 + offsetof(ModifierPart, shapesToRemove),
              "ModifierPart layout");

// HavokBool: hkBool, returned through a hidden result pointer; src: SHAPE
struct HavokBool {
    char value;
};
}  // namespace

struct hkpShapeKeyPath;

extern "C" HavokBool* sub_140b40f30(const ModifierPart* self, HavokBool* result, unsigned int shapeKey, const hkpShapeKeyPath* path) {
    (void)path;
    const ShapeKeyList* list = self->shapesToRemove;
    int found = -1;
    for (int i = 0; i < list->count; ++i) {
        if (list->keys[i] == shapeKey) {
            found = i;
            break;
        }
    }
    result->value = found >= 0;
    return result;
}
