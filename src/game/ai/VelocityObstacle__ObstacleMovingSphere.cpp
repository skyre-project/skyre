// VelocityObstacle__ObstacleMovingSphere: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/VelocityObstacle__ObstacleMovingSphere.h
#include "types/VelocityObstacle__ObstacleMovingSphere.h"
#include "global_names.h"  // global names
// sub_1412479b0: segment/sphere clamp test; writes *out_t_min/*out_t_max outputs, returns bool.
struct NiPoint3;
extern "C" int BSNavmeshMath_RaySphereIntersection(void* a, const NiPoint3* d, void* b, float r, void* o1, void* o2);
extern "C" long long BSGeometryConstructor_AddCircle(long long, float, void*, long long, void*);
extern "C" char DAT_1420ced98[];

// sub_1412479b0  name: VelocityObstacle::ObstacleMovingSphere::CheckVelocity  // src: FO4_PDB (?CheckVelocity@ObstacleMovingSphere@VelocityObstacle@@QEBA_NAEBVNiPoint3@@0AEAM1@Z, matched within its source file (tools: small pool), confidence: medium: score 20.0, gap 14.7)
// sub_1412479b0: segment/sphere clamp test; writes *out_t_min/*out_t_max outputs, returns bool.
bool VelocityObstacle__ObstacleMovingSphere::CheckVelocity(float* origin /* src: GUESS (medium) */, float* delta /* src: GUESS (medium) */, float* out_t_min /* src: GUESS (medium) */, float* out_t_max /* src: GUESS (medium) */) {
    SKD_FN(1412479b0);
    float* sphere /* src: GUESS (medium) */ = (float*)this;
    float delta_y = delta[1];  // src: GUESS (medium)
    float origin_x = *origin;  // src: GUESS (medium)
    float delta_len_sq = (float)((float)(delta[0] * delta[0]) + (float)(delta_y * delta_y)) + (float)(delta[2] * delta[2]);  // src: GUESS (medium)
    if (delta_len_sq > 0.010000001f) {
        float ray_dir[3];  // src: GUESS (low)
        // Direction is (origin + delta - sphere center) - origin, per axis.
        ray_dir[0] = ((origin_x + delta[0]) - sphere[4]) - origin_x;
        ray_dir[1] = ((origin[1] + delta_y) - sphere[5]) - origin[1];
        ray_dir[2] = ((origin[2] + delta[2]) - sphere[6]) - origin[2];
        if (BSNavmeshMath_RaySphereIntersection(origin, (const NiPoint3*)ray_dir, sphere, sphere[3], out_t_min, out_t_max)) {
            float t_exit = *out_t_max;  // src: GUESS (low)
            bool hit_behind = !(*out_t_max >= 0.0f);  // src: GUESS (low)
            if (*out_t_max >= 0.0f) {
                // Clamp the entry parameter into [0, t_exit].
                if (*out_t_min <= t_exit) {
                    if (*out_t_min < 0.0f)
                        *out_t_min = 0.0f;
                } else {
                    *out_t_min = t_exit;
                }
            }
            return hit_behind;  // src: GUESS (low)
        }
        return true;
    } else {
        // Degenerate delta: test whether origin lies inside the sphere in the XY plane.
        float dy = origin[1] - sphere[1];  // src: GUESS (low)
        float dx = origin_x - sphere[0];  // src: GUESS (low)
        unsigned big_bits = 0x7F7FFFFF;
        float big = *(float*)&big_bits;
        float radius_sq = sphere[3] * sphere[3];  // src: GUESS (medium)
        *out_t_min = ((dy * dy) + (dx * dx) <= radius_sq) ? 0.0f : big;
        *(unsigned*)out_t_max = 0x7F7FFFFF;
        return false;
    }
}

// sub_141247b20  name: VelocityObstacle::ObstacleMovingSphere::CreateDebugGeometry  // src: FO4_PDB (?CreateDebugGeometry@ObstacleMovingSphere@VelocityObstacle@@QEBAXAEAVBSGeometryConstructor@@AEBVNiColorA@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 9.3)
// sub_141247b20: calls sub_141572ce0 with (a2,a2,a1,a3,&DAT) then (a2,a2,tmp,a3,&DAT), where tmp[i]=a1[i]+a1[i+4].
long long VelocityObstacle__ObstacleMovingSphere::CreateDebugGeometry(long long handle /* src: GUESS (low) */, long long extra /* src: GUESS (low) */) {
    SKD_FN(141247b20);
    float* pair /* src: GUESS (low) */ = (float*)this;
    BSGeometryConstructor_AddCircle(handle, pair[3], pair, extra, NiMatrix3_IDENTITY);
    float sum[3];  // src: GUESS (low) // element-wise sum of the two halves
    sum[0] = pair[4] + pair[0];
    sum[1] = pair[5] + pair[1];
    sum[2] = pair[6] + pair[2];
    return BSGeometryConstructor_AddCircle(handle, pair[3], sum, extra, NiMatrix3_IDENTITY);
}
