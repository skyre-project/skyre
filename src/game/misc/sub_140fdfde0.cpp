// name: BSDebrisNode_Create  // src: GUESS (confidence: medium) (allocates 0x130 bytes from the MemoryManager, runs BSRangeNode ctor, then sets the vtable)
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
extern "C" BSDebrisNode* sub_140fdfde0() throw(...) {
    return (BSDebrisNode*)new made::BSDebrisNode;
}
