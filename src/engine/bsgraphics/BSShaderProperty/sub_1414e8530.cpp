// name: RenderPassList::Clear  // src: GUESS (confidence: medium) (walks next pointer at +0x28, calls ClearRenderPass, nulls head)
#include "skd_ints.h"
struct BSRenderPass;

namespace {
// Struct_1414e8530_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e8530_node {
    unsigned char _pad_0[0x28];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_1414e8530_node) == 0x30, "Struct_1414e8530_node layout");
}

extern "C" void BSRenderPass_ClearRenderPass(BSRenderPass* p) throw(...);  // 141555920

// body: MUDCRAB (unmapped/support/List14e8530_14e8530.cpp)
extern "C" void sub_1414e8530(s64* head /* src: GUESS (medium) */) noexcept {
    Struct_1414e8530_node* node = (Struct_1414e8530_node*)*head;  // src: GUESS (high)
    while (node) {
        // read the link before the node is cleared
        Struct_1414e8530_node* next = (Struct_1414e8530_node*)node->unk28;
        BSRenderPass_ClearRenderPass((BSRenderPass*)node);
        node = next;
    }
    *head = 0;
}
