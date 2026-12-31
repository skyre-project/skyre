// name: BSPathingNode::BSPathingNode  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSPathingNode::BSPathingNode: the copy constructor: copies the location, a counted pointer and three more values; the arrays of path nodes append with it)
// sub_141203c80: copy-construct object at a1 from a2 (base copy, shared-ptr-like +0x30 with refcount bump, three dwords).
#include "types/BSPathingNode.h"
#include "types/MovementMessage.h"
#include <intrin.h>

extern "C" void* BSPathingLocation_ctor_b6600(void*, const void*);

extern "C" BSPathingNode* sub_141203c80(BSPathingNode* self /* src: GUESS (medium) */, BSPathingNode* arNode /* name src: FO4_PDB */) {
    BSPathingLocation_ctor_b6600(self, arNode);
    self->actionAtNode = arNode->actionAtNode;
    MovementMessage* action = arNode->actionAtNode;  // src: GUESS (medium)
    if (action)
        _InterlockedIncrement((volatile long*)&action->_refCount);
    self->tangent.x = arNode->tangent.x;
    self->tangent.y = arNode->tangent.y;
    self->tangent.z = arNode->tangent.z;
    return self;
}
