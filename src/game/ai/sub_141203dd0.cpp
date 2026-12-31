// name: BSPathingNode::BSPathingNode  // src: COMMUNITY (CrashLogger; the code agrees: constructs PathingLocation base, then action pointer and tangent)
// Copies a refcounted pointer and three dwords into the object at +0x30..+0x40, clears +0x2b, returns this.
#include "types/BSPathingNode.h"
#include "types/MovementMessage.h"
#include <intrin.h>

extern "C" void* BSPathingLocation_ctor_b6600(void* self, const void* a2);

extern "C" BSPathingNode* sub_141203dd0(BSPathingNode* obj /* src: GUESS (high) */, BSPathingLocation* arLocation /* name src: FO4_PDB */, MovementMessage** aspActionAtNode /* name src: FO4_PDB */, clib::NiPoint3* arTangent /* name src: FO4_PDB */) {
    BSPathingLocation_ctor_b6600(obj, arLocation);  // src: GUESS (low)
    obj->actionAtNode = *aspActionAtNode;
    if (*aspActionAtNode)
        _InterlockedIncrement((volatile long*)&(*aspActionAtNode)->_refCount);
    obj->tangent.x = arTangent->x;
    obj->tangent.y = arTangent->y;
    obj->tangent.z = arTangent->z;
    obj->clientData = 0;
    return obj;  // src: GUESS (low)
}
