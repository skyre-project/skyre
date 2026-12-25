// name: hkpConstraintSolverSetup::solve  // src: HAVOK_SDK (same string literals 0.660, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static int hkpConstraintSolverSetup::solve(hkStepInfo const &,hkpSolverInfo const &,hkpConstraintQueryIn &,hkpSimulationIsland &,void *,int,hkpEntity * const *,int))
// One step of the solver for an island: gives all bodies and constraints their place in one buffer, lets the solver run, and moves
// the bodies. Returns what the integration returns, or 0 if the solver did not finish.
#include <float.h>
#include <xmmintrin.h>
#include "havok_object.h"
#include "havok_solver_setup.h"
#include "havok_stack_memory.h"
#include "havok_timer.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpConstraintData.h"
#include "types/hkpContactImpulseLimitBreachedListenerInfo.h"
#include "types/hkpSimpleContactConstraintData.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkpWorld.h"
#include "global_names.h"  // global names

namespace {
// Struct_GoToNextBuffer_next: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GoToNextBuffer_next {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}

extern "C" void hkSimpleContactConstraintData_fireCallbacks(hkpSimpleContactConstraintData* data, hkpConstraintQueryIn* query, hkpSimpleContactConstraintAtom* atom,
                                                            int callbackCaller);  // hkSimpleContactConstraintData_fireCallbacks
extern "C" int hkSolveConstraints(const hkpSolverInfo* solverInfo, char* elements, hkpVelocityAccumulator* accumulators, float* elemTemps);  // 140c12e20: solves
extern "C" void hkExportImpulsesAndRhs_Thunk(const hkpSolverInfo* solverInfo, const float* elemTemps, char* elements, hkpVelocityAccumulator* accumulators);  // 140c263a0: reports the impulses
extern "C" int hkRigidMotionUtilApplyAccumulators(const hkpSolverInfo* solverInfo, const hkStepInfo* stepInfo, const hkpVelocityAccumulator* accumulators, hkpEntity* const* entities,
                                                  int numEntities, int motionOffset);  // moves the bodies
extern "C" void hkpEntityAabbUtil_entityBatchRecalcAabb(hkpProcessCollisionInput* input, hkpEntity* const* entities, int numEntities);  // 140b67210: hkpEntityAabbUtil::entityBatchRecalcAabb
extern "C" void hkpWorldCallbackUtil_fireContactImpulseLimitBreached(hkpWorld* world, const hkpContactImpulseLimitBreachedListenerInfo* breachedContacts,
                                                                     int numBreachedContacts);  // hkpWorldCallbackUtil::fireContactImpulseLimitBreached

namespace {
constexpr int kAlignment = 16;
constexpr int kSpareBytes = 16;
constexpr int kFirstPriorityToDefer = 4;  // hkpConstraintInstance::PRIORITY_TOI_HIGHER
constexpr int kMaxDeferredInline = 256;
constexpr int kSolved = 1;
constexpr int kJumpElement = 2;
constexpr int kContactCallbacks = 1 | 8;  // hkpConstraintAtom::CALLBACK_REQUEST_NEW_CONTACT_POINT, _CONTACT_POINT_CALLBACK
constexpr int kSetupCallback = 4;  // hkpConstraintAtom::CALLBACK_REQUEST_SETUP_CALLBACK
constexpr int kCalledFromSolve = 2;

__forceinline hkMemoryRouter* Router() { return (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter); }

__forceinline void MarkValue(const char* name, float value) {
    havok::TimerBuffer* buffer = (havok::TimerBuffer*)TlsGetValue(hkMonitorStream_m_instance);
    havok::TimerMark* mark = buffer->position;
    if (mark >= buffer->end) return;
    mark->name = name;
    *(float*)&mark->time = value;
    buffer->position = mark + 1;
}

// Where everything is. One buffer is enough unless the caller's is too small: then a second one takes what is left.
struct SolverBuffer {
    hkpVelocityAccumulator* accumulators;
    char* elements;
    char* elementsEnd;  // behind it the elements go on at `moreElements`
    char* moreElements;  // null: there is room for all
    float* elemTemps;

    char* allocated;
    int allocatedBytes;
    char* second;
    int secondBytes;

    __forceinline SolverBuffer(void* buffer, int bufferBytes, const hkpSimulationIsland& island, int numEntities) {
        const auto& info = island.constraintInfo;
        const int elementBytes = info.sizeOfSchemas + kSpareBytes;
        const int accumulatorBytes = numEntities * (int)sizeof(hkpVelocityAccumulator) + (int)sizeof(hkpVelocityAccumulator) + kSpareBytes;
        const int tempBytes = (info.numSolverElemTemps * (int)sizeof(float) + kSpareBytes + 7) & -kAlignment;

        allocated = nullptr;
        allocatedBytes = tempBytes + elementBytes + accumulatorBytes;
        if (!buffer) {
            buffer = allocated = (char*)Router()->solver->bufAlloc(&allocatedBytes);
            bufferBytes = allocatedBytes;
        }
        const char* end = (char*)buffer + bufferBytes;
        second = nullptr;
        secondBytes = 0;

        Place((char*)buffer, accumulatorBytes, elementBytes);
        char* neededEnd = (char*)elemTemps + tempBytes;
        if (neededEnd <= end) return;

        if (elements >= end) {
            secondBytes = neededEnd - allocated;
            second = (char*)Router()->temp->blockAlloc(secondBytes);
            Place(second, accumulatorBytes, elementBytes);
        } else if (elementsEnd >= end) {
            // The elements of one constraint stay together, so the first buffer is left before it is quite full.
            const int bytesForOne = info.maxSizeOfSchema + kSpareBytes;
            const int bytesInFirst = (int)(end - elements) - bytesForOne;
            const int bytesInSecond = info.sizeOfSchemas - (bytesInFirst > 0 ? bytesInFirst : 0) + bytesForOne;
            secondBytes = tempBytes + bytesInSecond;
            second = (char*)Router()->temp->blockAlloc(secondBytes);
            if (bytesInFirst < 0) {
                elements = second;
                elementsEnd = second + elementBytes;
                elemTemps = (float*)elementsEnd;
            } else {
                elementsEnd = (char*)end - bytesForOne;
                moreElements = second;
                elemTemps = (float*)(second + bytesInSecond);
            }
        } else {
            // Retail takes this block from the stack of memory but gives it back like the others, with a size of 0.
            second = (char*)havok::StackAlloc(havok::RoundUp(tempBytes, 128));
            elemTemps = (float*)second;
        }
    }
    __forceinline void Place(char* buffer, int accumulatorBytes, int elementBytes) {
        accumulators = (hkpVelocityAccumulator*)buffer;
        elements = buffer + accumulatorBytes;
        elementsEnd = elements + elementBytes;
        moreElements = nullptr;
        elemTemps = (float*)elementsEnd;
    }
    __forceinline void Free() {
        if (second) Router()->temp->blockFree(second, secondBytes);
        if (allocated) Router()->solver->bufFree(allocated, allocatedBytes);
    }
};

// Writes the elements of one constraint after the other.
struct ElementWriter {
    hkpConstraintQueryIn* query;
    hkpVelocityAccumulator* accumulators;
    char* current;
    char* end;
    char* next;

    __forceinline void GoToNextBuffer() {
        *(float*)current += FLT_EPSILON;  // nothing reads it: the type comes into the first byte
        *(int64_t*)&((Struct_GoToNextBuffer_next*)current)->unk08 = next - current;
        *(uint8_t*)current = kJumpElement;
        end = (char*)~0ull;
        current = next;
    }
    __forceinline void Add(const hkConstraintInternal& constraint) {
        if (current >= end) GoToNextBuffer();
        const char* atoms = (const char*)constraint.atoms;
        for (int offset = 0; offset < 0x300; offset += 0x40) {
            if ((offset == 0x100 || offset == 0x200) && constraint.atomsSize <= offset) break;
            _mm_prefetch(atoms + offset, _MM_HINT_NTA);
        }
        havok::SetBodies(query, constraint, accumulators);
        havok::BuildElements(constraint, query, &current);
    }
};

// Tells those who want to know before the elements are made.
__forceinline void CallBack(const hkConstraintInternal& constraint, hkpConstraintQueryIn* query, hkpVelocityAccumulator* accumulators) {
    if (!(constraint.callbackRequest & (kContactCallbacks | kSetupCallback))) return;
    hkpConstraintInstance* instance = constraint.constraint;
    query->constraintInstance = instance;
    query->constraintRuntime = constraint.runtime;
    hkpEntity* a = instance->entities[0];
    hkpEntity* b = instance->entities[1];
    query->bodyA = havok::AccumulatorOf(accumulators, a);
    query->bodyB = havok::AccumulatorOf(accumulators, b);
    query->transformA = (clib::hkTransformf*)a->collidable.motion;
    query->transformB = (clib::hkTransformf*)b->collidable.motion;
    if (constraint.callbackRequest & kContactCallbacks) {
        auto* contact = reinterpret_cast<hkpSimpleContactConstraintData*>(constraint.constraint->data);
        hkSimpleContactConstraintData_fireCallbacks(contact, query, contact->atom, kCalledFromSolve);
    }
    if (constraint.callbackRequest & kSetupCallback) constraint.constraint->data->buildJacobianCallback(query);
}

struct DeferredConstraints {  // hkInplaceArray
    clib::hkArrayOf<const hkConstraintInternal*> array;
    const hkConstraintInternal* storage[kMaxDeferredInline];

    __forceinline DeferredConstraints() {
        array.items = storage;
        array.size = 0;
        array.capacityAndFlags = havok::kArrayDontFree | kMaxDeferredInline;
    }
};

// All elements: first the usual constraints, then those that must win, because the solver does the last ones last.
__forceinline void BuildAllElements(const SolverBuffer& buffer, hkpConstraintQueryIn* query, hkpEntity* const* entities, int numEntities) {
    ElementWriter writer = {query, buffer.accumulators, buffer.elements, buffer.elementsEnd, buffer.moreElements};
    DeferredConstraints deferred;
    for (int i = 0; i < numEntities; ++i) {
        const auto& constraints = entities[i]->constraintsMaster;
        const hkConstraintInternal* last = constraints.items + constraints.size;
        for (const hkConstraintInternal* constraint = constraints.items; constraint < last; ++constraint) {
            CallBack(*constraint, query, buffer.accumulators);
            if (constraint->priority < kFirstPriorityToDefer)
                writer.Add(*constraint);
            else
                havok::PushBack(deferred.array, constraint);
        }
    }
    for (int i = 0; i < deferred.array.size; ++i) writer.Add(*deferred.array.items[i]);
    havok::EndElements(writer.current);
    havok::FreeArray<8>(deferred.array);
}
}  // namespace

extern "C" int sub_140b889c0(const hkStepInfo* stepInfo, const hkpSolverInfo* solverInfo, hkpConstraintQueryIn* constraintQueryIn, hkpSimulationIsland* island,
                             void* preallocatedBuffer, int preallocatedBufferSize, hkpEntity* const* bodies, int numBodies) {
    SolverBuffer buffer(preallocatedBuffer, preallocatedBufferSize, *island, numBodies);

    havok::InitFixedAccumulator(*buffer.accumulators);
    hkpVelocityAccumulator* accumulators = buffer.accumulators + 1;
    for (int i = 0; i < numBodies; ++i) {
        const unsigned int offset = (unsigned int)((i + 1) * sizeof(hkpVelocityAccumulator));
        if (bodies[i]->solverData != offset) bodies[i]->solverData = offset;
    }
    hkRigidMotionUtilApplyForcesAndBuildAccumulators(stepInfo, bodies, numBodies, havok::kMotionInEntity, accumulators)->type = havok::kAccumulatorsEnd;
    for (int i = 0; i < island->constraintInfo.numSolverElemTemps; ++i) buffer.elemTemps[i] = 0.0f;

    BuildAllElements(buffer, constraintQueryIn, bodies, numBodies);
    const int state = hkSolveConstraints(solverInfo, buffer.elements, buffer.accumulators, buffer.elemTemps);
    MarkValue("MiNumJacobians", island->constraintInfo.numSolverResults);
    MarkValue("MiNumEntities", numBodies);

    int result = 0;
    if (state == kSolved) {
        hkExportImpulsesAndRhs_Thunk(solverInfo, buffer.elemTemps, buffer.elements, buffer.accumulators);
        result = hkRigidMotionUtilApplyAccumulators(solverInfo, stepInfo, accumulators, bodies, numBodies, havok::kMotionInEntity);
        hkpEntityAabbUtil_entityBatchRecalcAabb(bodies[0]->world->collisionInput, bodies, numBodies);
        // The report of the impulses has left the contacts that were too strong where the elements were: their number, then they.
        const int numBreached = *(const int*)buffer.elements;
        if (numBreached)
            hkpWorldCallbackUtil_fireContactImpulseLimitBreached(island->world, (const hkpContactImpulseLimitBreachedListenerInfo*)(buffer.elements + 0x10), numBreached);
    }
    buffer.Free();
    return result;
}
