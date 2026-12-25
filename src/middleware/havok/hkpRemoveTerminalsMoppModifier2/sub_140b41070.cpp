// name: hkpRemoveTerminalsMoppModifier2::shouldTerminalBeRemoved  // src: LE_MAP (?shouldTerminalBeRemoved@hkpRemoveTerminalsMoppModifier2@@ in matching code, , matched by vtable slot 0x1 of its hkpMoppModifier part)
// sub_140b41070: a MOPP terminal (shape key) is removed when its bit in the enabled-keys bit field is clear.
// Virtual (slot 1 of the hkpMoppModifier part of hkpRemoveTerminalsMoppModifier2, vtable 1419eb178 at +0x10); runs when
// Havok rewrites a MOPP tree to drop disabled shape keys (hkpMoppUtility); not seen in normal play.
#include <stddef.h>
#include "types/hkBitField.h"
#include "types/hkpRemoveTerminalsMoppModifier2.h"

namespace {
// ModifierPart: hkpRemoveTerminalsMoppModifier2 seen from its hkpMoppModifier base (at 0x10 of the object), which is
// the `this` of this virtual; src: SHAPE
struct ModifierPart {
    const void* vtable;  // 00
    unsigned char _pad_08[0x18];
    hkBitField* enabledKeys;  // 20
};
static_assert(offsetof(hkpRemoveTerminalsMoppModifier2, enabledKeys) == 0x10 + offsetof(ModifierPart, enabledKeys),
              "ModifierPart layout");

// HavokBool: hkBool, returned through a hidden result pointer; src: SHAPE
struct HavokBool {
    char value;
};

const unsigned int kBitsPerWord = 32;
}  // namespace

struct hkpShapeKeyPath;

extern "C" HavokBool* sub_140b41070(const ModifierPart* self, HavokBool* result, int shapeKey, const hkpShapeKeyPath* path) {
    (void)path;
    const unsigned int* words = self->enabledKeys->words.items;
    unsigned int word = words[shapeKey >> 5];
    bool enabled = ((word >> (shapeKey & (kBitsPerWord - 1))) & 1) != 0;
    result->value = !enabled;
    return result;
}
