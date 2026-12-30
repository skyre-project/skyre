// name: GFxMeshCache::RemoveMeshSet  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared bool GFxMeshCache::RemoveMeshSet(GFxShapeBase *,GFxMeshSet *))
// Throws one mesh set of a shape away. Returns false if the shape does not have it.
#include "types/GFxMeshSet.h"
#include "types/GFxShapeBase.h"
#include "types/GFxMeshCache.h"

namespace {
struct MeshSetNode {
    char unk00[0x18];                   // 00
    MeshSetNode* next;                  // 18
    GFxMeshSet* meshSet;                // 20
};
static_assert(offsetof(MeshSetNode, meshSet) == 0x20, "layout");

// The list is a ring. Its end node is inside the bag, so that the bag's +38 is the end node's `next'.
struct MeshSetBag {
    char unk00[0x20];                   // 00
    MeshSetNode listEnd;                // 20
};
static_assert(offsetof(MeshSetBag, listEnd) == 0x20, "GFxCachedMeshSetBag layout");
}  // namespace

extern "C" void GFxMeshCache_deleteMeshSet(GFxMeshCache* cache, MeshSetNode* node);  // 140df22c0: deleteMeshSet

extern "C" bool sub_140df2180(GFxMeshCache* self, GFxShapeBase* shape, GFxMeshSet* meshSet) {
    auto* bag = (MeshSetBag*)shape->cachedMeshSets;
    if (!bag)
        return false;
    for (MeshSetNode* node = bag->listEnd.next; node != &bag->listEnd; node = node->next) {
        if (node->meshSet == meshSet) {
            GFxMeshCache_deleteMeshSet(self, node);
            return true;
        }
    }
    return false;
}
