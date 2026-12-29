// name: RenderPassList::Clear  // src: GUESS (confidence: medium) (walks next pointer at +0x28, calls ClearRenderPass, nulls head)
#include "skd_ints.h"
#include "types/BSRenderPass.h"
struct BSRenderPass;

// BSRenderPass in sub_1414e8530: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" void BSRenderPass_ClearRenderPass(BSRenderPass* p) throw(...);  // 141555920

// body: MUDCRAB (unmapped/support/List14e8530_14e8530.cpp)
extern "C" void sub_1414e8530(s64* head /* src: GUESS (medium) */) noexcept {
    BSRenderPass* node = (BSRenderPass*)*head;  // src: GUESS (high)
    while (node) {
        // read the link before the node is cleared
        BSRenderPass* next = (BSRenderPass*)node->next;
        BSRenderPass_ClearRenderPass((BSRenderPass*)node);
        node = next;
    }
    *head = 0;
}
