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
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    void* unk30;  // 30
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

extern "C" void sub_140c7b2b0(hkpBvAgent* a1, hkpCdBody* a2, hkpCdBody* a3 /* src: LE_MAP */, hkpCollisionInput* a4 /* src: LE_MAP */, hkpConstraintOwner* a5 /* src: LE_MAP */) {
    void* motion = a2->motion;
    Struct_140c7b2b0_shapeContainer* shapeContainer = (Struct_140c7b2b0_shapeContainer*)a2->shape;
    hkpCollisionAgent* bvAgent = a1->boundingVolumeAgent;

    CdBodyTemp temp;
    temp.parent = a2;
    temp.motion = motion;
    temp.shape = shapeContainer->unk20;
    temp.shapeKey = 0xFFFFFFFF;

    bvAgent->updateShapeCollectionFilter((hkpCdBody*)&temp, a3, a4, a5);

    hkpCollisionAgent* childAgent = a1->childAgent;
    if (childAgent) {
        temp.shape = shapeContainer->unk30;
        temp.shapeKey = 0;
        childAgent->updateShapeCollectionFilter((hkpCdBody*)&temp, a3, a4, a5);
    }
}
