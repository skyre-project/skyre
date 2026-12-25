// name: hkpConstraintSolverSetup::buildJacobianTasks  // src: GUESS (confidence: medium) (timer "BuildJacTask"; the multithreaded step's integrateJob sub_141108a30 calls it with the island, the task header and its two collections)
// Divides the constraints of an island into tasks of at most 80: tasks that build their Jacobians and, if all constraints are of the normal
// type, tasks that solve them. Constraints of low priority come first. Within a group no two constraints of one solve task touch the same body, so
// that tasks of the same group can be solved at the same time.
#include <string.h>
#include "havok_map.h"
#include "havok_object.h"
#include "havok_stack_memory.h"
#include "havok_timer_lists.h"
#include "types/hkConstraintInternal.h"
#include "types/hkpEntity.h"
#include "types/hkpSimulationIsland.h"
#include "global_names.h"  // global names

namespace {
constexpr int kElementsPerTask = 80;
constexpr unsigned short kFixedBody = 0xFFFF;  // the index of a body that is not in the island
constexpr int kPriorities = 2;  // the elements are kept in two lists
constexpr int kFirstHighPriority = 4;  // hkpConstraintInstance::PRIORITY_TOI  // src: GUESS (confidence: medium)
constexpr int kAccumulatorBytes = 0x80;

struct Router {  // hkMemoryRouter
    unsigned char stack[0x50];          // 00  hkLifoAllocator
    hkMemoryAllocator* temp;            // 50
    hkMemoryAllocator* heap;            // 58
};
static_assert(offsetof(Router, heap) == 0x58, "Router layout");

struct SolveTask;

struct TaskHeader {  // hkpBuildJacobianTaskHeader, seen from offset 40 on  // src: GUESS (confidence: medium) (field names of the 2010.2 header by their use)
    unsigned char unk00[0x40];                 // 00
    char* accumulatorsBase;                    // 40
    char* accumulatorsEnd;                     // 48
    unsigned short openAccumulatorJobs;        // 50
    unsigned short unfinishedAccumulatorJobs;  // 52
    unsigned char unk54[4];                    // 54
    char* jacobiansBase;                       // 58
    float* solverTempBase;                     // 60
    unsigned char unk68[0x18];                 // 68
    unsigned short numAllEntities;             // 80
    unsigned short entitiesCapacity;           // 82
    bool solveInSingleThread;                  // 84  no solve tasks are made
    bool hasSpecialConstraints;                // 85  not all constraints are of the normal type
};
static_assert(offsetof(TaskHeader, accumulatorsBase) == 0x40, "TaskHeader accumulatorsBase");
static_assert(offsetof(TaskHeader, numAllEntities) == 0x80, "TaskHeader numAllEntities");
static_assert(offsetof(TaskHeader, hasSpecialConstraints) == 0x85, "TaskHeader hasSpecialConstraints");

struct AtomInfo {  // hkpBuildJacobianTask::AtomInfo
    hkpConstraintAtom* atoms;           // 00
    hkpConstraintInstance* instance;    // 08
    void* runtime;                      // 10
    const void* transformA;             // 18
    const void* transformB;             // 20
    unsigned short atomsSize;           // 28
    unsigned short runtimeSize;         // 2A
    unsigned short accumulatorIndexA;   // 2C  0 is the fixed body
    unsigned short accumulatorIndexB;   // 2E
};
static_assert(sizeof(AtomInfo) == 0x30, "AtomInfo layout");

struct BuildTask {  // hkpBuildJacobianTask
    BuildTask* next;                       // 00
    TaskHeader* header;                    // 08
    char* accumulators;                    // 10
    char* jacobians;                       // 18
    char* jacobiansEnd;                    // 20
    int numAtomInfos;                      // 28
    unsigned int pad2C;                    // 2C
    AtomInfo atomInfos[kElementsPerTask];  // 30
};
static_assert(sizeof(BuildTask) == 0xF30, "BuildTask layout");
constexpr int kBuildTaskBytes = 0xF80;

struct SolveTask {  // hkpSolveJacobiansTask
    SolveTask* next;                     // 00
    TaskHeader* header;                  // 08
    char* accumulators;                  // 10
    char* jacobians;                     // 18
    float* solverTemp;                   // 20
    int jacobiansBytes;                  // 28
    int solverTempBytes;                 // 2C
    bool isLastOfGroup;                  // 30
    unsigned char pad31;                 // 31
    unsigned short numTasksInNextGroup;  // 32
    unsigned int pad34;                  // 34
    SolveTask* firstTaskInNextGroup;     // 38
};
static_assert(sizeof(SolveTask) == 0x40, "SolveTask layout");

struct Element {  // one constraint and its bodies in the island
    hkConstraintInternal* constraint;   // 00
    unsigned short bodyIndices[2];      // 08
    unsigned int pad0C;                 // 0C
};
static_assert(sizeof(Element) == 0x10, "Element layout");

struct Callback {  // a constraint that wants to be asked before it is solved
    Element element;                    // 00
    AtomInfo* atomInfo;                 // 10
};
static_assert(sizeof(Callback) == 0x18, "Callback layout");

struct CallbackConstraint {  // hkpBuildJacobianTaskCollection::CallbackPair
    hkConstraintInternal* constraint;   // 00
    AtomInfo* atomInfo;                 // 08
};
struct BuildTasks {  // hkpBuildJacobianTaskCollection
    BuildTask* first;                         // 00
    int numTasks;                             // 08
    unsigned int pad0C;                       // 0C
    CallbackConstraint* callbackConstraints;  // 10
    int numCallbackConstraints;               // 18
};
static_assert(offsetof(BuildTasks, numCallbackConstraints) == 0x18, "BuildTasks layout");
struct SolveTasks {  // hkpSolveJacobiansTaskCollection
    SolveTask* first;                   // 00
    unsigned short numTasks;            // 08  of the first group
};
}  // namespace

extern "C" char DAT_1420bce00[];  // the allocator of temporary containers
extern "C" void* hkMemoryRouter_easyAlloc(hkMemoryAllocator* allocator, int bytes);  // 140aa3a10: hkMemoryRouter::easyAlloc
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_ctor(clib::hkMapOf* map, void* table, int bytes);  // 140aa64c0: hkMapBase, with a table of the caller

namespace {
__forceinline Router* ThreadMemory() { return (Router*)havok::ThreadRouter(); }

// hkTempArray
struct Elements : clib::hkArrayOf<Element> {
    __forceinline explicit Elements(int capacity) {
        items = nullptr;
        size = 0;
        capacityAndFlags = havok::kArrayDontFree;
        if (capacity > 0)
            hkArrayUtil_reserve(hkContainerTempAllocator_s_alloc, this, capacity, sizeof(Element));
    }
    __forceinline ~Elements() {
        size = 0;
        if (capacityAndFlags >= 0)
            ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(items, (capacityAndFlags & havok::kArrayCapacityMask) * (int)sizeof(Element));
    }
    __forceinline void Add(const Element& element) {
        Element* slot = items + size;
        if (slot)
            *slot = element;
        ++size;
    }
};

// A block of the thread's stack; one of no bytes is not taken.
template <class T>
struct StackBlock {
    int bytes;
    T* items;
    __forceinline explicit StackBlock(int count)
        : bytes(havok::RoundUp(count * (int)sizeof(T), 128)), items(count ? (T*)havok::StackAlloc(bytes) : nullptr) {}
    __forceinline ~StackBlock() { havok::StackFree(items, bytes); }
};

// The way through the memory of the solver and the tasks made so far.
struct Builder {
    TaskHeader* header;
    BuildTasks* buildTasks;
    SolveTasks* solveTasks;
    char* jacobians;
    float* solverTemp;
    Callback* callbacks;
    int numCallbacks;
    BuildTask* lastBuildTask;

    // Solve tasks form groups; a group can only begin when the one before it is done.
    int group;
    int groupOfLastTask;
    SolveTask* lastSolveTask;
    SolveTask* firstOfPreviousGroup;
    SolveTask* firstOfGroup;
    unsigned short* numTasksInGroup;

    // Tells the tasks of the previous group about the group that is now complete.
    __forceinline void LinkPreviousGroup() {
        const unsigned short numTasks = *numTasksInGroup;
        for (SolveTask* task = firstOfPreviousGroup; task && task != firstOfGroup; task = task->next) {
            task->numTasksInNextGroup = numTasks;
            task->firstTaskInNextGroup = firstOfGroup;
        }
    }

    __forceinline void AddBuildTask(const Element* elements, int numElements) {
        auto* task = (BuildTask*)hkMemoryRouter_easyAlloc(ThreadMemory()->temp, kBuildTaskBytes);
        if (task) {
            task->numAtomInfos = 0;
            task->jacobiansEnd = nullptr;
            task->next = nullptr;
        }
        if (!lastBuildTask) {
            buildTasks->first = task;
            buildTasks->numTasks = 0;
        } else {
            lastBuildTask->next = task;
            lastBuildTask->jacobiansEnd = jacobians;
        }
        ++buildTasks->numTasks;
        task->header = header;
        task->numAtomInfos = numElements;
        task->accumulators = header->accumulatorsBase;
        task->jacobians = jacobians;
        for (int i = 0; i < numElements; ++i) {
            const Element& element = elements[i];
            const hkConstraintInternal* constraint = element.constraint;
            AtomInfo& info = task->atomInfos[i];
            if (constraint->callbackRequest & 0xB) {
                Callback& callback = callbacks[numCallbacks++];
                callback.atomInfo = &info;
                callback.element = element;
            }
            info.atoms = constraint->atoms;
            info.atomsSize = constraint->atomsSize;
            info.instance = constraint->constraint;
            info.runtime = constraint->runtime;
            info.runtimeSize = constraint->runtimeSize;
            info.accumulatorIndexA = element.bodyIndices[0] + 1;
            info.accumulatorIndexB = element.bodyIndices[1] + 1;
            info.transformA = &constraint->entities[0]->motion.motionState.transform;
            info.transformB = &constraint->entities[1]->motion.motionState.transform;
            jacobians += constraint->sizeOfSchemas;
            solverTemp += constraint->numSolverElemTemps;
        }
        jacobians += 0x10;  // the end mark
        solverTemp = (float*)(((unsigned long long)solverTemp + 0xF) & ~0xFull);
        task->jacobiansEnd = jacobians;
        lastBuildTask = task;
    }

    __forceinline void AddSolveTask(char* firstJacobian, float* firstSolverTemp) {
        auto* task = (SolveTask*)ThreadMemory()->heap->blockAlloc(sizeof(SolveTask));
        if (task) {
            task->next = nullptr;
            task->isLastOfGroup = false;
            task->numTasksInNextGroup = 0;
            task->firstTaskInNextGroup = nullptr;
        }
        if (lastSolveTask)
            lastSolveTask->next = task;
        if (group != groupOfLastTask) {
            if (group == 0)
                solveTasks->first = task;
            groupOfLastTask = group;
            if (lastSolveTask) {
                LinkPreviousGroup();
                numTasksInGroup = &lastSolveTask->numTasksInNextGroup;
                lastSolveTask->isLastOfGroup = true;
            }
            firstOfPreviousGroup = firstOfGroup;
            firstOfGroup = task;
        }
        lastSolveTask = task;
        ++*numTasksInGroup;
        task->header = header;
        task->accumulators = header->accumulatorsBase;
        task->jacobians = firstJacobian;
        task->jacobiansBytes = (unsigned int)(unsigned long long)jacobians - (unsigned int)(unsigned long long)firstJacobian;
        task->solverTemp = firstSolverTemp;
        task->solverTempBytes = (unsigned int)(unsigned long long)solverTemp - (unsigned int)(unsigned long long)firstSolverTemp;
    }

    __forceinline void AddTasks(const Element* elements, int numElements, bool withSolveTask) {
        char* firstJacobian = jacobians;
        float* firstSolverTemp = solverTemp;
        AddBuildTask(elements, numElements);
        if (withSolveTask)
            AddSolveTask(firstJacobian, firstSolverTemp);
    }
};

// Sorts the constraints of all bodies into the two lists and gives each body its place among the accumulators.
// Returns whether all constraints are of the normal type.
__forceinline bool CollectElements(const hkpSimulationIsland* island, Elements& lowPriority, Elements& highPriority) {
    hkpEntity** const entities = (hkpEntity**)island->entities.unk00;
    const int numEntities = island->entities.unk08;

    int tableSize = 64;
    while (tableSize < numEntities)
        tableSize *= 2;
    const int tableBytes = tableSize * 2 * (int)sizeof(havok::MapEntry);
    void* table = ThreadMemory()->temp->blockAlloc(tableBytes);
    clib::hkMapOf indices;
    hkMapBase_unsigned_long_long_unsigned_long_long_ctor(&indices, table, tableBytes);
    for (int i = 0; i < numEntities; ++i)
        hkMapBase_insert_a6a60(&indices, havok::ContainerHeap(), (unsigned long long)entities[i], (unsigned long long)(long long)i);

    bool isAllNormal = true;
    unsigned int accumulator = kAccumulatorBytes;  // the first one is for fixed bodies
    int index = 0;
    for (hkpEntity** entity = entities; entity < entities + numEntities; ++entity, ++index) {
        hkpEntity* body = *entity;
        if (body->solverData != accumulator)
            body->solverData = accumulator;
        accumulator += kAccumulatorBytes;
        hkConstraintInternal* const end = body->constraintsMaster.items + (unsigned short)body->constraintsMaster.size;
        for (hkConstraintInternal* constraint = body->constraintsMaster.items; constraint < end; ++constraint) {
            Element element;
            const int master = constraint->whoIsMaster;
            const int other = 1 - master;
            element.constraint = constraint;
            element.bodyIndices[master] = index;
            element.bodyIndices[other] = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&indices, (unsigned long long)constraint->entities[other], kFixedBody);
            isAllNormal = isAllNormal & constraint->isNormalType;
            if (constraint->priority < kFirstHighPriority)
                lowPriority.Add(element);
            else
                highPriority.Add(element);
        }
    }
    hkMapBase_clearAndDeallocate_a66b0(&indices, havok::ContainerHeap());
    hkMapBase_dtor(&indices);
    ThreadMemory()->temp->blockFree(table, tableBytes);
    return isAllNormal;
}
}  // namespace

extern "C" void sub_141109420(hkpSimulationIsland* island /* src: HAVOK_SDK */, bool forceCoherentOrdering /* src: GUESS (medium) */,
                              TaskHeader* header /* src: GUESS (high) */, BuildTasks* buildTasks /* src: GUESS (high) */,
                              SolveTasks* solveTasks /* src: GUESS (high) */) {
    const havok::TimerScope timer("TtBuildJacTask");
    const int numEntities = island->entities.unk08;
    Elements lowPriority(island->numConstraints);
    Elements highPriority(island->numConstraints);
    StackBlock<Callback> callbacks(island->numConstraints);

    const bool isAllNormal = CollectElements(island, lowPriority, highPriority);
    havok::MarkCounter("MiNumEntities", numEntities);
    havok::MarkCounter("MiNumConstraints", island->numConstraints);
    havok::MarkCounter("MiNumJacobians", island->constraintInfo.numSolverResults);

    header->hasSpecialConstraints = !isAllNormal;
    header->solveInSingleThread = !isAllNormal;
    const bool withSolveTasks = isAllNormal;

    Builder builder;
    builder.header = header;
    builder.buildTasks = buildTasks;
    builder.solveTasks = solveTasks;
    builder.jacobians = header->jacobiansBase;
    builder.solverTemp = header->solverTempBase;
    builder.callbacks = callbacks.items;
    builder.numCallbacks = 0;
    builder.lastBuildTask = nullptr;
    builder.group = -1;
    builder.groupOfLastTask = -1;
    builder.lastSolveTask = nullptr;
    builder.firstOfPreviousGroup = nullptr;
    builder.firstOfGroup = nullptr;
    builder.numTasksInGroup = &solveTasks->numTasks;
    solveTasks->numTasks = 0;

    {
        const StackBlock<Element> batch(kElementsPerTask);
        const int takenByBytes = numEntities * (int)sizeof(int);
        int* const takenBy = (int*)ThreadMemory()->temp->blockAlloc(takenByBytes);  // for each body the task of the group that has it

        for (int priority = 0; priority < kPriorities; ++priority) {
            Elements& elements = priority ? highPriority : lowPriority;
            while (elements.size != 0) {
                // One group. What does not fit in it stays in the list for the next one.
                for (long long i = 0; i < numEntities; ++i)
                    takenBy[i] = 0;
                ++builder.group;
                int task = 1;
                int numInBatch = 0;
                const Element* read = elements.items;
                const Element* const end = elements.items + elements.size;
                Element* left = elements.items;
                while (read < end) {
                    int fixedBody = 0;
                    int* takenA = read->bodyIndices[0] == kFixedBody ? &fixedBody : &takenBy[read->bodyIndices[0]];
                    int* takenB = read->bodyIndices[1] == kFixedBody ? &fixedBody : &takenBy[read->bodyIndices[1]];
                    if (numInBatch == kElementsPerTask) {
                        builder.AddTasks(batch.items, kElementsPerTask, withSolveTasks);
                        numInBatch = 0;
                        task += withSolveTasks;
                    }
                    if (forceCoherentOrdering && task > 1)
                        break;
                    if ((*takenA == 0 || *takenA == task) && (*takenB == 0 || *takenB == task)) {
                        Element* slot = batch.items + numInBatch;
                        if (slot)
                            *slot = *read;
                        *takenA = task;
                        ++numInBatch;
                        *takenB = task;
                    } else {
                        *left++ = *read;
                    }
                    ++read;
                }
                while (read < end)
                    *left++ = *read++;
                if (numInBatch != 0)
                    builder.AddTasks(batch.items, numInBatch, withSolveTasks);
                elements.size = left - elements.items;
            }
        }
        ThreadMemory()->temp->blockFree(takenBy, takenByBytes);

        if (withSolveTasks) {
            builder.LinkPreviousGroup();
            builder.lastSolveTask->isLastOfGroup = true;
            const unsigned int numAccumulators = header->numAllEntities + 1u;
            header->accumulatorsEnd = header->accumulatorsBase + (unsigned long long)numAccumulators * kAccumulatorBytes;
            const unsigned short numJobs = (unsigned short)(((numAccumulators - 1) >> 7) + 1);  // one for 128 bodies
            header->openAccumulatorJobs = numJobs;
            header->unfinishedAccumulatorJobs = numJobs;
        }

        const int numCallbacks = builder.numCallbacks;
        buildTasks->numCallbackConstraints = 0;
        buildTasks->callbackConstraints = nullptr;
        if (numCallbacks != 0) {
            auto* pairs = (CallbackConstraint*)ThreadMemory()->heap->blockAlloc(numCallbacks * (int)sizeof(CallbackConstraint));
            buildTasks->numCallbackConstraints = numCallbacks;
            buildTasks->callbackConstraints = pairs;
            for (int i = 0; i < numCallbacks; ++i) {
                pairs[i].constraint = callbacks.items[i].element.constraint;
                pairs[i].atomInfo = callbacks.items[i].atomInfo;
            }
        }
    }
}
