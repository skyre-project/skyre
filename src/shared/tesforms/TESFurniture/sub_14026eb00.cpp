// name: TESFurniture::GetFurnitureMarkerField  // src: GUESS (confidence: low) (fetches BSFurnitureMarkerNode via callee, returns its u32 at 0x28 or 0)
// sub_14026eb00 -- r = sub_140ff13d0(); return r ? r->[0x28] (u32) : 0.
#include "types/BSFadeNode.h"
#include "types/BSFurnitureMarkerNode.h"
struct BSFurnitureMarkerNode;
extern "C" BSFurnitureMarkerNode* BSFurnitureMarkerNode_FindBSFurnitureMarkerNode(void*);  // 140ff13d0

extern "C" unsigned int sub_14026eb00(BSFadeNode* self /* src: GUESS (low) */) {
    BSFurnitureMarkerNode* marker = BSFurnitureMarkerNode_FindBSFurnitureMarkerNode(self);  // src: GUESS (medium) (result of sub_140ff13d0)
    if (marker != nullptr) {
        return marker->markerCount;
    }
    return 0;
}
