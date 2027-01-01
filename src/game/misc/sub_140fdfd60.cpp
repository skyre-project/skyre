// name: BSDebrisNode factory  // src: GUESS (confidence: medium) (0x130-byte alloc, vtable store at offset 0)
#include "new_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a6c3b0[];
MADE_BY(BSRangeNode, 0x130, 140fdd7e0);
namespace made {
namespace {
struct BSDebrisNode : BSRangeNode {
    __forceinline BSDebrisNode() { vtable = BSDebrisNode_vftable; }
};
}
}  // namespace made

struct BSDebrisNode;
// Makes one BSDebrisNode.
extern "C" BSDebrisNode* sub_140fdfd60() throw(...) {
    return (BSDebrisNode*)new made::BSDebrisNode;
}
