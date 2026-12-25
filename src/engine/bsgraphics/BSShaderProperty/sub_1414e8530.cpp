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

extern "C" void BSRenderPass_ClearRenderPass(BSRenderPass* p);  // 141555920

extern "C" long long sub_1414e8530(s64* head /* src: GUESS (medium) */) {
    s64 result;
    try {
        Struct_1414e8530_node* node = (Struct_1414e8530_node*)*head;  // src: GUESS (high)
        if (node) {
            long long next;  // src: GUESS (high)
            do {
                // read the link before the node is cleared
                next = node->unk28;
                BSRenderPass_ClearRenderPass((BSRenderPass*)node);
                node = (Struct_1414e8530_node*)next;
            } while (next);
        }
        *head = 0;
    } catch (...) {
        throw;
    }
    return result;
}
