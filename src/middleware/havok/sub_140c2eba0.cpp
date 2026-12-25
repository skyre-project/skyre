// name: hkCapsuleTriangleAgent3::create  // src: GUESS (confidence: medium) (the create function that sub_140c2f2e0 registers; fills the agent's triangle cache)
// Starts the agent for a capsule and a triangle: no contact points yet, and the cache of the triangle's edges.
#include <stddef.h>
#include <stdint.h>
#include "havok_shapes.h"
#include "types/hkpAgent3Input.h"
#include "types/hkpAgentEntry.h"
#include "types/hkpCdBody.h"

namespace {
struct CapsuleTriangleData {
    unsigned int contactPointIds;               // 00  FF for "none" in each of the first six bytes
    unsigned short moreContactPointIds;         // 04
    unsigned short pad06;                       // 06
    unsigned char triangleDistanceCache[0x18];  // 08
};
static_assert(sizeof(CapsuleTriangleData) == 0x20 && offsetof(CapsuleTriangleData, triangleDistanceCache) == 8, "CapsuleTriangleData layout");
}  // namespace

extern "C" void hkpCollideTriangleUtil_setupPointTriangleDistanceCache(const clib::hkVector4f* vertices, void* cache);  // 140c93f60: setupPointTriangleDistanceCache

extern "C" void* sub_140c2eba0(const hkpAgent3Input* input, hkpAgentEntry* entry, CapsuleTriangleData* data) {
    const auto* triangle = (const havok::TriangleShape*)input->bodyB->shape;
    entry->numContactPoints = 0;
    data->moreContactPointIds = 0xFFFF;
    data->contactPointIds = 0xFFFFFFFF;
    hkpCollideTriangleUtil_setupPointTriangleDistanceCache(triangle->vertices, data->triangleDistanceCache);
    return data + 1;
}
