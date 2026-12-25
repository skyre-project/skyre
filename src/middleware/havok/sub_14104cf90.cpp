// name: MoveCollisionTree  // src: GUESS (confidence: medium) (its event's function adds the vector to the position of every rigid body)
// Moves the rigid bodies of a scene graph by a vector in game units. False if there is nothing to do: a vector of nearly 0, no object,
// or an object whose BSX flags say that it has no Havok (unless `force`).
#include <intrin.h>
#include "havok_collision_event.h"
#include "types/BSXFlags.h"
#include "types/NiNode.h"
#include "global_names.h"  // global names
using Visitor = void (*)(bhkNiCollisionObject* object, const havok::CollisionEvent* event);
extern "C" BSXFlags* NiObjectNET_GetTypedExtraData(const NiNode* object);  // 140fd2f90: the object's BSX flags
extern "C" void bhkWorld_DoObjectRec(NiNode* object, const havok::CollisionEvent* event, Visitor visitor);  // 14104d720: NiAVObject::VisitCollisionTree
extern "C" const float DAT_1417fde5c;  // 0.0142875: game units to metres
extern "C" const Visitor DAT_1420d1708;  // sub_14104dc20

extern "C" bool sub_14104cf90(NiNode* object, const float* distance, bool visitChildren, bool force) {
    constexpr int kHasHavok = 2;  // BSXFlags
    constexpr int kMove = 0xB;

    alignas(16) const __m128 havokDistance =
        _mm_setr_ps(distance[0] * kFloat_0p0142875, distance[1] * kFloat_0p0142875, distance[2] * kFloat_0p0142875, 0.0f);
    if (havok::IsNearZero(havokDistance)) return false;
    if (!object) return false;
    if (!force) {
        const BSXFlags* flags = NiObjectNET_GetTypedExtraData(object);
        if (!flags || !(flags->value & kHasHavok)) return false;
    }

    havok::CollisionEvent event;
    event.unk00 = nullptr;
    event.visitChildren = visitChildren;
    event.kind = kMove;
    event.vector = &havokDistance;
    event.unk18 = 0;
    if (DAT_1420d1708) bhkWorld_DoObjectRec(object, &event, DAT_1420d1708);
    return true;
}
