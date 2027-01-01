// name: BSPathingNode::BSPathingNode  // src: LE_MAP (??0BSPathingNode@@QAE@ABVBSPathingLocation@@ABV?$BSTSmartPointer@VBSPathingDoor@@UBSTSmartPointerIntrusiveRefCount@@@@ABVNiPoint3@@@Z, matched by reading the code, confidence: high: the action at the node is a new MovementMessageActivateDoor for the door)
#include "types/Struct_1412040c0.h"
#include "types/MovementMessageActivateDoor.h"
#include "types/BSPathingNode.h"
#include "types/MemoryManager.h"
#include <intrin.h>

// sub_141203d20: init object at a1 from (a2, a3) and a 3-dword record a4; allocates 0x20-byte pool block, stores it at +0x30 with addref.
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* BSPathingLocation_ctor_b6600(void* self, const void* a2);

extern "C" BSPathingNode* sub_141203d20(BSPathingNode* self /* src: GUESS (high) */, BSPathingLocation* arLocation /* name src: FO4_PDB */, Struct_1412040c0* aspDoor /* name src: FO4_PDB */, clib::NiPoint3* arTangent /* name src: FO4_PDB */) {
    BSPathingLocation_ctor_b6600(self, arLocation);
    // one-time init of the pool manager, state 2 means ready
    MovementMessageActivateDoor* block = (MovementMessageActivateDoor*)MemoryManager::Instance().Allocate(0x20, 0, false);  // src: GUESS (medium)
    if (block)
        block = block->Construct(aspDoor);
    self->actionAtNode = (MovementMessage*)block;
    // the object holds a reference to the block it stores
    if (block)
        _InterlockedIncrement((volatile long*)&block->_refCount);
    // copy the 3-dword record into the object
    self->tangent.x = arTangent->x;
    self->tangent.y = arTangent->y;
    self->tangent.z = arTangent->z;
    self->clientData = 0;
    return self;
}
