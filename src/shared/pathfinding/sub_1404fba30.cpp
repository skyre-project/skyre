// name: PathBuilderFlight::BuildFlightActionPath  // src: LE_MAP (?BuildFlightActionPath@PathBuilderFlight@@YA_NABV?$BSTSmartPointer@VPathingRequestFlyAction@@UBSTSmartPointerIntrusiveRefCount@@@@ABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Builds the path of a flying actor (a dragon) that is to attack, pick up or land at something: looks for a direction in which
// the animations of the action fit between the obstacles, then flies there, with a turn in front of it if the actor would have
// to reverse.
#include <emmintrin.h>
#include <intrin.h>
#include <math.h>
#include <stddef.h>
#include "bst_array_push.h"
#include "game_memory.h"
#include "ref_release.h"
#include "types/Actor.h"
#include "types/BGSKeyword.h"
#include "types/BSPathingCell.h"
#include "types/IMovementState.h"
#include "types/NiAVObject.h"
#include "types/PathingRequestFlyAction.h"
#include "types/ScrapHeap.h"
#include "types/TESIdleForm.h"
#include "types/TESObjectREFR.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {

using clib::NiPoint3;

constexpr unsigned char kActorCharacter = 0x3E;  // form type
constexpr float kTiny = 1e-6f;

// BSTSmartPointer: an object that counts its owners, the last one deletes it.
template <class T>
struct SmartPointer {
    T* object = nullptr;

    SmartPointer() = default;
    __forceinline SmartPointer(T* other) : object(other) {
        if (object)
            _InterlockedIncrement((volatile long*)&object->_refCount);
    }
    __forceinline ~SmartPointer() {
        if (object && _InterlockedDecrement((volatile long*)&object->_refCount) == 0)
            delete object;
    }
    SmartPointer(const SmartPointer&) = delete;
};
typedef SmartPointer<PathingRequestFlyAction> RequestPointer;

// NiPointer<TESObjectREFR>
template <class T>
struct ReferencePointer {
    T* object = nullptr;

    __forceinline ~ReferencePointer() {
        if (object)
            refs::Release(static_cast<BSHandleRefObject*>(object));
    }
};

// The space around a pathing cell. The names of its functions are ours.
struct PathingSpace {
    virtual void Unk00();
    virtual void Unk01();
    virtual bool FindGround(const NiPoint3* position, float radius, float* height);
    virtual void Destroy(unsigned int flags);

    unsigned int refCount;  // 08
};
struct PathingSpacePointer {
    PathingSpace* object = nullptr;

    __forceinline ~PathingSpacePointer() {
        if (object && _InterlockedDecrement((volatile long*)&object->refCount) == 0)
            object->Destroy(1);
    }
};

struct PathPoint {
    clib::BSPathingLocation location;   // 00
    char _pad_30[0x18];                 // 30  tangent and others
};
static_assert(sizeof(PathPoint) == 0x48, "path point layout");

struct Solution {  // BSPathingSolution
    char _pad_00[8];
    clib::BSTSmallArray<2 * 0x38> corridor;  // 08
    char _pad_88[8];
    clib::BSTArray<PathPoint> points;  // 90
};
static_assert(offsetof(Solution, points) == 0x90, "BSPathingSolution layout");

// What an animation does: where it takes the actor, and how fast.
struct AnimationMotion {
    TESIdleForm* idle = nullptr;        // 00
    NiPoint3 translation;               // 08
    float rotation[4];                  // 14
    float seconds = 0.0f;               // 24
    float horizontalSpeed = 0.0f;       // 28
};

// A way to come to the target and to leave it.
struct Approach {
    NiPoint3 entryDirection;            // 00
    NiPoint3 entryPoint;                // 0C
    NiPoint3 exitDirection;             // 18
    NiPoint3 exitPoint;                 // 24
    float distance;                     // 30  from the actor to the entry point
};
static_assert(sizeof(Approach) == 0x34, "Approach layout");

typedef bstarray::ScrapArray<NiPoint3> PointArray;

}  // namespace

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned int* handle, void* reference);  // 14017ed00: GetSmartPointer
extern "C" BGSKeyword* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440: GetDefaultObject
extern "C" void NiPoint3_Unitize(NiPoint3* vector);  // 1402b6540: Unitize
extern "C" int TESIdleForm_GetChildCount(TESIdleForm* idle);  // 1403b7b60: GetChildCount
extern "C" TESIdleForm* TESIdleForm_GetChildByIndex(TESIdleForm* idle, unsigned int index);  // 1403b7b80: its child
extern "C" TESIdleForm* TESIdleManager_GetIdleToPlay_b91d0(void* idleManager, TESObjectREFR* reference, TESObjectREFR* target, BGSKeyword* action);  // 1403b91d0
extern "C" bool TESIdleManager_GetIdleEndpoint(TESObjectREFR* reference, TESIdleForm* idle, NiPoint3* translation, float* rotation, float* seconds, int);  // 1403b92f0
extern "C" void PathBuilderFlight_AppendWaypoint(Solution* solution, clib::BSPathingLocation* location);  // 1404f3a10: appends to the corridor
extern "C" PathingRequestFlyAction* PathingRequestFlyAction_ctor_f5940(void* memory, PathingRequestFlyAction* other);  // 1404f5940: the copy constructor
extern "C" unsigned int BSTArray_Add_f9830(Solution* solution, clib::BSPathingLocation* location, NiPoint3* tangent);  // 1404f9830: AddPathPoint
extern "C" void PathBuilderFlight_GetFlightPositions(const RequestPointer& request, PointArray& points, float radius, const float* angles);  // 140500470: a curved flight to the goal
extern "C" bool PathBuilderFlight_ValidateVector(const RequestPointer& request, const NiPoint3& from, const NiPoint3& to, float radius);  // 140501a40: is the way clear?
extern "C" void PathBuilderFlight_PadSolution(const RequestPointer& request, Solution*& solution, float radius);  // 140502030: prolongs the path
extern "C" void PathBuilderFlight_CalculateTangents(Solution** solution);  // 140502330: sets the missing tangents
extern "C" void std_list_FreeNodes(void* approachList);  // 140502800: its destructor
extern "C" unsigned int Actor_GetProcessLevel_af250(Actor* actor);  // 1406af250: GetProcessLevel
extern "C" bool BSTArrayBase_SetAllocSize(void* size, void* functor, unsigned int capacity, unsigned int newCapacity, unsigned int elementSize);  // 140ce0c10: SetAllocSize
extern "C" void BSPathingLocation_ctor_b6600(clib::BSPathingLocation*, const clib::BSPathingLocation* other);  // 1411b6600: the copy constructor
extern "C" void BSPathingLocation_ctor_b6810(clib::BSPathingLocation*, const NiPoint3* position, BSPathingCell** cell);  // 1411b6810
extern "C" void BSPathingLocation_dtor_b6ab0(clib::BSPathingLocation*);  // 1411b6ab0: the destructor
extern "C" void BSPathingLocation_assign(clib::BSPathingLocation*, const clib::BSPathingLocation* other);  // 1411b6ae0: operator=
extern "C" BSPathingCell** BSPathingLocation_GetCell(clib::BSPathingLocation* location);  // 1411b7070: its cell
extern "C" void IMovementState_GetDirectionAngles(IMovementState* state, float* angles);  // 1411d6040
extern "C" void BSPathingNode_ctor_03cd0(PathPoint* point, clib::BSPathingLocation* location, NiPoint3* tangent);  // 141203cd0: the constructor
extern "C" float MovementUtils_ComputeHeadingFromVector(const NiPoint3* direction);  // 14120e4a0: its heading
extern "C" float MovementUtils_ComputePitchFromVector(const NiPoint3* direction);  // 14120e4c0: its pitch
extern "C" __m128 sincosf_a8050(float angle);  // 1415a8050: {sine, cosine}
extern "C" void* vtbl_1418defb8[];  // BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator>
extern "C" void* DAT_1421a05f0;  // the manager of the idle animations
extern "C" NiPoint3 DAT_14331c458;  // NiPoint3::ZERO

namespace {

// The approaches, the nearest one first: a std::list with a head node that is made when it is first needed.
struct ApproachList {
    struct Node {
        Node* next;
        Node* previous;
        Approach approach;  // 10
    };
    static_assert(sizeof(Node) == 0x48, "list node layout");

    Node* head = nullptr;

    __forceinline ~ApproachList() { std_list_FreeNodes(this); }

    __forceinline static Node* AllocateNode() { return (Node*)game::Memory()->GetThreadScrapHeap(nullptr)->Allocate(sizeof(Node), 8); }

    __forceinline static void InsertBefore(Node* position, const Approach& approach) {
        Node* node = AllocateNode();
        if (!node)
            return;
        node->approach = approach;
        node->next = position;
        node->previous = position->previous;
        position->previous->next = node;
        position->previous = node;
    }

    // One that is farther away than all others is left out, unless it is the first.
    __forceinline void Add(const Approach& approach) {
        if (!head) {
            head = AllocateNode();
            if (!head)
                return;
            head->next = head;
            head->previous = head;
        }
        if (head->next == head) {
            InsertBefore(head, approach);
            return;
        }
        for (Node* node = head->next; node != head; node = node->next) {
            if (approach.distance < node->approach.distance) {
                InsertBefore(node, approach);
                return;
            }
        }
    }
};

struct PathingLocation : clib::BSPathingLocation {
    // A point in the same cell as another place.
    __forceinline PathingLocation(const NiPoint3& position, clib::BSPathingLocation& other) {
        BSPathingLocation_ctor_b6810(this, &position, BSPathingLocation_GetCell(&other));
    }
    __forceinline PathingLocation(const PathingLocation& other) { BSPathingLocation_ctor_b6600(this, &other); }
    __forceinline ~PathingLocation() { BSPathingLocation_dtor_b6ab0(this); }
};

__forceinline float SquareRoot(float value) {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(value)));
}

__forceinline float Length(const NiPoint3& v) {
    return SquareRoot(v.x * v.x + v.y * v.y + v.z * v.z);
}

__forceinline NiPoint3 Normalized(const NiPoint3& v) {
    const float length = Length(v);
    if (!(length > kTiny))
        return {0.0f, 0.0f, 0.0f};
    const float factor = 1.0f / length;
    return {v.x * factor, v.y * factor, v.z * factor};
}

__forceinline NiPoint3 RotatedZ(const NiPoint3& v, float sine, float cosine) {
    return {v.x * cosine + v.y * sine, v.y * cosine - v.x * sine, v.z};
}

__forceinline NiPoint3 Along(const NiPoint3& from, const NiPoint3& direction, float distance) {
    return {from.x + direction.x * distance, from.y + direction.y * distance, from.z + direction.z * distance};
}

__forceinline NiPoint3 Back(const NiPoint3& from, const NiPoint3& direction, float distance) {
    return {from.x - direction.x * distance, from.y - direction.y * distance, from.z - direction.z * distance};
}

// Where the action is to take place: at the head of the target, or at a fixed point.
__forceinline NiPoint3 ActionPosition(const PathingRequestFlyAction* request, TESObjectREFR* target) {
    constexpr unsigned int kHead = 4;
    if (!target)
        return {request->targetLocation.x, request->targetLocation.y, request->targetLocation.z};
    if (target->formType == kActorCharacter) {
        if (NiAVObject* head = (NiAVObject*)((Actor*)target)->GetNodeFromBodyPart(kHead))
            return head->world.translate;
    }
    return target->data.location;
}

// Is there ground near enough below the position?
__forceinline bool IsNearGround(PathingRequestFlyAction* request, const NiPoint3& position, float radius) {
    float height = position.z;
    {
        RequestPointer keepRequest(request);
        SmartPointer<BSPathingCell> cell(*BSPathingLocation_GetCell(&keepRequest.object->start.location));
        PathingSpacePointer space;
        cell.object->GetSpace(&space);
        space.object->FindGround(&position, radius, &height);
    }
    return request->goal.goalRadius > height - position.z;
}

__forceinline void ReadMotion(TESObjectREFR* reference, AnimationMotion& motion) {
    TESIdleManager_GetIdleEndpoint(reference, motion.idle, &motion.translation, motion.rotation, &motion.seconds, -1);
}
__forceinline void SetSpeed(AnimationMotion& motion) {
    const NiPoint3& way = motion.translation;
    if (fabsf(motion.seconds) > 0.0001f)
        motion.horizontalSpeed = SquareRoot(way.x * way.x + way.y * way.y) / motion.seconds;
}

// Tries six directions all around the target, beginning with the one the actor comes from.
__forceinline void FindApproaches(ApproachList& approaches, const PathingRequestFlyAction* request, const NiPoint3& position,
                                  const NiPoint3& entry, const NiPoint3& exit, float heading) {
    constexpr unsigned int kDirections = 6;
    constexpr float kStep = 1.04719758f;  // 60 degrees
    const float entryLength = Length(entry);
    const float exitLength = Length(exit);
    for (unsigned int i = 0; i < kDirections; ++i) {
        const __m128 sineCosine = sincosf_a8050((float)i * kStep + heading);
        const float sine = _mm_cvtss_f32(sineCosine);
        const float cosine = _mm_cvtss_f32(_mm_shuffle_ps(sineCosine, sineCosine, 1));
        Approach approach;
        approach.entryDirection = Normalized(RotatedZ(entry, sine, cosine));
        approach.exitDirection = Normalized(RotatedZ(exit, sine, cosine));
        approach.entryPoint = Back(position, approach.entryDirection, entryLength);
        approach.exitPoint = Along(position, approach.exitDirection, exitLength);
        const NiPoint3& start = request->start.location.location;
        const float dx = start.x - approach.entryPoint.x;
        const float dy = start.y - approach.entryPoint.y;
        approach.distance = SquareRoot(dx * dx + dy * dy);
        approaches.Add(approach);
    }
}

// Is the way clear, from the entry point to the target and on to the exit point?
__forceinline bool IsClear(PathingRequestFlyAction* request, const Approach& approach, const NiPoint3& position, float radius) {
    const float margin = radius + radius;
    return request->disableCollisionChecks ||
           (PathBuilderFlight_ValidateVector(request, approach.entryPoint, Back(position, approach.entryDirection, margin), radius) &&
            PathBuilderFlight_ValidateVector(request, Along(position, approach.exitDirection, margin), approach.exitPoint, radius));
}

// Overwrites the place of the goal; the data that the game keeps with it stays.
__forceinline void SetGoal(PathingRequestFlyAction* request, const clib::BSPathingLocation* location) {
    const unsigned char clientData = request->goal.location.clientData;
    BSPathingLocation_assign(&request->goal.location, location);
    request->goal.location.clientData = clientData;
}
__forceinline void SetGoal(PathingRequestFlyAction* request, const NiPoint3& position) {
    const PathingLocation location(position, request->start.location);
    SetGoal(request, &location);
}

// The goal of the flight is the entry point; the actor has to look at the target there.
__forceinline void SetEntryAsGoal(PathingRequestFlyAction* request, const Approach& approach, const NiPoint3& position) {
    constexpr unsigned char kUnk2 = 1 << 2, kUnk3 = 1 << 3;  // clientData  // src: GUESS (confidence: low) (the goal has an angle)
    request->targetLocation.x = position.x;
    request->targetLocation.y = position.y;
    request->targetLocation.z = position.z;
    SetGoal(request, approach.entryPoint);
    const NiPoint3 toTarget = {request->targetLocation.x - approach.entryPoint.x, request->targetLocation.y - approach.entryPoint.y,
                               request->targetLocation.z - approach.entryPoint.z};
    const float heading = MovementUtils_ComputeHeadingFromVector(&toTarget);
    request->goal.location.clientData &= ~kUnk3;
    request->goal.location.clientData |= kUnk2;
    request->goal.targetPoint.x = heading;  // an angle, whatever the header calls it
    request->goal.targetAngleTolerance = 0.0f;
}

__forceinline void Clear(PointArray& points) {
    if (points.items) {
        BSScrapArrayAllocator_Deallocate(&points);
        points.size = 0;
    }
}

__forceinline void AddPathPoints(Solution* solution, const PointArray& points, PathingRequestFlyAction* request) {
    for (unsigned int i = 0; i < points.size; ++i) {
        PathingLocation location(points.items[i], request->start.location);
        BSTArray_Add_f9830(solution, &location, &NiPoint3_ZERO);
    }
}

// What sub_1404f9830 does. Retail inlined it at one place.
__forceinline void AddPathPoint(Solution* solution, const PathingLocation& place, NiPoint3 tangent) {
    PathingLocation location(place);
    clib::BSTArray<PathPoint>& points = solution->points;
    unsigned int index;
    {
        bstarray::AllocatorFunctor functor(vtbl_1417e16e8, &points);
        index = BSTArrayBase_AddUninitialized(&points.size, &functor, points.capacity, sizeof(PathPoint));
    }
    if (index != bstarray::kNoMemory) {
        PathingLocation copy(location);
        NiPoint3 tangentCopy = tangent;
        BSPathingNode_ctor_03cd0(&points.items[index], &copy, &tangentCopy);
    }
}

constexpr unsigned int kReservedPoints = 32;

__forceinline void FlyDirectly(Solution* solution, PathingRequestFlyAction* request, float radius, const float* angles) {
    PointArray points;
    points.Reserve(kReservedPoints);
    PathBuilderFlight_GetFlightPositions(request, points, radius, angles);
    AddPathPoints(solution, points, request);
    BSTArray_Add_f9830(solution, &request->goal.location, &NiPoint3_ZERO);
}

// The actor would come from the wrong side: it first flies to a place before the entry point.
__forceinline void FlyWithTurn(Solution* solution, PathingRequestFlyAction* request, float radius, float* angles, float directionX, float directionY) {
    constexpr float kTurnDistance = 4.0f;  // times the radius
    const NiPoint3& goal = request->goal.location.location;
    const NiPoint3 turnPoint = {goal.x - directionX * radius * kTurnDistance, goal.y - directionY * radius * kTurnDistance, goal.z};
    void* memory = game::Allocate(sizeof(PathingRequestFlyAction));
    const RequestPointer partPointer(memory ? PathingRequestFlyAction_ctor_f5940(memory, request) : nullptr);
    PathingRequestFlyAction* part = partPointer.object;
    SetGoal(part, turnPoint);

    PointArray points;
    points.Reserve(kReservedPoints);
    PathBuilderFlight_GetFlightPositions(part, points, radius, angles);
    AddPathPoints(solution, points, part);
    BSTArray_Add_f9830(solution, &part->goal.location, &NiPoint3_ZERO);

    // The second part begins in the direction in which the first one ends.
    const unsigned int count = solution->points.size;
    const NiPoint3& last = solution->points.items[count - 1].location.location;
    const NiPoint3& beforeLast = solution->points.items[count - 2].location.location;
    const NiPoint3 direction = Normalized({last.x - beforeLast.x, last.y - beforeLast.y, last.z - beforeLast.z});
    const float heading = MovementUtils_ComputeHeadingFromVector(&direction);
    angles[0] = -MovementUtils_ComputePitchFromVector(&direction);
    angles[1] = 0.0f;
    angles[2] = heading;
    BSPathingLocation_assign(&part->start.location, &part->goal.location);
    SetGoal(part, &request->goal.location);
    Clear(points);
    PathBuilderFlight_GetFlightPositions(part, points, radius, angles);
    for (unsigned int i = 0; i < points.size; ++i)
        AddPathPoint(solution, PathingLocation(points.items[i], part->start.location), NiPoint3_ZERO);
    BSTArray_Add_f9830(solution, &part->goal.location, &NiPoint3_ZERO);
}

__forceinline void BuildPath(Solution*& solution, PathingRequestFlyAction* request, TESObjectREFR* reference, const Approach& approach,
                             const NiPoint3& toTarget, float radius) {
    float angles[3] = {0.0f, 0.0f, 0.0f};
    if (reference) {
        if (reference->formType == kActorCharacter) {
            IMovementState_GetDirectionAngles(static_cast<IMovementState*>((Actor*)reference), angles);
        } else {
            const NiPoint3& angle = reference->data.angle;
            angles[0] = angle.x;
            angles[1] = angle.y;
            angles[2] = angle.z;
        }
    }
    BSTArray_Add_f9830(solution, &request->start.location, &NiPoint3_ZERO);

    float directionX = approach.entryDirection.x;
    float directionY = approach.entryDirection.y;
    const float length = SquareRoot(directionY * directionY + directionX * directionX);
    const float factor = length > kTiny ? 1.0f / length : 0.0f;
    directionX *= factor;
    directionY *= factor;
    if (toTarget.x * directionX + toTarget.y * directionY >= 0.0f)
        FlyDirectly(solution, request, radius, angles);
    else
        FlyWithTurn(solution, request, radius, angles, directionX, directionY);
    PathBuilderFlight_PadSolution(request, solution, radius);

    // A flight needs no corridor of triangles: only its two ends.
    auto& corridor = solution->corridor;
    constexpr unsigned int kCapacityMask = 0x7FFFFFFF;  // without the bit for local storage
    bstarray::AllocatorFunctor functor(vtbl_1418defb8, &corridor);
    BSTArrayBase_SetAllocSize(&corridor.size, &functor, corridor.capacity & kCapacityMask, 2, 0x38);
    PathBuilderFlight_AppendWaypoint(solution, &request->start.location);
    PathBuilderFlight_AppendWaypoint(solution, &request->goal.location);
    PathBuilderFlight_CalculateTangents(&solution);
}

__forceinline bool Build(PathingRequestFlyAction* request, Solution*& solution, TESObjectREFR* reference, TESObjectREFR* target) {
    constexpr unsigned int kMiddleHighProcess = 1, kNoProcess = 3;
    unsigned int processLevel = kNoProcess;
    if (reference && reference->formType == kActorCharacter && ((Actor*)reference)->currentProcess)
        processLevel = Actor_GetProcessLevel_af250((Actor*)reference);

    const float radius = request->actorAttributes.radius;
    const NiPoint3 position = ActionPosition(request, target);
    if (!request->disableCollisionChecks && !IsNearGround(request, position, radius))
        return false;
    if (processLevel > kMiddleHighProcess)
        return false;

    // The idle has three parts: to enter the action, to do it, and for the case that it fails.
    BGSKeyword* action = BGSDefaultObjectManager_GetDefaultObject(request->actionType);
    TESIdleForm* idle = TESIdleManager_GetIdleToPlay_b91d0(TESIdleManager_pInstance, reference, target, action);
    if (!idle || TESIdleForm_GetChildCount(idle) != 3)
        return false;
    AnimationMotion entry, exit;
    entry.translation = NiPoint3_ZERO;
    exit.translation = NiPoint3_ZERO;
    entry.idle = TESIdleForm_GetChildByIndex(idle, 0);
    exit.idle = TESIdleForm_GetChildByIndex(idle, 1);
    TESIdleForm* failed = TESIdleForm_GetChildByIndex(idle, 2);
    ReadMotion(reference, entry);
    ReadMotion(reference, exit);
    SetSpeed(entry);
    SetSpeed(exit);

    const NiPoint3& start = request->start.location.location;
    NiPoint3 toTarget = {position.x - start.x, position.y - start.y, 0.0f};
    NiPoint3_Unitize(&toTarget);
    ApproachList approaches;
    FindApproaches(approaches, request, position, entry.translation, exit.translation, MovementUtils_ComputeHeadingFromVector(&toTarget));

    Approach* best = nullptr;
    if (approaches.head) {
        for (ApproachList::Node* node = approaches.head->next; node != approaches.head && !best; node = node->next) {
            if (node->approach.distance > radius + radius && IsClear(request, node->approach, position, radius))
                best = &node->approach;
        }
    }
    if (!best)
        return false;
    request->formEntry = entry.idle;
    request->formAction = exit.idle;
    request->formActionFailed = failed;
    SetEntryAsGoal(request, *best, position);
    request->idleTargetSpeed = entry.horizontalSpeed;
    BuildPath(solution, request, reference, *best, toTarget, radius);
    return true;
}

}  // namespace

// Both arguments are smart pointers. Returns false if there is no path.
extern "C" bool sub_1404fba30(PathingRequestFlyAction** request, Solution** solution) {
    ReferencePointer<TESObjectREFR> reference;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&(*request)->refHandle, &reference);
    ReferencePointer<TESObjectREFR> target;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&(*request)->targetHandle, &target);
    return Build(*request, *solution, reference.object, target.object);
}
