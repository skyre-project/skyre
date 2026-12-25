// name: CombatNavmeshSearchT::IsTargetWithinCylinder  // src: GUESS (confidence: medium) (Tests vertical gap against a radius and horizontal squared distance against dist, returning a bool)
// Sphere-proximity test: |a1[23]-a2[2]| < r && a3*a3 > dx*dx + dy*dy + ... (r from sub_140685a30)
#include "types/Actor.h"
#include <math.h>
struct Actor;

extern "C" float Actor_GetHeight(Actor* self);  // 140685a30

extern "C" bool sub_14086a340(Actor* origin /* src: GUESS (medium) */, float* target /* src: GUESS (medium) */, float dist /* src: GUESS (medium) */) {
    float radius = Actor_GetHeight(origin);  // src: GUESS (medium)
    float halfDist = dist * 0.5f;  // src: GUESS (medium)
    radius = (radius > halfDist) ? radius : halfDist;
    if (!(dist > radius)) {
        float halfRadius = radius * 0.5f;  // src: GUESS (low)
        radius = (halfRadius > dist) ? halfRadius : dist;
    }
    return fabsf(origin->data.location.z - target[2]) < radius && (dist * dist) > ((origin->data.location.y - target[1]) * (origin->data.location.y - target[1]) + (origin->data.location.x - target[0]) * (origin->data.location.x - target[0]));
}
