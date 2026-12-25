// name: NiOBBLeaf::FindCollisions  // src: FO4_PDB (?FindCollisions@NiOBBLeaf@@UEAAHPEAVNiOBBNode@@PEAVNiAVObject@@111HHIIAEA_N@Z; vtable slot 3)
// sub_140f41360: collides one leaf (a triangle) of an OBB tree with a node of another tree: brings both boxes up to date,
// rejects boxes that miss, then tests triangle against triangle, the boxes, or walks down the other tree.
#include "ni_obb_tree.h"
struct NiAVObject;
struct NiOBBNode;

using namespace ni_math;
using namespace ni_collision;

extern "C" void NiOBBox_Transform(void* box, void* world);  // 140f4a610: writes the box's world-space fields
extern "C" int NiOBBox_TestIntersection_4a850(const void* box0, const void* box1);  // 140f4a850: NiOBBox::TestIntersection
extern "C" int NiOBBLeaf_FindIntersection_42980(void* leaf0, void* leaf1, void* time, void* point);  // 140f42980
extern "C" void NiOBBox_ComputeNormal(const void* box, const void* point, void* normal);  // 140f4e330
extern "C" int NiOBBNode_CollisionCallback(void* node, void* intersect);  // 140f40580: NiOBBNode::CollisionCallback
extern "C" int NiOBBNode_BoxBoxCollision(NiOBBNode* node, NiOBBNode* other, NiAVObject* root0, NiAVObject* root1, NiAVObject* object0, NiAVObject* object1, void* collided);  // 140f40680

namespace {
__forceinline void UpdateBox(OBBNode* node, const NiAVObject* object, unsigned changeStamp) {
    if (node->changeStamp != changeStamp) {
        NiOBBox_Transform(&node->box, (void*)&object->world);
        node->changeStamp = changeStamp;
    }
}
}

extern "C" int sub_140f41360(OBBLeaf* self /* src: GUESS (high) */, OBBNode* other /* src: GUESS (high) */, NiAVObject* root0 /* src: FO4_PDB */,
                             NiAVObject* root1 /* src: FO4_PDB */, NiAVObject* object0 /* src: FO4_PDB */, NiAVObject* object1 /* src: FO4_PDB */,
                             int maxDepth /* src: GUESS (high) */, int otherMaxDepth /* src: GUESS (high) */, unsigned changeStamp0 /* src: GUESS (high) */,
                             unsigned changeStamp1 /* src: GUESS (high) */, bool* collided /* src: GUESS (high) */) {
    UpdateBox(self, object0, changeStamp0);
    UpdateBox(other, object1, changeStamp1);
    if (!NiOBBox_TestIntersection_4a850(&self->box, &other->box))
        return 0;

    if (other->IsLeaf()) {
        // negative depths ask for the exact test, all the way down to the triangles
        if (maxDepth >= 0 || otherMaxDepth >= 0)
            return NiOBBNode_BoxBoxCollision((NiOBBNode*)self, (NiOBBNode*)other, root0, root1, object0, object1, collided);

        OBBLeaf* const otherLeaf = static_cast<OBBLeaf*>(other);
        Intersect intersect(root0, root1, object0, object1);
        if (!NiOBBLeaf_FindIntersection_42980(self, otherLeaf, &intersect.time, &intersect.point))
            return 0;
        *collided = true;
        intersect.triangle0 = self->worldVertex;
        intersect.triangle1 = otherLeaf->worldVertex;
        NiOBBox_ComputeNormal(&self->box, &intersect.point, &intersect.normal0);
        NiOBBox_ComputeNormal(&other->box, &intersect.point, &intersect.normal1);
        return NiOBBNode_CollisionCallback(self, &intersect);
    }

    if (otherMaxDepth == 0 || (!other->left && !other->right))
        return NiOBBNode_BoxBoxCollision((NiOBBNode*)self, (NiOBBNode*)other, root0, root1, object0, object1, collided);

    int result = self->FindCollisions(other->left, root0, root1, object0, object1, maxDepth, otherMaxDepth - 1, changeStamp0, changeStamp1, collided);  // src: GUESS (high)
    if (result < 1)
        result = self->FindCollisions(other->right, root0, root1, object0, object1, maxDepth, otherMaxDepth - 1, changeStamp0, changeStamp1, collided);
    return result < 1 ? 0 : result;
}
