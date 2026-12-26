// name: BSTSmallArray<VelocityObstacle::ObstaclePolygon,4>::Adopt<4>  // src: FO4_PDB (??$Adopt@$03@?$BSTSmallArray@VObstaclePolygon@VelocityObstacle@@$03@@QEAAXAEAV0@@Z, best candidate within its source file (tools: small pool), confidence: low: score 15.1, 9.2 above the next one)
// Conditional per-element cleanup loop over a 0xa8-stride array, then sub_140ce2970 transfer and count reset.
#include "types/MovementPlannerAgentNavmeshBounds.h"
struct MovementPlannerAgentNavmeshBounds;

// Opaque_14122e4e0_cursor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14122e4e0_cursor;

extern "C" void VelocityObstacle_ObstaclePolygon_dtor(void*);  // 141247d70
extern "C" void BSTSmallArrayHeapAllocatorCore_Adopt(MovementPlannerAgentNavmeshBounds*, MovementPlannerAgentNavmeshBounds*, int, int, unsigned int);  // 140ce2970

extern "C" unsigned int sub_14122e4e0(MovementPlannerAgentNavmeshBounds* self /* src: GUESS (medium) */, MovementPlannerAgentNavmeshBounds* other /* src: GUESS (low) */) {
    MovementPlannerAgentNavmeshBounds* otherBytes = other;  // src: GUESS (medium) byte view for raw offsets
    int slotSelector = *(int*)self;  // src: GUESS (low) sign picks the head slot
    char** headSlot = (char**)&self->_refCount;  // src: GUESS (low) pointer slot at +8
    Opaque_14122e4e0_cursor* elements = (Opaque_14122e4e0_cursor*)((slotSelector >= 0) ? *headSlot : (char*)headSlot);  // src: GUESS (low) array head
    if (elements) {
        char* cursor = (slotSelector >= 0) ? *headSlot : (char*)headSlot;  // src: GUESS (low) iterator over elements
        unsigned long long remaining = self->obstaclePolygonCount;  // src: GUESS (medium) element count
        if (self->obstaclePolygonCount) {
            do {
                VelocityObstacle_ObstaclePolygon_dtor(cursor);
                cursor += 0xa8;
                --remaining;
            } while (remaining);
        }
    }
    self->obstaclePolygonCount = 0;
    BSTSmallArrayHeapAllocatorCore_Adopt(self, otherBytes, otherBytes->obstaclePolygonCount, 0xa8u, 0x2a0u);
    unsigned int movedCount = otherBytes->obstaclePolygonCount;  // src: GUESS (medium) transferred count
    self->obstaclePolygonCount = movedCount;
    otherBytes->obstaclePolygonCount = 0;
    return movedCount;  // src: GUESS (low)
}
