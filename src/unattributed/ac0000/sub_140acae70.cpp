// name: hkbContext::getWorld  // src: LE_MAP (matched by hand, confidence: medium: body, callers; hkbContext::getWorld: gives the context's world or that of its character; BShkbAnimationGraph and the modifiers lock the result as hkpWorld)
// sub_140acae70: returns a[7] if set, else (*(*a + 0x78)) ? that->+0x138 : 0.
#include "types/RagdollContactModifierHolder.h"

namespace {
// Struct_RagdollContactModifierHolder_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RagdollContactModifierHolder_unk00 {
    unsigned char _pad_0[0x78];
    long long unk78;  // 78
};
}

namespace {
// Struct_140acae70_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140acae70_result {
    unsigned char _pad_0[0x138];
    long long rootNode;  // 138  src: GUESS (low)
};
static_assert(sizeof(Struct_140acae70_result) == 0x140, "Struct_140acae70_result layout");
}
extern "C" long long sub_140acae70(RagdollContactModifierHolder* self /* src: GUESS (medium) */) {
    Struct_140acae70_result* result = (Struct_140acae70_result*)self->cachedRootNode;  // src: GUESS (medium)
    if (result)
        return (long long)result;
    result = (Struct_140acae70_result*)((Struct_RagdollContactModifierHolder_unk00*)self->character)->unk78;
    if (result)
        return result->rootNode;
    return (long long)result;
}
