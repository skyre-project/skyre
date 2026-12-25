// name: hkpSimulation::processAgentsOfEntities  // src: HAVOK_SDK (the library declares it with these parameters; its callers are collideEntitiesNarrowPhaseDiscrete and the functions that reset collision information)
// Collides the bodies with everything near them, each pair once. On request a body that just touches with one point is turned a
// little about that point, to both sides, so that the pair finds more points of contact; then it is put back.
#include <math.h>
#include "global_names.h"
#include "havok_filters.h"
#include "havok_map.h"
#include "havok_motion.h"
#include "havok_swept_transform.h"
#include "types/hkpAgentNnEntry.h"
#include "types/hkpCollisionQualityInfo.h"
#include "types/hkpLinkedCollidable.h"
#include "types/hkpLinkedCollidable__CollisionEntry.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpProcessCollisionOutput.h"
#include "types/hkpSimulation.h"

using CollisionEntry = hkpLinkedCollidable__CollisionEntry;
using AgentEntryProcessFunction = void (*)(hkpSimulation* self, hkpAgentNnEntry* entry, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* output);

extern "C" int DAT_143271428;  // hkOutOfMemoryState
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_reserve(void* map, void* allocator, int numElements);  // 140aa6d10: hkMapBase::reserve
extern "C" void hkpLinkedCollidable_getCollisionEntriesSorted(const hkpLinkedCollidable* self, clib::hkArrayOf<CollisionEntry>* entries);  // 140c03870: getCollisionEntriesSorted
extern "C" void hkpAgentNnMachine_DispatchStreamCommand(hkpAgentNnEntry* entry, const hkpProcessCollisionInput* input);  // 140c07070: what the agent kept about time is void
extern "C" void hkQuaternion_setAxisAngle(__m128* quaternion, const __m128* axis, float angle);  // 140aa46d0: hkQuaternion::setAxisAngle

constexpr float kRealMax = 3.40282e+38f;  // HK_REAL_MAX, a little less than FLT_MAX
constexpr int kOutOfMemory = 1;  // hkMemoryAllocator::OUT_OF_MEMORY
constexpr int kFindExtraContacts = 1;  // FIND_CONTACTS_EXTRA
constexpr float kHalfPi = 1.5707964f;
constexpr float kExtraTolerance = 20.0f;  // times the usual one
constexpr float kMinAxisLength = 1e-5f;
constexpr float kAlmostOne = 0.9999f;

struct EntryList : clib::hkArrayOf<CollisionEntry> {
    __forceinline EntryList() {
        items = nullptr;
        size = 0;
        capacityAndFlags = havok::kArrayDontFree;
    }
    __forceinline ~EntryList() { havok::FreeArray<(int)sizeof(CollisionEntry)>(*this); }
};

static __forceinline hkpEntity* EntityWith(const hkpCollidable* collidable) { return (hkpEntity*)((char*)collidable + collidable->ownerOffset); }

static __forceinline hkpSimulationIsland* IslandOf(const hkpAgentNnEntry& agent) {
    const hkpEntity* entity = EntityWith(agent.collidable[0]);
    if (((const hkpMotion&)entity->motion).type == havok::kMotionFixed) entity = EntityWith(agent.collidable[1]);
    return entity->simulationIsland;
}

static __forceinline float Asin(float x) {
    if (fabsf(x) >= 1.0f) return x > 0.0f ? kHalfPi : -kHalfPi;
    return asinf(x);
}

// The inverse of `turn` after `rotation`.
static __forceinline __m128 TurnBack(__m128 turn, __m128 rotation) {
    using namespace hksimd;
    const __m128 vector = _mm_sub_ps(_mm_add_ps(_mm_sub_ps(_mm_mul_ps(Zxy(turn), Yzx(rotation)), _mm_mul_ps(Yzx(turn), Zxy(rotation))),
                                                _mm_mul_ps(Splat<3>(turn), rotation)),
                                     _mm_mul_ps(Splat<3>(rotation), turn));
    return WithW(vector, _mm_set1_ps(havok::Dot4(turn, rotation)));
}

// One pair and what it takes to collide it.
struct PairCollider {
    hkpSimulation* simulation;
    hkpAgentNnEntry* agent;
    hkpProcessCollisionInput* input;
    AgentEntryProcessFunction process;
    hkpProcessCollisionOutput* output;

    __forceinline void Collide() const {
        hkpAgentNnMachine_DispatchStreamCommand(agent, input);
        process(simulation, agent, input, output);
    }
    __forceinline void CollideTurned(hkMotionState& state, const __m128& rotation) const {
        hkRotation_set((float*)&state.transform.rotation, (const float*)&rotation);
        havok::PutCentreAt(state.transform, state.sweptTransform.centerOfMassLocal, hksimd::Vec(state.sweptTransform.centerOfMass1));
        Collide();
    }
    void FindMoreContacts(hkpEntity* entity) const;
};

__forceinline void PairCollider::FindMoreContacts(hkpEntity* entity) const {
    using namespace hksimd;
    hkMotionState& state = entity->motion.motionState;
    const __m128 oldRotation = Vec(state.sweptTransform.rotation1);
    clib::hkTransformf oldTransform = state.transform;

    const hkContactPoint& contact = output->contactPoints[0].contact;
    __m128 normal = Vec(contact.separatingNormal);
    if (agent->collidable[0] != &entity->collidable) normal = Negate(normal);

    // how far the centre of mass is from standing straight above the point
    const __m128 arm = _mm_sub_ps(Vec(state.sweptTransform.centerOfMass1), Vec(contact.position));
    __m128 axis = Cross(normal, arm);
    const float axisLength = Sqrt(Dot3(axis, axis));
    const float height = Dot3(arm, normal);
    const float inverseArm = 1.0f / Sqrt(Dot3(arm, arm));
    const float sine = height * inverseArm;
    if (!(axisLength > kMinAxisLength) || sine >= kAlmostOne) return;

    const float oldTolerance = input->tolerance;
    const float tolerance = oldTolerance * kExtraTolerance;
    input->tolerance = tolerance;
    const float oldCreate4dContact = input->collisionQualityInfo->create4dContact;
    const float oldCreateContact = input->collisionQualityInfo->createContact;
    input->collisionQualityInfo->create4dContact = tolerance;
    input->collisionQualityInfo->createContact = tolerance;

    // the angle that lets the centre sink by a part of the new tolerance
    const float lowerSine = (height - tolerance * 0.05f) * inverseArm;
    const float angle = Asin(sine) - Asin(lowerSine > 0.0f ? lowerSine : 0.0f);

    axis = _mm_mul_ps(axis, _mm_set1_ps(1.0f / axisLength));
    __m128 turn;
    hkQuaternion_setAxisAngle(&turn, &axis, angle);
    CollideTurned(state, MultiplyQuaternions(turn, Vec(state.sweptTransform.rotation1)));

    __m128 secondAxis = Cross(axis, normal);
    secondAxis = _mm_mul_ps(secondAxis, _mm_set1_ps(FastReciprocalSqrt(Dot3(secondAxis, secondAxis))));
    __m128 secondTurn;
    hkQuaternion_setAxisAngle(&secondTurn, &secondAxis, angle);
    CollideTurned(state, MultiplyQuaternions(secondTurn, oldRotation));
    CollideTurned(state, TurnBack(secondTurn, oldRotation));

    input->tolerance = oldTolerance;
    input->collisionQualityInfo->create4dContact = oldCreate4dContact;
    input->collisionQualityInfo->createContact = oldCreateContact;
    havok::MotionOf(entity).setTransform(&oldTransform);
    Collide();
}

extern "C" void sub_140b6e8f0(hkpSimulation* self, hkpEntity** entities, int numEntities, hkpProcessCollisionInput* input,
                              AgentEntryProcessFunction processFunction, int findExtraContacts) {
    havok::LocalMap done;
    if (numEntities) hkMapBase_unsigned_long_long_unsigned_long_long_reserve(&done, havok::ContainerHeap(), numEntities);

    hkpProcessCollisionOutput output;
    output.toi.time = kRealMax;
    *(unsigned long long*)&output.toi.properties = 0;  // the first user data
    output.constraintOwner = nullptr;

    EntryList entries;
    for (int i = 0; i < numEntities; ++i) {
        hkpEntity* entity = entities[i];
        havok::Insert(&done, &entity->collidable, 0);
        hkpLinkedCollidable_getCollisionEntriesSorted(&entity->collidable, &entries);
        for (int k = 0; k < entries.size; ++k) {
            const CollisionEntry& entry = entries.items[k];
            if (done.Contains(entry.partner)) continue;
            output.constraintOwner = (hkpConstraintOwner*)IslandOf(*entry.agentEntry);
            const PairCollider pair = {self, entry.agentEntry, input, processFunction, &output};
            pair.Collide();
            const bool isTouching = output.firstFreeContactPoint != output.contactPoints;
            if (findExtraContacts == kFindExtraContacts && isTouching) pair.FindMoreContacts(entity);
            if (hkOutOfMemoryState == kOutOfMemory) return;
        }
    }
}
