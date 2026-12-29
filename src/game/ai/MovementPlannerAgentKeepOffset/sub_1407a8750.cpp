// name: MovementPlannerAgentKeepOffset::UpdateSmallDelta  // src: LE_MAP (matched by the vtable slot)
// sub_1407a8750: where an actor goes that keeps its place beside another one: straight to the place, the faster the farther it is behind.
#include <math.h>
#include "bs_read_write_lock.h"
#include "ni_math.h"
#include "ref_handle.h"
#include "types/IMovementState.h"
#include "types/MovementPlannerAgentKeepOffset.h"
struct TESObjectREFR;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* object);  // 14018ff80: BSPointerHandleManagerInterface::GetSmartPointer
extern "C" void TESObjectREFR_GetTransform(TESObjectREFR* reference, void* transform);  // 1402eee20: TESObjectREFR::GetTransform

namespace {
const float kFullSpeed = 3.0f;  // src: GUESS (confidence: medium) (the length of the movement at the catch-up radius)

struct Struct_1407a8750_plannerAgent {  // MovementPlannerAgent up to its interface; src: SHAPE
    void* vtable;                       // 00
    unsigned int refCount;              // 08
    unsigned int _pad_0C;
    IMovementState* movementState;  // 10
};

struct Struct_1407a8750_interface {  // IMovementPlannerAgent; src: SHAPE
    void* vtable;  // 00
};

// MovementPlannerAgentKeepOffset; src: SHAPE, names of the members src: COMMONLIB (parameters of Actor::KeepOffsetFromActor)
struct Struct_1407a8750_keepOffset : Struct_1407a8750_plannerAgent, Struct_1407a8750_interface {
    unsigned char unk20[0x10];          // 20
    clib::BSReadWriteLock lock;         // 30
    unsigned int target;                // 38  handle of the actor to stay with
    clib::NiPoint3 offset;              // 3C  from it
    clib::NiPoint3 offsetAngle;         // 48
    float catchUpRadius;                // 54
    float followRadius;                 // 58
    unsigned int _pad_5C;
};
static_assert(sizeof(Struct_1407a8750_keepOffset) == sizeof(MovementPlannerAgentKeepOffset), "Struct_1407a8750_keepOffset layout");

// MovementPlannerAgentReturnDataSmallDelta; src: SHAPE
struct Struct_1407a8750_result {
    float movementWeight;               // 00  // src: GUESS (confidence: low) (always 1)
    clib::NiPoint3 direction;           // 04  // src: GUESS (confidence: high) (angles)
    float speed;                        // 10  // src: GUESS (confidence: high) (the length of the movement)
    float rotationWeight;               // 14  // src: GUESS (confidence: low) (always 1)
    clib::NiPoint3 rotation;            // 18  // src: GUESS (confidence: high) (the actor's angles and those to add)
};
static_assert(sizeof(Struct_1407a8750_result) == 0x24, "Struct_1407a8750_result layout");

using PointGetter = void (*)(IMovementState* state, clib::NiPoint3* result);

__forceinline clib::NiPoint3 PositionOf(IMovementState* state) {
    clib::NiPoint3 position = {0.0f, 0.0f, 0.0f};
    ((PointGetter)(*(IMovementState_vtbl**)state)->DoGetLocation)(state, &position);
    return position;
}

__forceinline clib::NiPoint3 AnglesOf(IMovementState* state) {
    clib::NiPoint3 angles = {0.0f, 0.0f, 0.0f};
    ((PointGetter)(*(IMovementState_vtbl**)state)->DoGetEulerAngles)(state, &angles);
    return angles;
}

__forceinline clib::NiPoint3 PlaceBeside(const TESObjectREFR* target, const clib::NiPoint3& offset) {
    clib::NiTransform transform;
    transform.translate = {0.0f, 0.0f, 0.0f};
    TESObjectREFR_GetTransform((TESObjectREFR*)target, &transform);
    return ni_math::Transform(transform, offset);
}

// Makes the length 1, or 0 if it is very short. Returns the length from before.
__forceinline float Unitize(clib::NiPoint3& vector) {
    const float length = ni_math::Length(vector);
    if (length <= 1e-6f) {
        vector = {0.0f, 0.0f, 0.0f};
        return 0.0f;
    }
    vector = ni_math::operator*(vector, 1.0f / length);
    return length;
}

__forceinline float Clamp01(float value) {
    value = value > 0.0f ? value : 0.0f;
    return value < 1.0f ? value : 1.0f;
}
}

extern "C" void sub_1407a8750(Struct_1407a8750_interface* self, const void* /*updateData*/, Struct_1407a8750_result* result /* src: GUESS (high) */) {
    auto& agent = static_cast<Struct_1407a8750_keepOffset&>(*self);  // src: GUESS (high)
    rwlock::ScopedRead lock(&agent.lock);
    refhandle::ReferencePointer target;  // src: GUESS (high)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&agent.target, &target.object);
    if (!target.object)
        return;
    const clib::NiPoint3 place = PlaceBeside(target.object, agent.offset);  // src: GUESS (high)
    clib::NiPoint3 way = ni_math::operator-(ni_math::operator-(PositionOf(agent.movementState), place));  // src: GUESS (high)
    const clib::NiPoint3 angles = ni_math::operator+(AnglesOf(agent.movementState), agent.offsetAngle);  // src: GUESS (high)
    const float distance = Unitize(way);  // src: GUESS (high)
    const float haste = Clamp01((distance - agent.followRadius) / (agent.catchUpRadius - agent.followRadius));  // src: GUESS (medium)
    way = ni_math::operator*(way, haste);
    const float levelSpeed2 = (way.x * way.x + way.y * way.y) * (kFullSpeed * kFullSpeed);  // src: GUESS (high)
    const float speed = ni_math::Sqrt(way.z * way.z * (kFullSpeed * kFullSpeed) + levelSpeed2);  // src: GUESS (high)
    const float heading = atan2f(way.x * kFullSpeed, way.y * kFullSpeed);  // src: GUESS (high)
    result->movementWeight = 1.0f;
    result->direction = {-atan2f(way.z * kFullSpeed, ni_math::Sqrt(levelSpeed2)), 0.0f, heading};
    result->speed = speed;
    result->rotationWeight = 1.0f;
    result->rotation = angles;
}
