// name: hkLs_localizedSolveToi  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.231, 6 matched callees agree; declared hkResult hkLs_localizedSolveToi(hkpToiResources const &,hkpConstraintSolverResources &,hkpToiEvent &,hkpToiResourceMgr &,hkpWorld *,hkArray<hkpEntity *,hkContainerHeapAllocator> &,hkFixedArray<unsigned char> &,float))
// Simulates the few bodies around one early collision (time of impact) to the end of the step. It starts with the bodies that
// collide, solves, and takes in the neighbours whose constraints the new velocities would violate, until none is left or a limit
// is reached. The entities whose motion changed are added to activeEntities. Returns HK_FAILURE if the collision changes nothing.
#include "havok_object.h"
#include "havok_simd.h"
#include "havok_solver_setup.h"
#include "havok_stack_memory.h"
#include "havok_toi_events.h"
#include "types/hkpDynamicsContactMgr.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkpWorld.h"

using clib::hkArrayOf;
using havok::ConstraintSchemaInfo;
using havok::SolverResources;
using havok::ToiEvent;

namespace {
constexpr int kSuccess = 0, kFailure = 1;  // hkResult
constexpr int kMotionKeyframed = 4, kMotionFixed = 5;
constexpr int kToiElements = 2;  // the solver's elements for the constraints that must hold after a collision

struct ToiResources {  // hkpToiResources; names src: GUESS (confidence: medium) (what they limit here)
    int minPriority;                    // 00  hkpConstraintInstance::ConstraintPriority
    int maxNumEntities;                 // 04
    int maxNumActiveEntities;           // 08
    int maxNumConstraints;              // 0C
    int numIterations;                  // 10
    int numForcedIterations;            // 14
};

// What was done with an entity; src: GUESS (confidence: medium) (sub_1410d9820 brings the entities up to date by it)
enum EntityState : unsigned char {
    kTransformChanged = 1,
    kTransformAndVelocityChanged = 2,
    kVelocityChanged = 8,
    kActive = 0x10,  // it is in activeEntities and gets a new motion
};
struct EntityStates {  // hkFixedArray<hkUint8>, by the entity's index in its island
    EntityState* items;
    __forceinline EntityState& operator[](const hkpEntity* entity) { return items[entity->storageIndex]; }
};

struct ConstraintViolation {  // hkpToiResourceMgr::ConstraintViolationInfo
    void* constraint;                   // 00
    unsigned char unk08[0x10];          // 08
};
enum ResourceResponse { kFreezeIsland = 2 };  // src: GUESS (confidence: medium) (hkpToiResourceMgrResponse: what is done for it)

struct ToiResourceManager {  // hkpToiResourceMgr
    virtual ~ToiResourceManager();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual int cannotSolve(hkArrayOf<ConstraintViolation>* violations);  // 20
    virtual int resourcesDepleted();    // 28
};

// hkInplaceArray: the first elements need no memory from the heap
template <class T, int kCapacity>
struct InplaceArray : hkArrayOf<T> {
    char storage[kCapacity * sizeof(T)];

    __forceinline InplaceArray() {
        this->data = storage;
        this->size = 0;
        this->capacityAndFlags = havok::kArrayDontFree | kCapacity;
    }
    __forceinline ~InplaceArray() { havok::FreeArray<(int)sizeof(T)>(*this); }
    InplaceArray(const InplaceArray&) = delete;
};

// hkLocalArray: the first elements are on the thread's stack
struct LocalEntities : hkArrayOf<hkpEntity*> {
    hkpEntity** localMemory;            // 10
    int localCapacity;                  // 18

    __forceinline static int Bytes(int capacity) { return havok::RoundUp(capacity * (int)sizeof(hkpEntity*), 128); }
    __forceinline explicit LocalEntities(int capacity) {
        localCapacity = capacity;
        localMemory = capacity != 0 ? (hkpEntity**)havok::StackAlloc(Bytes(capacity)) : nullptr;
        items = localMemory;
        size = 0;
        capacityAndFlags = havok::kArrayDontFree | capacity;
    }
    __forceinline ~LocalEntities() {
        havok::StackFree(localMemory, Bytes(localCapacity));
        havok::FreeArray<(int)sizeof(hkpEntity*)>(*this);
    }
    LocalEntities(const LocalEntities&) = delete;
};
using EntityArray = hkArrayOf<hkpEntity*>;
using SchemaArray = hkArrayOf<ConstraintSchemaInfo>;
}  // namespace

extern "C" void hkSweptTransformUtil_lerp2(const hkSweptTransform* swept, float time, clib::hkTransformf* transform);  // 140c023c0: the transform at a time
extern "C" void hkRotation_set(clib::hkMatrix3f* rotation, const clib::hkQuaternionf* quaternion);  // 140aa3f40: the matrix of a quaternion
extern "C" void hkSweptTransformUtil_freezeMotionState_02bd0(float time, hkMotionState* motionState);  // 140c02bd0: makes `time` the start of the motion
extern "C" void EmptyFunction_1ab50();  // 140c1ab50: empty in a release build
extern "C" void hkArrayBase_hkpEntity_insertAt_ac620(EntityArray* array, void* allocator, int index, hkpEntity* const* entity);  // 140bac620: _insertAt
extern "C" void hkArrayBase_hkpEntity_insertAt_ac640(EntityArray* array, void* allocator, int index, hkpEntity* const* entities, int numEntities);  // 140bac640
extern "C" void hkpWorldAgentUtil_invalidateTim(hkpEntity* entity, hkpProcessCollisionInput* input);  // 140b7f200: hkpWorldAgentUtil::invalidateTim

// hkpConstraintSolverSetup
extern "C" void hkpConstraintSolverSetup_internalAddAccumulators(SolverResources* resources, hkpEntity* const* entities, int numEntities);  // 140b89660: makes their accumulators
extern "C" void hkpConstraintSolverSetup_internalAddJacobianSchemas(SolverResources* resources, hkpConstraintInstance** constraints, int numConstraints, SchemaArray* schemas);  // 140b89cb0
extern "C" bool* hkpConstraintSolverSetup_internalIsMemoryOkForNewAccumulators(bool* result, const SolverResources* resources, hkpEntity* const* entities, int numEntities);  // 140b8a6b0: is there room?
extern "C" bool* hkpConstraintSolverSetup_internalIsMemoryOkForNewJacobianSchemas(bool* result, const SolverResources* resources, hkpConstraintInstance** constraints, int numConstraints);  // 140b8a6f0
extern "C" void hkpConstraintSolverSetup_subSolve(SolverResources* resources, int mode);  // 140b8a470: subSolve
extern "C" void hkpConstraintSolverSetup_oneStepIntegrate(const hkpSolverInfo* solverInfo, const hkStepInfo* stepInfo, hkpVelocityAccumulator* accumulators, hkpEntity* const* entities,
                                                          int numEntities);  // oneStepIntegrate
extern "C" void hkSolver_SolvePass(const hkpSolverInfo* solverInfo, const char* elements, hkpVelocityAccumulator* accumulators, float* results);  // 140c1ab60: one pass

// hkLs_...: the steps of this function
extern "C" void hkLs_toiCheckValidityOfConstraints(SolverResources* resources, hkpProcessCollisionInput* input, SchemaArray* schemas, int* numChecked, int minPriority,
                                                   EntityStates* states, const EntityArray* entities, EntityArray* violatedEntities);  // toiCheckValidityOfConstraints
extern "C" void hkLs_toiActivateEntitiesAndCheckConstraints(hkpProcessCollisionInput* input, int minPriority, float time, const EntityArray* activated, EntityStates* states,
                                                            EntityArray* newEntities, hkArrayOf<hkpConstraintInstance*>* newConstraints);  // toiActivateEntitiesAndCheckConstraints
extern "C" void sub_1410d9100(SchemaArray* schemas, int* numActive, int numNew);  // ...LinkingToFixedAndKeyframedEntities
extern "C" void sub_1410d91b0(SchemaArray* schemas, int* numActive, const EntityStates* states);  // ...LinkingActivatedEntities
extern "C" void hkLs_toiResetVelocityAccumulatorsForEntities(const SolverResources* resources, const EntityArray* entities);  // 1410d9270: toiResetVelocityAccumulatorsForEntities
extern "C" bool* hkLs_toiCheckFinalValidityOfCriticalConstraints(bool* result, SolverResources* resources, const SchemaArray* schemas, hkpProcessCollisionInput* input,
                                                                 hkArrayOf<ConstraintViolation>* violations);  // toiCheckFinalValidityOfCriticalConstraints
extern "C" void sub_1410d94d0(float time, hkpSimulationIsland* island, EntityStates* states, EntityArray* entities);  // backstepAndFreezeEntireIsland
extern "C" void sub_1410d9820(hkpSimulationIsland* island, const EntityStates* states, const SolverResources* resources);  // takes the results over

namespace {
// Moves a body to the place where the collision happens.
__forceinline void AddAtTime(LocalEntities& entities, hkpEntity* entity, float time, EntityStates& states) {
    if (entity->motion.type == kMotionFixed) return;
    entities.items[entities.size++] = entity;
    hkMotionState& state = entity->motion.motionState;
    hkSweptTransformUtil_lerp2(&state.sweptTransform, time, &state.transform);
    states[entity] = kTransformAndVelocityChanged;
}

// Moves it back to the end of the step.
__forceinline void RestoreTransform(hkpEntity* entity) {
    if (entity->motion.type == kMotionFixed) return;
    hkMotionState& state = entity->motion.motionState;
    const hkSweptTransform& swept = state.sweptTransform;
    hkRotation_set(&state.transform.rotation, &swept.rotation1);
    const __m128 centerOffset = hksimd::Rotate(state.transform.rotation, hksimd::Vec(swept.centerOfMassLocal));
    hksimd::Vec(state.transform.translation) = _mm_sub_ps(hksimd::Vec(swept.centerOfMass1), centerOffset);
}

__forceinline void SetStates(EntityStates& states, const EntityArray& entities, EntityState state) {
    for (int i = 0; i < entities.size; ++i) states[entities.items[i]] = state;
}

// The entities that became active are in the caller's list from now on.
__forceinline void RemoveActive(LocalEntities& entities, EntityStates& states) {
    for (int i = 0; i < entities.size; ++i) {
        if (states[entities.items[i]] != kActive) continue;
        --entities.size;
        if (entities.size != i) entities.items[i] = entities.items[entities.size];
        --i;
    }
}

__forceinline void AddMovable(LocalEntities& entities, const EntityArray& newEntities) {
    const int size = newEntities.size + entities.size;
    const int capacity = entities.capacityAndFlags & havok::kArrayCapacityMask;
    if (capacity < size)
        hkArrayUtil_reserve(havok::ContainerHeap(), &entities, size < 2 * capacity ? 2 * capacity : size, sizeof(hkpEntity*));
    for (int i = 0; i < newEntities.size; ++i)
        if (newEntities.items[i]->motion.type != kMotionKeyframed) entities.items[entities.size++] = newEntities.items[i];
}

// What the agents expected of the next collisions is no longer true.
__forceinline void ForgetCollisionTimes(const EntityArray& entities, const hkpWorld* world) {
    for (int i = 0; i < entities.size; ++i) hkpWorldAgentUtil_invalidateTim(entities.items[i], world->collisionInput);
}

// The way out if no solution is found: nothing in the island moves until the end of the step.
__forceinline void FreezeIsland(float time, hkpSimulationIsland* island, EntityStates* states, EntityArray* activeEntities, const hkpWorld* world) {
    sub_1410d94d0(time, island, states, activeEntities);
    ForgetCollisionTimes(*activeEntities, world);
    activeEntities->size = 0;
}

__forceinline void Activate(EntityArray* activeEntities, int index, hkpEntity* const* entity, EntityStates& states) {
    hkArrayBase_hkpEntity_insertAt_ac620(activeEntities, havok::ContainerHeap(), index, entity);
    states[activeEntities->items[index]] = kActive;
}
}  // namespace

extern "C" int sub_1410d7a70(const ToiResources* limits, SolverResources* resources, ToiEvent* event, ToiResourceManager* resourceManager, hkpWorld* world,
                             EntityArray* activeEntities, EntityStates* states, float rotateNormal) {
    InplaceArray<ConstraintSchemaInfo, 64> schemas;
    int numActiveSchemas = 0;  // these come first

    const hkpEntity* movable = event->entities[0];
    if (movable->motion.type == kMotionFixed) movable = event->entities[1];
    hkpSimulationIsland* island = movable->simulationIsland;

    LocalEntities passiveEntities(island->entities.unk08);  // moved to the time of the collision, but with their old velocity
    AddAtTime(passiveEntities, event->entities[0], event->time, *states);
    AddAtTime(passiveEntities, event->entities[1], event->time, *states);

    InplaceArray<hkpEntity*, 64> changedEntities;
    using ConfirmToi = void(hkpContactMgr*, ToiEvent*, float, EntityArray*);
    const auto* slots = *(const hkpDynamicsContactMgr_vtbl* const*)event->contactMgr;
    ((ConfirmToi*)slots->confirmToi)(event->contactMgr, event, rotateNormal, &changedEntities);
    if (changedEntities.size == 0) {
        RestoreTransform(event->entities[0]);
        RestoreTransform(event->entities[1]);
        return kFailure;
    }
    hkpEntity* const first = changedEntities.items[0];
    hkpEntity* const second = changedEntities.size > 1 ? changedEntities.items[1] : nullptr;
    EmptyFunction_1ab50();
    hkpConstraintSolverSetup_internalAddAccumulators(resources, passiveEntities.items, passiveEntities.size);

    InplaceArray<hkpEntity*, 64> newEntities;
    InplaceArray<hkpConstraintInstance*, 64> newConstraints;
    bool isFirstTime = true;
    bool result, hasRoom;
    for (int iteration = limits->numIterations; iteration > 0; --iteration) {
        do {
            newConstraints.size = 0;
            newEntities.size = 0;
            int numChecked = numActiveSchemas;
            if (!isFirstTime) {
                if (numChecked >= schemas.size) break;
                changedEntities.size = 0;
                hkLs_toiCheckValidityOfConstraints(resources, world->collisionInput, &schemas, &numChecked, limits->minPriority, states, &passiveEntities, &changedEntities);
                if (changedEntities.size == 0) break;
            }
            hkLs_toiActivateEntitiesAndCheckConstraints(world->collisionInput, limits->minPriority, event->time, &changedEntities, states, &newEntities, &newConstraints);
            isFirstTime = false;

            const bool isWithinLimits = *hkpConstraintSolverSetup_internalIsMemoryOkForNewAccumulators(&result, resources, newEntities.items, newEntities.size) &&
                                        *hkpConstraintSolverSetup_internalIsMemoryOkForNewJacobianSchemas(&hasRoom, resources, newConstraints.items, newConstraints.size) &&
                                        limits->maxNumConstraints >= schemas.size + newConstraints.size &&
                                        limits->maxNumEntities >= activeEntities->size + newEntities.size + passiveEntities.size &&
                                        limits->maxNumActiveEntities >= activeEntities->size + changedEntities.size;
            if (!isWithinLimits) {
                SetStates(*states, changedEntities, kVelocityChanged);
                SetStates(*states, newEntities, kTransformChanged);
                if (resourceManager->resourcesDepleted() == kFreezeIsland) {
                    FreezeIsland(event->time, island, states, activeEntities, world);
                    return kSuccess;
                }
                break;
            }

            hkpConstraintSolverSetup_internalAddAccumulators(resources, newEntities.items, newEntities.size);
            hkpConstraintSolverSetup_internalAddJacobianSchemas(resources, newConstraints.items, newConstraints.size, &schemas);
            numActiveSchemas = numChecked;
            RemoveActive(passiveEntities, *states);
            hkArrayBase_hkpEntity_insertAt_ac640(activeEntities, havok::ContainerHeap(), activeEntities->size, changedEntities.items, changedEntities.size);
            AddMovable(passiveEntities, newEntities);
            sub_1410d9100(&schemas, &numActiveSchemas, newConstraints.size);
            sub_1410d91b0(&schemas, &numActiveSchemas, states);
            hkpConstraintSolverSetup_subSolve(resources, 1);
        } while (newConstraints.size != 0 || newEntities.size != 0);
        hkpConstraintSolverSetup_subSolve(resources, 0);
    }

    const havok::ElementBuffer& toiElements = resources->elements[kToiElements];
    if (toiElements.begin != toiElements.current) {
        hkLs_toiResetVelocityAccumulatorsForEntities(resources, &passiveEntities);
        hkLs_toiCheckFinalValidityOfCriticalConstraints(&result, resources, &schemas, world->collisionInput, nullptr);
        bool isValid = result;
        for (int i = 0; i < limits->numForcedIterations && !isValid; ++i) {
            hkSolver_SolvePass(resources->solverInfo, toiElements.begin, resources->accumulators, resources->elemTemp);
            hkLs_toiResetVelocityAccumulatorsForEntities(resources, &passiveEntities);
            isValid = *hkLs_toiCheckFinalValidityOfCriticalConstraints(&result, resources, &schemas, world->collisionInput, nullptr);
        }
        if (!isValid) {
            InplaceArray<ConstraintViolation, 32> violations;
            hkLs_toiCheckFinalValidityOfCriticalConstraints(&result, resources, &schemas, world->collisionInput, &violations);
            if (resourceManager->cannotSolve(&violations) == kFreezeIsland) {
                FreezeIsland(event->time, island, states, activeEntities, world);
                return kSuccess;
            }
        }
    }

    if (activeEntities->size == 0) {  // not even the two bodies were within the limits
        Activate(activeEntities, 0, &first, *states);
        if (second) Activate(activeEntities, 1, &second, *states);
    }
    for (int i = 0; i < activeEntities->size; ++i) hkSweptTransformUtil_freezeMotionState_02bd0(event->time, &activeEntities->items[i]->motion.motionState);
    hkpConstraintSolverSetup_oneStepIntegrate(resources->solverInfo, resources->stepInfo, resources->accumulators, activeEntities->items, activeEntities->size);
    sub_1410d9820(island, states, resources);
    ForgetCollisionTimes(*activeEntities, world);
    return kSuccess;
}
