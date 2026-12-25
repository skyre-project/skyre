// name: hkpConstraintInstance::GetLastConstraintModifier  // src: GUESS (confidence: low) (walks constraintModifiers chain via next, returns last node before a tag>=0x1A terminator)
// sub_140b832a0: walks +0x18 chain from *(this+0x20) while next->tag >= 0x1A
#include "types/hkpConstraintInstance.h"
#include <stdint.h>

namespace {
struct Node {
    uint16_t tag;
    char pad[0x16];
    Node* next;
};
}  // namespace

extern "C" Node* sub_140b832a0(hkpConstraintInstance* self) {
    Node* cur = (Node*)self->constraintModifiers;
    if (!cur)
        return nullptr;
    for (Node* next = cur->next; next->tag >= 0x1Au; next = next->next)
        cur = next;
    return cur;
}
