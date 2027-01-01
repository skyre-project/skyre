// name: `anonymous namespace'::IsTeleportDoorOnPath::operator()  // src: FO4_PDB (order: between 14122fac0 and 1412308d0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 78, here 78)
#include "types/BSPathingNode.h"
#include "types/MovementMessageDoor.h"
#include "types/_A0x9d0d3146__IsTeleportDoorOnPath.h"

extern "C" bool BSPathingNode_IsTeleportDoorNode(void* p);  // 141204080

// Returns 1 if the validity check on `other` fails; otherwise stores a match flag into self+0x10.
// The flag records whether other's linked field equals the value reached through self+8.
// body: MUDCRAB (unmapped/support/Owner12302c0_12302c0.cpp)
extern "C" long long sub_1412302c0(_A0x9d0d3146__IsTeleportDoorOnPath* self /* src: GUESS (medium) */, BSPathingNode* other /* src: GUESS (medium) */) {
    long long result = 0;
    if (BSPathingNode_IsTeleportDoorNode(other)) {
        void* linked = self->unk08;
        MovementMessageDoor* view = (MovementMessageDoor*)other->actionAtNode;
        self->isDoorOnPath = (char)((long long)view->door == *(long long*)linked);
    } else {
        result = 1;
    }
    return result;
}
