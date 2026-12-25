// name: BSImagespaceShader::ContainsValueInRange  // src: GUESS (confidence: medium) (walks a sorted list at +0x58 and returns true for the first value in [minVal, maxVal])
// sub_141560940: checks whether a sorted BSSimpleList<unsigned int> at +0x58 contains an element in [minVal, maxVal].
#include "types/BSBatchRenderer.h"
#include <stdint.h>

namespace {
struct ListNode {
    unsigned int item;
    ListNode* next;
};
}

extern "C" bool sub_141560940(BSBatchRenderer* self, unsigned int minVal /* src: GUESS (medium) */, unsigned int maxVal /* src: GUESS (medium) */) {
    ListNode* node = reinterpret_cast<ListNode*>((char*)&self->instanceRenderer);  // src: GUESS (medium)
    if (!node->next && !node->item)
        return false;

    for (; node; node = node->next) {
        unsigned int val = node->item;  // src: GUESS (medium)
        if (val > maxVal)
            return false;
        if (val >= minVal)
            return true;
    }
    return false;
}
