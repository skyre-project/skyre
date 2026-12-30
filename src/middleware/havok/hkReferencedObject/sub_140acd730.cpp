// name: hkbBehaviorGraph::getNumAttributes  // src: HAVOK_SDK (declared in hkbBehaviorGraph.h; the number of attribute defaults, 0 without data)
// sub_140acd730: returns the 32-bit field at +0x18 of the sub-object at +0x88, or 0 if null.
#include "types/hkbBehaviorGraph.h"
#include "types/hkbBehaviorGraphData.h"
#include <stdint.h>

extern "C" uint32_t sub_140acd730(const hkbBehaviorGraph* self /* src: GUESS (high) */) {
    const hkbBehaviorGraphData* p = self->data;
    if (p)
        return p->attributeDefaults.size;
    return 0;
}
