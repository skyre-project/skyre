// name: MovementAgentPathFollowerStandard::SetNewPath  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of IMovementPathManagerAgent; 7 of 7 other functions with a known name in this slot have it; the LE vtable of the class too)
// The one who follows a path gets another one: goes on from the place on it that is nearest to where they are, and finds out from where on the goal is near enough
// and what comes first on the way.
// locals: src: GUESS (confidence: high) (named from their use)
#include "types/IMovementFormIDManager.h"
#include "types/IMovementQueryPathFollowing.h"
#include "polymorphic_object.h"
#include "ref_release.h"
#include "types/IMovementParameters.h"
#include "types/BSPathingRequest.h"
#include "types/IMovementInterface.h"
#include "types/IMovementState.h"
#include "types/MovementAgentPathFollowerStandard.h"
#include "types/ProcessListMovementInterface.h"
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" double MovementAgentPathFollowerStandard_GetCurrentNormalizedSpeedAtGoal(void* self);  // 1411d1bb0
extern "C" long long MovementAgentPathFollowerStandard_SetNextActionParameter(char* self);  // 1411d2230
extern "C" void MovementAgentPathFollowerStandard_FlushStoredIdle(void* self);  // 1411d2350
extern "C" float IMovementState_DenormalizeSpeed(void** obj, float scale);  // 1411d6ac0
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" long long BSPathingSolution_FindPointOnPathOnCylinder(MovementAgentPathFollowerStandard* self, float* pos, float a3, float halfHeight, float a5, char forward, void* a7, void* a8, float a9);  // 1411d8ce0
extern "C" long long BSPathingSolution_FindClosestPointOnPath(void* self, void* a2, float a3, void* a4, void* a5);  // 1411d9020
extern "C" float BSNavmeshMath_SqrLengthFromVerticalSegment(void* a1, void* a2, float a3);  // 1411fd2a0
extern "C" void EmptyDtor(void* self);  // 141218890
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" float DAT_1417e2820;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be80;
extern "C" void* DAT_14324ea28;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

namespace {

struct LockGuard {
    char* lock;
    __forceinline LockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite((volatile unsigned long*)l);
    }
    __forceinline ~LockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};

struct RefObj8 {
    void** vtbl;
    volatile long refCount;
};

struct PtrRefObj8 {
    RefObj8* p;
    __forceinline PtrRefObj8() : p(nullptr) {}
    __forceinline ~PtrRefObj8() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

}  // namespace

namespace set_new_path {

typedef MovementAgentPathFollowerStandard Follower;

enum State { kBeginning = 1,
             kNoPath = 11 };  // PATH_FOLLOWER_STATE; src: GUESS (medium)
__forceinline bool KeepsStoredIdle(unsigned int state) { return state <= 15 && 0xE064 >> state & 1; }  // 2, 5, 6, 13, 14, 15

struct Node {  // BSPathingNode
    char unk00[0x2B];
    unsigned char flags;
    char unk2C[0x1C];
};
struct Path {  // BSPathingSolution; src: FO4_PDB (the names)
    volatile long refCount;
    unsigned int unk04;
    int virtualNodesCapacity;  // the highest bit: they are inside
    unsigned int unk0C;
    union {
        const clib::NiPoint3* virtualNodes;  // each begins with its place
        char inside[0x80];
    };
    const Node* nodes;
    unsigned int nodesCapacity;
    unsigned int unk9C;
    unsigned int numNodes;
    __forceinline const clib::NiPoint3& FirstPlace() const { return virtualNodesCapacity < 0 ? *(const clib::NiPoint3*)inside : *virtualNodes; }
};
static_assert(offsetof(Path, nodes) == 0x90 && offsetof(Path, numNodes) == 0xA0, "retail layout");

struct StoredIdle {  // PathIdleData
    volatile long refCount;
    char unk04[0xE4];
    clib::BSFixedString unkE8;
    char unkF0[8];
};
static_assert(offsetof(StoredIdle, unkE8) == 0xE8 && sizeof(StoredIdle) == 0xF8, "retail layout");

__forceinline BSPathingRequest* RequestOf(Follower* agent) { return (BSPathingRequest*)agent->request; }
__forceinline Path* PathOf(Follower* agent) { return (Path*)agent->path; }

__forceinline void Assign(RefObj8*& pointer, RefObj8* object) {
    RefObj8* const old = pointer;
    if (object == old)
        return;
    if (object)
        _InterlockedIncrement(&object->refCount);
    pointer = object;
    if (old) refs::Release((refs::CountedObject*)old);
}

__forceinline void AssignRequest(Follower* agent, RefObj8* request) { Assign((RefObj8*&)agent->request, request); }

__forceinline void AssignPath(Follower* agent, volatile long* path) {
    volatile long*& pointer = (volatile long*&)agent->path;
    volatile long* const old = pointer;
    if (path == old)
        return;
    if (path)
        _InterlockedIncrement(path);
    pointer = path;
    if (old && _InterlockedExchangeAdd(old, -1) == 1) {
        BSPathingSolution_dtor((char*)old);
        operator_delete_sized((void*)old, 0xB0);
    }
}

// The usual speeds of whom it is about
__forceinline void TakeDefaultParameters(Follower* agent) {
    void* const movement = (void*)agent->movementState;
    PtrRefObj8 parameters;
    ((void (*)(void*, RefObj8**))(*(const IMovementState_vtbl**)movement)->DoMakeDefaultMovementParameters)(movement, &parameters.p);  // class: GUESS (confidence: medium) (read, not recorded)
    Assign((RefObj8*&)RequestOf(agent)->defaultParameters, parameters.p);
}

__forceinline void FindPlaceOnPath(Follower* agent) {
    clib::NiPoint3 here = {0.0f, 0.0f, 0.0f};
    clib::NiPoint3& onPath = *(clib::NiPoint3*)&agent->lastPointOnPathX;
    IMovementState* const state = ((ProcessListMovementInterface*)g_pProcessListMovementInterface)->GetMovementState(agent->myID);
    if (state) {
        state->DoGetLocation(&here);
        BSPathingSolution_FindClosestPointOnPath(PathOf(agent), &here, 0.0f, &agent->lastParameter, &onPath);
    } else {
        agent->lastParameter = 0.0f;
        onPath = PathOf(agent)->FirstPlace();
    }
}

__forceinline void DropStoredIdle(Follower* agent) {
    StoredIdle* const idle = (StoredIdle*)agent->storedIdle;
    if (!idle)
        return;
    agent->storedIdle = nullptr;
    if (_InterlockedExchangeAdd(&idle->refCount, -1) != 1)
        return;
    BSFixedString_Release(&idle->unkE8);
    EmptyDtor(idle->unk04);
    operator_delete_sized(idle, sizeof(StoredIdle));
}

// How far along the path (in nodes) the goal is near enough. 0: nowhere before the end, and the end isn't near enough either
__forceinline float ParameterAtGoalRadius(Follower* agent) {
    const float kNearer = kFloat_Neg1;  // -1
    const unsigned char kUnk10 = 0x10;
    if (!PathOf(agent) || !RequestOf(agent))
        return 0.0f;
    float parameter = 0.0f;
    const float last = (float)(unsigned int)(PathOf(agent)->numNodes - 1);
    float radius = kFloat_10;
    clib::NiPoint3 goal = {0.0f, 0.0f, 0.0f};
    void* const query = &agent->__vftable_IMovementQueryPathFollowing_;
    if (!((bool (*)(void*, clib::NiPoint3*, float*))(*(const IMovementQueryPathFollowing_vtbl**)query)->GetCurrentGoalAndRadius)(query, &goal, &radius) || !(radius > 0.0f))  // class: GUESS (confidence: medium) (read, not recorded)
        return parameter;
    clib::NiPoint3 place = {NiPoint3_ZERO, g_HighProcessData_ctor_float, g_HighProcessData_ctor_float_2};
    radius += kNearer;
    const Path* const path = PathOf(agent);
    const Node* const end = path->numNodes ? &path->nodes[path->numNodes - 1] : nullptr;
    const float height = end->flags & kUnk10 ? 0.0f : RequestOf(agent)->goal.zDelta;
    if ((unsigned char)BSPathingSolution_FindPointOnPathOnCylinder((Follower*)path, &goal.x, radius, height, last, 0, &parameter, &place, kFloat_1_copy10))
        return parameter;
    const Node* const first = PathOf(agent)->numNodes ? PathOf(agent)->nodes : nullptr;
    return BSNavmeshMath_SqrLengthFromVerticalSegment((void*)first, &goal, height) >= radius * radius ? last : 0.0f;
}

}  // namespace set_new_path

extern "C" void sub_1411cdb20(char* self /* at the third base class of the agent */, RefObj8** request /* src: LE_MAP */,
                              volatile long** path /* src: LE_MAP */) {
    using namespace set_new_path;
    Follower* const agent = (Follower*)(self - 0x20);
    const LockGuard lock((char*)agent->lock);
    if (*path == (volatile long*)agent->path) return;
    AssignRequest(agent, *request);
    AssignPath(agent, *path);
    if (!RequestOf(agent)->defaultParameters) TakeDefaultParameters(agent);
    FindPlaceOnPath(agent);
    if (KeepsStoredIdle(agent->state))
        MovementAgentPathFollowerStandard_FlushStoredIdle(agent);
    else
        DropStoredIdle(agent);

    const unsigned int numNodes = PathOf(agent)->numNodes;
    if (!numNodes) {
        agent->state = kNoPath;
        return;
    }
    agent->state = kBeginning;
    agent->currentState = nullptr;
    agent->pointOnRadiusParameter = ParameterAtGoalRadius(agent);
    agent->nextNodeWithAction = (int)(long long)agent->lastParameter;  // the next node with something to do
    MovementAgentPathFollowerStandard_SetNextActionParameter((char*)agent);
    if (PathOf(agent) && agent->nextNodeWithAction < PathOf(agent)->numNodes - 1) {
        void* const parameters = (void*)RequestOf(agent)->defaultParameters;
        const float speed = ((float (*)(void*))(*(const IMovementParameters_vtbl**)parameters)->GetMaxSpeed)(parameters);  // class: GUESS (confidence: medium) (read, not recorded)
        agent->nextActionSpeed = IMovementState_DenormalizeSpeed((void**)agent->movementState, speed);
    } else {
        const double speed = MovementAgentPathFollowerStandard_GetCurrentNormalizedSpeedAtGoal(agent);
        agent->nextActionSpeed = *(const float*)&speed;  // it is a float in the lower half
    }
}
