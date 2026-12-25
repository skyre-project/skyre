// name: hkpGskfAgent::processCollision  // src: HAVOK_SDK (vtable slot 0x6 of hkpGskfAgent, declared by hkpCollisionAgent: void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result))
// Collides two convex shapes. First the old separating normal is tried: if the bodies cannot have come closer than the tolerance
// since the last step, nothing has to be done.
#include "havok_nn_agent.h"
#include "havok_timer_lists.h"
#include "types/hkpGskfAgent.h"
#include "types/hkpProcessCollisionInput.h"

extern "C" void hkpGskfAgent_processCollisionNoTim(hkpGskfAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpProcessCollisionInput* input, int isForced,
                                                   hkpProcessCollisionOutput* result);  // processCollisionNoTim

namespace {
// Whether the bodies are still apart along the old normal; the distance left is stored with it.
__forceinline bool IsStillSeparated(hkpGskfAgent* self, const hkpCdBody* bodyA, const hkpCdBody* bodyB, const hkpProcessCollisionInput* input) {
    using namespace hksimd;
    const float startTime = input->stepInfo.startTime;
    const bool isOtherStep = startTime < self->timeOfSeparatingNormal || startTime > self->timeOfSeparatingNormal;
    if (!isOtherStep) return false;

    havok::Agent3ProcessInput movement;
    havok::SetLinearTimInfo(movement, bodyA, bodyB, input->stepInfo.deltaTime);
    if (input->tolerance >= self->separatingNormal.w) return false;
    const __m128 along = _mm_mul_ps(Vec(self->separatingNormal), movement.linearTimInfo);
    const float closer = (Z(along) + W(movement.linearTimInfo)) + (Y(along) + X(along));
    self->separatingNormal.w -= closer;
    return self->separatingNormal.w > input->tolerance;
}
}  // namespace

extern "C" void sub_140cc3430(hkpGskfAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result) {
    havok::MarkTimeList("LtGskAgent", "StTim");
    if (!IsStillSeparated(self, bodyA, bodyB, input)) {
        havok::MarkNextPart("StGsk");
        self->timeOfSeparatingNormal = input->stepInfo.endTime;
        hkpGskfAgent_processCollisionNoTim(self, bodyA, bodyB, input, 0, result);
    }
    havok::MarkTimeListEnd();
}
