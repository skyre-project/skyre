// name: hkpSaveContactPointsUtil::deserializeCollisionEntry  // src: GUESS (confidence: high) (the library declares it; calls destroyOldEntry and deserializeEntry)
// Puts the saved contact between two bodies back: the points, what the bodies noted about each, and what the collision agent keeps. Fails (1)
// if the entry of the two bodies is of another kind.
#include <intrin.h>
#include "havok_agent_entry.h"
#include "havok_array_size.h"
#include "havok_contact_atom.h"
#include "havok_object.h"
#include "havok_thread_heap.h"
#include "types/hkpContactPointAddedEvent.h"
#include "types/hkpContactPointEvent.h"
#include "types/hkpEntity.h"
#include "types/hkpProcessCollisionOutput.h"
#include "types/hkpSerializedAgentNnEntry.h"
#include "types/hkpSimpleConstraintContactMgr.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkpWorld.h"

namespace {
struct LoadPointsInput {  // hkpSaveContactPointsUtil::LoadPointsInput  src: HAVOK_SDK
    bool removeSerializedAgentsWhenLoaded;            // 00
    bool zeroUserDataInContactPointProperties;        // 01
    void* getEntityFromId;                            // 08
    bool fireContactPointAddedCallbacks;              // 10
    bool fireContactPointCallbacks;                   // 11
    bool passCollidablePointersInCollisionCallbacks;  // 12
};
static_assert(offsetof(LoadPointsInput, fireContactPointAddedCallbacks) == 0x10, "LoadPointsInput layout");

struct ManifoldAddedEvent : hkpContactPointAddedEvent {  // hkpManifoldPointAddedEvent  src: HAVOK_SDK
    unsigned short contactPointId;                   // 58
    unsigned short nextProcessContactCallbackDelay;  // 5A
};
static_assert(offsetof(ManifoldAddedEvent, contactPointId) == 0x58, "ManifoldAddedEvent layout");

constexpr int kManifoldAdded = 1;  // hkpContactPointAddedEvent::TYPE_MANIFOLD  src: HAVOK_SDK
constexpr int kManifold = 4;  // hkpContactPointEvent: a point of a manifold  src: GUESS (medium)
constexpr int kEntityOwner = 1;  // the type of the handle of an entity
constexpr unsigned char kFixedMotion = 5;  // hkpMotion::MOTION_FIXED
constexpr float kRealMax = 3.40282002e+38f;
constexpr int kExtendedUserData = 0x20;  // what the bodies noted about a point lies behind its properties
enum Source { kSourceA,
              kSourceB,
              kSourceWorld };
}

extern "C" hkpSimulationIsland* hkpWorldAgentUtil_getIslandFromAgentEntry(const hkpAgentNnEntry* entry, hkpSimulationIsland* islandA, hkpSimulationIsland* islandB);  // 140b7f030: getIslandFromAgentEntry
extern "C" int hkpSaveContactPointsUtil_destroyOldEntry(int agentType, const hkpProcessCollisionInput* input, void* contactMgr, void* constraintOwner, hkpAgentNnEntry* entry);  // 140baa6a0: destroyOldEntry
extern "C" int hkpSaveContactPointsUtil_deserializeEntry(const hkpSerializedAgentNnEntry* serialized, int agentType, const hkpSerializedTrack1nInfo* serializedTrack,
                                                         const hkpProcessCollisionInput* input, hkpAgentNnEntry* entry);  // deserializeEntry
extern "C" hkpConstraintInstance* hkpWorldOperationUtil_addConstraintImmediately(hkpWorld* world, hkpConstraintInstance* constraint, int activates);  // 140b5e980: addConstraintImmediately
extern "C" int GetAllocationBucketSize(int bytes);  // 140b8cc40: the size of the block for an atom
extern "C" hkpSimpleContactConstraintAtom* hkpSimpleContactConstraintAtomUtil_Allocate(int numReserved, int numUserDatasForBodyA, int numUserDatasForBodyB, int maxNumContactPoints);  // 140b8ca60
extern "C" void hkString_memCpy(void* destination, const void* source, int byteCount);  // 140aa5f70: hkString::memCpy
extern "C" void hkpWorldCallbackUtil_fireContactPointAdded(hkpWorld* world, hkpContactPointAddedEvent& event);  // 140b6c830: fireContactPointAdded
extern "C" void hkpEntityCallbackUtil_fireContactPointAddedInternal(hkpEntity* entity, hkpContactPointAddedEvent& event);  // 140b68ab0
extern "C" void hkpWorldCallbackUtil_fireContactPointCallback(hkpWorld* world, hkpContactPointEvent& event);  // 140b6b0a0: fireContactPointCallback
extern "C" void hkpEntityCallbackUtil_fireContactPointCallbackInternal(hkpEntity* entity, hkpContactPointEvent& event);  // 140b68940
extern "C" void hkpAgentNnMachine_DispatchStreamCommand(hkpAgentNnEntry* entry, const hkpProcessCollisionInput* input);  // 140c07070: tells the agent of the new points

namespace {
using ContactMgr = hkpSimpleConstraintContactMgr;

__forceinline hkpSimulationIsland* IslandOf(const hkpAgentNnEntry* entry, const hkpEntity* bodyA, const hkpEntity* bodyB) {
    if (bodyA->simulationIsland == bodyB->simulationIsland)
        return bodyA->simulationIsland;
    if (bodyA->motion.type == kFixedMotion)
        return bodyB->simulationIsland;
    if (bodyB->motion.type == kFixedMotion)
        return bodyA->simulationIsland;
    return hkpWorldAgentUtil_getIslandFromAgentEntry(entry, bodyA->simulationIsland, bodyB->simulationIsland);
}
__forceinline hkpEntity* EntityOf(const hkpLinkedCollidable* collidable) {
    return collidable->broadPhaseHandle.type == kEntityOwner ? (hkpEntity*)((char*)collidable + collidable->ownerOffset) : nullptr;
}
template <class T>
__forceinline void Swap(T& a, T& b) {
    const T kept = a;
    a = b;
    b = kept;
}
__forceinline void SwapBodies(hkpAgentNnEntry* entry, ContactMgr* contactMgr) {
    Swap(entry->collidable[0], entry->collidable[1]);
    Swap(entry->agentIndexOnCollidable[0], entry->agentIndexOnCollidable[1]);
    Swap(contactMgr->constraint.entities[0], contactMgr->constraint.entities[1]);
    if (contactMgr->constraint.internal) {
        Swap(contactMgr->constraint.internal->entities[0], contactMgr->constraint.internal->entities[1]);
        contactMgr->constraint.internal->whoIsMaster = !contactMgr->constraint.internal->whoIsMaster;
    }
}

// What all points of a contact cost the solver (hkpSimpleContactConstraintData::getConstraintInfo).
__forceinline hkpConstraintInfo CostOf(const hkpSimpleContactConstraintAtom* atom) {
    const int numPoints = atom->numContactPoints;
    hkpConstraintInfo cost;
    cost.sizeOfSchemas = (numPoints >> 1) * 0x70 + ((numPoints & 1) + 3) * 0x30;
    cost.numSolverResults = numPoints + 2;
    cost.numSolverElemTemps = numPoints + 3;
    cost.maxSizeOfSchema = cost.sizeOfSchemas + 0x30;
    if (numPoints >= 2) {  // friction around the normal
        cost.sizeOfSchemas += 0x30;
        ++cost.numSolverResults;
        ++cost.numSolverElemTemps;
    }
    const int rollingFrictionBits = (short)atom->info.rollingFrictionMultiplier.value << 16;
    if (_mm_cvtss_f32(_mm_castsi128_ps(_mm_cvtsi32_si128(rollingFrictionBits))) != 0.0f) {
        cost.sizeOfSchemas += 0x60;
        cost.maxSizeOfSchema += 0x60;
        cost.numSolverResults += 2;
        cost.numSolverElemTemps += 3;
    }
    return cost;
}
__forceinline hkpConstraintInfo& InfoOfOwner(const hkConstraintInternal* internal) {
    return ((hkpConstraintOwner*)internal->entities[internal->whoIsMaster]->simulationIsland)->constraintInfo;
}
__forceinline int Max(int a, int b) { return a > b ? a : b; }
__forceinline void AddCost(hkConstraintInternal* internal, const hkpConstraintInfo& cost) {
    hkpConstraintInfo& total = InfoOfOwner(internal);
    total.sizeOfSchemas += cost.sizeOfSchemas;
    total.numSolverResults += cost.numSolverResults;
    total.numSolverElemTemps += cost.numSolverElemTemps;
    total.maxSizeOfSchema = Max(Max(total.maxSizeOfSchema, cost.maxSizeOfSchema), cost.sizeOfSchemas);
    internal->numSolverResults += (unsigned short)cost.numSolverResults;
    internal->numSolverElemTemps += (unsigned short)cost.numSolverElemTemps;
    internal->sizeOfSchemas += (unsigned short)cost.sizeOfSchemas;
    total.maxSizeOfSchema = Max(total.maxSizeOfSchema, internal->sizeOfSchemas);
}
__forceinline void SubtractCost(hkConstraintInternal* internal, const hkpConstraintInfo& cost) {
    hkpConstraintInfo& total = InfoOfOwner(internal);
    total.sizeOfSchemas -= cost.sizeOfSchemas;
    total.numSolverResults -= cost.numSolverResults;
    total.numSolverElemTemps -= cost.numSolverElemTemps;
    internal->numSolverResults -= (unsigned short)cost.numSolverResults;
    internal->numSolverElemTemps -= (unsigned short)cost.numSolverElemTemps;
    internal->sizeOfSchemas -= (unsigned short)cost.sizeOfSchemas;
}

// Exchanges the contact points for the saved ones.
__forceinline void LoadAtom(ContactMgr* contactMgr, const hkpSerializedAgentNnEntry* saved) {
    hkpSimpleContactConstraintAtom*& atom = contactMgr->contactConstraintData.atom;
    hkConstraintInternal*& internal = contactMgr->constraint.internal;
    const hkpConstraintInfo oldCost = CostOf(atom);
    if (internal)
        SubtractCost(internal, oldCost);
    hkpSimpleContactConstraintAtom* const oldAtom = atom;
    const int oldBytes = GetAllocationBucketSize(oldAtom->sizeOfAllAtoms);
    havok::ThreadRouter()->heap->blockFree(oldAtom, oldBytes);

    const int numPoints = saved->atom.numContactPoints;
    atom = hkpSimpleContactConstraintAtomUtil_Allocate(numPoints, saved->atom.numUserDatasForBodyA, saved->atom.numUserDatasForBodyB, saved->atom.maxNumContactPoints);
    atom->numContactPoints = numPoints;
    atom->info = saved->atom.info;
    internal->atoms = atom;
    internal->atomsSize = atom->sizeOfAllAtoms;
    AddCost(internal, CostOf(atom));

    hkString_memCpy(havok::PropertiesOf(atom, 0), saved->propertiesStream.items, atom->contactPointPropertiesStriding * numPoints);
    hkString_memCpy(havok::ContactPoints(atom), saved->contactPoints.items, numPoints * (int)sizeof(hkContactPoint));
}

__forceinline void FireAdded(ContactMgr* contactMgr, unsigned short id, const LoadPointsInput* options, hkpEntity* bodyA, hkpEntity* bodyB, const hkpProcessCollisionInput* input) {
    hkpProcessCollisionOutput output;
    output.toi.time = kRealMax;
    *(unsigned long long*)&output.toi.properties = 0;
    output.constraintOwner = nullptr;
    ManifoldAddedEvent event;
    event.bodyA = nullptr;
    event.bodyB = nullptr;
    if (options->passCollidablePointersInCollisionCallbacks) {
        event.bodyA = &bodyA->collidable;
        event.bodyB = &bodyB->collidable;
    }
    event.contactPointProperties = (hkpContactPointProperties*)contactMgr->getContactPointProperties(id);
    event.contactPoint = (hkContactPoint*)contactMgr->getContactPoint(id);
    event.type = kManifoldAdded;
    event.gskCache = nullptr;
    event.projectedVelocity = 0.0f;
    event.status = 0;
    event.internalContactMgr = contactMgr;
    event.collisionInput = (hkpProcessCollisionInput*)input;
    event.collisionOutput = &output;
    event.contactPointId = id;
    event.nextProcessContactCallbackDelay = contactMgr->type == 0 ? contactMgr->contactPointCallbackDelay : 0;
    hkpWorldCallbackUtil_fireContactPointAdded(bodyA->world, event);
    if (bodyA->contactListeners.size)
        hkpEntityCallbackUtil_fireContactPointAddedInternal(bodyA, event);
    if (bodyB->contactListeners.size)
        hkpEntityCallbackUtil_fireContactPointAddedInternal(bodyB, event);
}
__forceinline void FireCallback(ContactMgr* contactMgr, unsigned short id, hkpEntity* bodyA, hkpEntity* bodyB) {
    if (((const havok::ContactPointProperties*)contactMgr->getContactPointProperties(id))->flags & havok::kContactIsNew)
        return;
    hkpContactPointEvent event;
    event.contactPointProperties = (hkpContactPointProperties*)contactMgr->getContactPointProperties(id);
    event.contactPoint = (hkContactPoint*)contactMgr->getContactPoint(id);
    event.source = kSourceWorld;
    event.bodies[0] = (hkpRigidBody*)bodyA;
    event.bodies[1] = (hkpRigidBody*)bodyB;
    event.contactMgr = contactMgr;
    event.type = kManifold;
    event.firingCallbacksForFullManifold = false;
    event.firstCallbackForFullManifold = false;
    event.lastCallbackForFullManifold = false;
    event.separatingVelocity = nullptr;
    event.rotateNormal = nullptr;
    event.shapeKeyStorage = (uint32_t*)((char*)event.contactPointProperties + kExtendedUserData);
    event.accumulators[0] = nullptr;
    event.accumulators[1] = nullptr;
    hkpWorldCallbackUtil_fireContactPointCallback(bodyA->world, event);
    event.source = kSourceA;
    if (bodyA->contactListeners.size)
        hkpEntityCallbackUtil_fireContactPointCallbackInternal(bodyA, event);
    event.source = kSourceB;
    if (bodyB->contactListeners.size)
        hkpEntityCallbackUtil_fireContactPointCallbackInternal(bodyB, event);
}
}

extern "C" int sub_140ba9d30(const LoadPointsInput* options, const hkpSerializedAgentNnEntry* saved, hkpEntity* bodyA, hkpEntity* bodyB,
                             const hkpProcessCollisionInput* input, hkpAgentNnEntry* entry) {
    ContactMgr* const contactMgr = (ContactMgr*)entry->contactMgr;
    hkpSimulationIsland* const island = IslandOf(entry, bodyA, bodyB);
    if (hkpSaveContactPointsUtil_destroyOldEntry(saved->agentType, input, contactMgr, island, entry) != havok::kSuccess)
        return havok::kFailure;
    if (EntityOf(entry->collidable[0]) != bodyA)
        SwapBodies(entry, contactMgr);
    if (hkpSaveContactPointsUtil_deserializeEntry(saved, saved->agentType, &saved->trackInfo, input, entry) != havok::kSuccess)
        return havok::kFailure;
    clib::hkArrayOf<uint8_t>& idValues = (clib::hkArrayOf<uint8_t>&)contactMgr->contactConstraintData.idMgrA.values;
    havok::SetSize(idValues, saved->cpIdMgr.size);
    for (int i = 0; i < idValues.size; ++i) idValues.items[i] = saved->cpIdMgr.items[i];

    if (contactMgr->contactConstraintData.atom->numContactPoints == 0) {
        // The constraint isn't in the world without points; it goes there at once, although the world is locked.
        hkpWorld* const world = EntityOf(entry->collidable[0])->world;
        --world->criticalOperationsLockCount;
        world->blockExecutingPendingOperations = true;
        hkpWorldOperationUtil_addConstraintImmediately(world, &contactMgr->constraint, 1);
        ++world->criticalOperationsLockCount;
        world->blockExecutingPendingOperations = false;
    }
    LoadAtom(contactMgr, saved);
    if (options->zeroUserDataInContactPointProperties)
        for (int i = 0; i < contactMgr->contactConstraintData.atom->numContactPoints; ++i)
            havok::PropertiesOf(contactMgr->contactConstraintData.atom, i)->userData = 0;

    clib::hkArrayOf<unsigned short> ids;
    havok::InitArray(ids);
    contactMgr->getAllContactPointIds(&ids);
    if (options->fireContactPointAddedCallbacks)
        for (int i = 0; i < ids.size; ++i) FireAdded(contactMgr, ids.items[i], options, bodyA, bodyB, input);
    if (options->fireContactPointCallbacks) {
        const int count = ids.size;
        for (int i = 0; i < count; ++i) FireCallback(contactMgr, ids.items[i], bodyA, bodyB);
    }
    hkpAgentNnMachine_DispatchStreamCommand(entry, input);
    havok::FreeArray<sizeof(unsigned short)>(ids);
    return havok::kSuccess;
}
