// name: TESObjectREFR::HasTimeControllers  // src: FO4_PDB (matched by reading the code, confidence: high: true if node, its shader or alpha property or any child has controllers; FO4 PDB static of this name)
// sub_1402e56b0: recursive predicate over a node tree. Checks the node's own
// virtual lookup (vt+0x38) for a bound parent-slot, then walks children via
// vt+0x18 and recurses. Returns true on first match.
#include "types/BSGeometry.h"
#include "types/NiObjectNET.h"
#include "types/NiNode.h"
#include "types/NiAlphaProperty.h"

namespace {
// Struct_1402e56b0_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e56b0_container {
    unsigned char _pad_0[0x118];
    long long unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1402e56b0_container) == 0x128, "Struct_1402e56b0_container layout");
}

namespace {
// Struct_1402e56b0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e56b0_owner {
    unsigned char _pad_0[0x120];
    long long unk120;                   // 120
    long long unk128;                   // 128
};
static_assert(sizeof(Struct_1402e56b0_owner) == 0x130, "Struct_1402e56b0_owner layout");
}
extern "C" bool sub_1402e56b0(NiNode* self /* src: GUESS (medium) */) {
    if (self == nullptr) return false;

    long long parentSlot = (long long)self->controllers;  // src: GUESS (medium) node+0x18 is the bound parent slot
    bool found = parentSlot != 0;  // src: GUESS (low)
    BSGeometry* owner = (BSGeometry*)(long long)self->AsGeometry();  // src: GUESS (medium) vt+0x38 lookup result

    if (parentSlot == 0 && owner != 0) {
        found = false;
        if (owner->shaderProperty != nullptr)
            found = ((NiObjectNET*)owner->shaderProperty)->controllers != nullptr;
        if (found) return true;
        if (owner->alphaProperty != nullptr)
            found = *(long long*)&owner->alphaProperty->controllers != 0;
    }
    if (found) return true;

    NiNode* container = (NiNode*)(long long)self->AsNode();  // src: GUESS (low) vt+0x18 child container
    if (container != 0) {
        unsigned short childCount = container->children.freeIdx;  // src: GUESS (medium) child count
        if (childCount != 0) {
            unsigned int idx = 0;  // src: GUESS (medium) loop index
            do {
                if (sub_1402e56b0((NiNode*)(((long long**)container->children.data)[(long long)idx])))
                    return true;
                ++idx;
            } while (idx < childCount);
        }
    }
    return false;
}
