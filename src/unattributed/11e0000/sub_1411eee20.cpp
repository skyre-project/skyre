// name: EditorNavMeshBounds::CheckEdgeAgainstTriangle  // src: FO4_PDB (order: between 1411ece40 and 1411f01d0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 664, here 677)
// Whether a segment keeps far away, above or below, from a triangle's plane where it crosses its sides on the map.
#include <math.h>
#include "ni_math.h"
#include "global_names.h"  // global names

using namespace ni_math;

extern "C" bool BSNavmeshMath_Find2DIntersection_fb320(const Point3* a, const Point3* b, const Point3* c, const Point3* d, Point3* crossing);  // 1411fb320: two segments seen from above
extern "C" void BSNavmeshMath_ComputeTriangleNormalAndXYArea(const Point3* a, const Point3* b, const Point3* c, Point3* normal, float* distance);  // 1411fc1d0: a triangle's plane
extern "C" const Point3 DAT_1420ced68;  // (0, 0, 1)

extern "C" bool sub_1411eee20(void* /*self*/, const Point3* begin, const Point3* end, const Point3* const (*triangle)[3]) {
    const Point3* const* corners = *triangle;
    Point3 way = {end->x - begin->x, end->y - begin->y, end->z - begin->z};
    const float squaredLength = way.y * way.y + way.x * way.x + way.z * way.z;
    if (squaredLength > 1.0f) {
        const float length = Sqrt(squaredLength);
        way = length > 1e-6f ? way * (1.0f / length) : Point3{0.0f, 0.0f, 0.0f};
    }
    // a little shorter at both ends, so that a shared corner does not count
    way = way * 0.1f;
    const Point3 from = *begin + way;
    const Point3 to = *end - way;

    Point3 normal = {0.0f, 0.0f, 0.0f};
    float distance;
    BSNavmeshMath_ComputeTriangleNormalAndXYArea(corners[0], corners[1], corners[2], &normal, &distance);
    bool isOutside = true;
    for (unsigned side = 0; side < 3 && isOutside; ++side) {
        const Point3 corner = *corners[side];
        const Point3 nextCorner = *corners[(side + 1) % 3];
        Point3 crossing = {0.0f, 0.0f, 0.0f};
        if (!BSNavmeshMath_Find2DIntersection_fb320(&from, &to, &corner, &nextCorner, &crossing))
            continue;
        const Point3 seen = crossing - *corners[0];
        const float height = (seen.y * normal.y + seen.x * normal.x + seen.z * normal.z) / Dot(normal, g_BSCubeMapCamera_SetFace_float_6);
        isOutside = fabsf(height) >= 180.0f;
    }
    return isOutside;
}
