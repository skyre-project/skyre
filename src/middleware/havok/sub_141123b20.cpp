// name: hkgpMesh::sampleInside  // src: GUESS (confidence: medium) (takes places by chance and keeps those that are inside; sub_141122c60 calls it)
// Collects random points inside a mesh. False if too many places one after the other were outside.
#include "havok_gp_mesh.h"
#include "havok_object.h"

struct Aabb {  // hkAabb
    __m128 low, high;
};
struct Random {  // hkPseudoRandomGenerator  src: HAVOK_SDK
    unsigned seed;                      // 00
    unsigned current;                   // 04

    __forceinline float Next() {
        current = current * 0x19660D + 0x3C6EF35F;
        return (float)(long long)current * 2.32830644e-10f;  // 2^-32
    }
};

extern "C" Aabb* hkgpMesh_getBoundingBox(const havok::GpMesh* self, Aabb* result);  // 1411401a0: getBoundingBox
extern "C" float hkgpMesh_squaredDistanceToPoint(const havok::GpMesh* self, const __m128* point, __m128* nearest, bool* isInside);  // 141143300: the distance to the surface

extern "C" bool sub_141123b20(const havok::GpMesh* mesh, unsigned count, clib::hkArrayOf<__m128>* points, Random* random) {
    Aabb box;
    hkgpMesh_getBoundingBox(mesh, &box);
    const __m128 size = _mm_sub_ps(box.high, box.low);
    const int mostFailures = (int)(count * 8);
    int failures = 0;
    while (count) {
        alignas(16) float parts[4];
        for (float& part : parts) part = random->Next();
        __m128 point = _mm_add_ps(_mm_mul_ps(_mm_load_ps(parts), size), box.low);
        __m128 nearest;
        bool isInside = true;
        hkgpMesh_squaredDistanceToPoint(mesh, &point, &nearest, &isInside);
        if (isInside) {
            ((float*)&point)[3] = 1.0f;
            havok::ReserveOneMore<sizeof(__m128)>(*points);
            points->items[points->size] = point;
            ++points->size;
            failures = 0;
            --count;
        } else if (++failures > mostFailures) {
            break;
        }
    }
    return count == 0;
}
