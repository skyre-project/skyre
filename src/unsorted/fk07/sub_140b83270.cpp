// name: hkpConstraintInstance::FindModifierAtom  // src: GUESS (confidence: medium) (walks the modifier list at +0x20 matching a u16 type ID, stops below 0x1A)
// sub_140b83270: walks the parent/next chain (+0x18) from *(this + 0x20) to find a node with matching u16 ID (>= 0x1A).
#include "types/hkpConstraintInstance.h"
#include <stdint.h>

namespace {
struct Node {
    uint16_t id;
    uint16_t pad02[11];
    Node* next;
};
}  // namespace

extern "C" Node* sub_140b83270(hkpConstraintInstance* self, int idFilter /* src: GUESS (low) */) {
    Node* cur = (Node*)self->constraintModifiers;
    if (cur) {
        while ((int)cur->id != idFilter) {
            cur = cur->next;
            if (cur->id < 0x1Au)
                return nullptr;
        }
        return cur;
    }
    return nullptr;
}
