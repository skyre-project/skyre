// name: hkpBvAgent::updateShapeCollectionFilter  // src: HAVOK_SDK (vtable slot 0x8 of hkpBvAgent, declared by hkpCollisionAgent: void updateShapeCollectionFilter(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner))
// sub_140c7b2b0: hkpBvAgent::linearCast
#include "types/hkpConstraintOwner.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include "types/hkpCollisionAgent.h"
#include "types/hkpBvAgent.h"
#include <stdint.h>

namespace {
// Struct_140c7b2b0_shapeContainer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7b2b0_shapeContainer {
    unsigned char _pad_0[0x20];
    void* boundingShape;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    void* childShape;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c7b2b0_shapeContainer) == 0x38, "Struct_140c7b2b0_shapeContainer layout");
}

namespace {
struct CdBodyTemp {
    void* shape;
    uint32_t shapeKey;
    uint32_t pad0C;
    void* motion;
    void* parent;
};
}  // namespace

extern "C" void sub_140c7b2b0(hkpBvAgent* self /* src: GUESS (medium) */, hkpCdBody* bodyA /* src: GUESS (medium) */, hkpCdBody* bodyB /* src: LE_MAP */, hkpCollisionInput* input /* src: LE_MAP */, hkpConstraintOwner* owner /* src: LE_MAP */) {
    void* motion = bodyA->motion;
    Struct_140c7b2b0_shapeContainer* shapeContainer = (Struct_140c7b2b0_shapeContainer*)bodyA->shape;
    hkpCollisionAgent* bvAgent = self->boundingVolumeAgent;

    CdBodyTemp temp;
    temp.parent = bodyA;
    temp.motion = motion;
    temp.shape = shapeContainer->boundingShape;
    temp.shapeKey = 0xFFFFFFFF;

    bvAgent->updateShapeCollectionFilter((hkpCdBody*)&temp, bodyB, input, owner);

    hkpCollisionAgent* childAgent = self->childAgent;
    if (childAgent) {
        temp.shape = shapeContainer->childShape;
        temp.shapeKey = 0;
        childAgent->updateShapeCollectionFilter((hkpCdBody*)&temp, bodyB, input, owner);
    }
}
