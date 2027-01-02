// name: hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>::updateShapeCollectionFilter  // src: HAVOK_SDK (slot 0x8 of hkpBvTreeStreamAgent: void updateShapeCollectionFilter(hkpCdBody* bodyA, hkpCdBody* bodyB, h; class hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent> by the exe's RTTI, vtbl_141a19f20+0x40)
// Swaps the 2nd and 3rd arguments and tail-calls sub_140c7f530.
#include "types/hkpBvTreeStreamAgent.h"
#include "types/hkpConstraintOwner.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"

extern "C" void hkpBvTreeStreamAgent_updateShapeCollectionFilter(char* self, char* bodyA, char** bodyB, char* input, char* constraintOwner);  // 140c7f530

extern "C" void sub_140c80340(hkpBvTreeStreamAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpConstraintOwner* constraintOwner) {
    hkpBvTreeStreamAgent_updateShapeCollectionFilter((char*)self, (char*)bodyB, (char**)bodyA, (char*)input, (char*)constraintOwner);
}
