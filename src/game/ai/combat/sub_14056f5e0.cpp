// name: Combat_BuildTargetBlockAndSubmit  // src: GUESS (confidence: low) (packs a global dword and src floats into a 9-slot block with a squared-length term, then forwards to)
// sub_14056f5e0: cloned from sub_14056f6c0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14056f5e0: builds a 9-slot float block (dword global + a2 fields + squared-sum) and tail-forwards to sub_14056c160.
#include "global_names.h"  // global names
extern "C" unsigned DAT_1432049a4;
extern "C" bool TestConvexShapesOverlap(void* shapeA, void* shapeB);  // 14056c160

namespace {
// the 9-float block passed to TestConvexShapesOverlap: tag, origin, direction, squared direction length, scale
struct Vec3_14056f5e0 {
    float x, y, z;
};

struct Packet_14056f5e0 {
    unsigned tag;
    Vec3_14056f5e0 origin;
    Vec3_14056f5e0 direction;
    float lengthSquared;
    float scale;
};
}

// body: MUDCRAB (unmapped/support/FreeFunction_56f6c0.cpp)
extern "C" bool sub_14056f5e0(float* dst /* src: GUESS (low) */, float* src /* src: GUESS (medium) */) {
    Packet_14056f5e0 packet;
    packet.tag = g_InitCollisionPairDispatchTable_index_2;  // src: GUESS (low) global dword copied into slot 0
    packet.origin.x = src[2];  // src: GUESS (low)
    packet.origin.y = src[3];  // src: GUESS (low)
    packet.origin.z = src[4];  // src: GUESS (low)
    packet.direction.x = src[6];  // src: GUESS (low)
    packet.direction.y = src[7];  // src: GUESS (low)
    packet.direction.z = src[8];  // src: GUESS (low)
    const Vec3_14056f5e0& v = packet.direction;
    packet.lengthSquared = v.x * v.x + v.y * v.y + v.z * v.z;
    packet.scale = src[5];
    return TestConvexShapesOverlap(dst, &packet);
}
