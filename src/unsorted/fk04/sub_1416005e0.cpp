// name: UIObject::HitTest  // src: GUESS (confidence: low) (walks parent chain subtracting offsets, tests point against local bounds, writes node pointer and ID)
// Hit-tests a 2D point against a node's local bounding box after subtracting parent offsets.
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
#include "types/UIDisplayNode.h"
#include "types/LoadOrderEntry.h"

namespace {
// Struct_1416005e0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1416005e0_a3 {
    void* loadOrderEntry;  // 00  src: GUESS (low)
    unsigned char _pad_8[0xC];
    int hitKind;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1416005e0_a3) == 0x18, "Struct_1416005e0_a3 layout");
}
extern "C" unsigned char sub_1416005e0(LoadOrderEntry* loadOrderEntry, const float* point /* src: GUESS (medium) */, Struct_1416005e0_a3* out /* src: GUESS (medium) */) {
    UIDisplayNode* parent = loadOrderEntry->button3;
    float x = point[0];
    float y = point[1];
    while (parent) {
        x -= parent->offsetX;
        y -= parent->offsetY;
        parent = parent->parent;
    }
    if (x <= loadOrderEntry->right && x >= loadOrderEntry->left &&
        y <= loadOrderEntry->bottom && y >= loadOrderEntry->top) {
        out->loadOrderEntry = loadOrderEntry;
        out->hitKind = loadOrderEntry->hitKind;
        return (unsigned int)(bool)(true);
    }
    return (unsigned int)(bool)(false);
}
