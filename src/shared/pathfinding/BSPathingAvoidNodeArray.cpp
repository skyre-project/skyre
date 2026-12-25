// BSPathingAvoidNodeArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingAvoidNodeArray.h
#include "types/BSPathingAvoidNodeArray.h"
#include "types/Struct_1404faa30.h"
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411feb10_recBase: the fields this code uses; src: SHAPE (11 accesses, class not known)
struct Struct_1411feb10_recBase {
    unsigned char _pad_0[0x4];
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    int unk20;                          // 20
};
}
extern "C" float DAT_14331c458, DAT_14331c45c, DAT_14331c460;

// sub_1411feb10  name: BSPathingAvoidNodeArray::ComputeCenter  // src: LE_MAP (?ComputeCenter@BSPathingAvoidNodeArray@@QBEMABVNiPoint3@@AAV2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411feb10 -- weighted centroid of closest points on an array of 0x24-byte point/segment records
// (type 1 = segment p0..p1, clamped); writes the centroid to out and returns the summed per-record scalar.
// Record layout (from the accesses): +0 p.xyz, +0x0c segment end xyz, +0x18 scalar, +0x1c weight, +0x20 type.
float BSPathingAvoidNodeArray::ComputeCenter(float* query /* src: GUESS (medium) */, float* centroid /* src: GUESS (medium) */) {
    SKD_FN(1411feb10);
    Struct_1404faa30* recs /* src: GUESS (medium) */ = (Struct_1404faa30*)this;
    float accY;  // src: GUESS (medium)
    float accZ;  // src: GUESS (medium)
    float scalarSum;  // src: GUESS (medium)
    float weightSum;  // src: GUESS (medium)
    float accX;  // src: GUESS (medium)
    *centroid = NiPoint3_ZERO;
    accY = g_HighProcessData_ctor_float;
    centroid[1] = g_HighProcessData_ctor_float;
    centroid[2] = g_HighProcessData_ctor_float_2;
    scalarSum = 0.0f;
    weightSum = 0.0f;
    unsigned count = recs->unk10;  // src: GUESS (medium)
    if (count != 0) {
        long long recOff = 0;  // src: GUESS (medium)
        unsigned long long remaining = count;  // src: GUESS (medium)
        accZ = g_HighProcessData_ctor_float_2;
        do {
            char* recBase = (char*)recs->unk00;  // src: GUESS (medium)
            float weight = ((Struct_1411feb10_recBase*)((char*)recBase + recOff))->unk1C;  // src: GUESS (medium)
            float px = *(float*)(recOff + recBase);  // src: GUESS (medium)
            float py = ((Struct_1411feb10_recBase*)((char*)recBase + recOff))->unk04;  // src: GUESS (medium)
            float pz = ((Struct_1411feb10_recBase*)((char*)recBase + recOff))->unk08;  // src: GUESS (medium)
            if (((Struct_1411feb10_recBase*)((char*)recBase + recOff))->unk20 == 1) {
                // type 1: segment, clamp closest point to its endpoints
                float segDx = ((Struct_1411feb10_recBase*)((char*)recBase + recOff))->unk0C - px;  // src: GUESS (medium)
                float segDy = ((Struct_1411feb10_recBase*)((char*)recBase + recOff))->unk10 - py;  // src: GUESS (medium)
                float segDz = ((Struct_1411feb10_recBase*)((char*)recBase + recOff))->unk14 - pz;  // src: GUESS (medium)
                float proj = (query[1] - py) * segDy + (query[0] - px) * segDx + (query[2] - pz) * segDz;  // src: GUESS (medium)
                if (0.0f <= proj) {
                    float segLen2 = segDy * segDy + segDx * segDx + segDz * segDz;  // src: GUESS (medium)
                    if (proj <= segLen2) {
                        float segLen = sqrtf(segLen2);  // src: GUESS (medium)
                        if (segLen <= 1e-06f) {
                            segDx = 0.0f;
                            segDy = 0.0f;
                            segDz = 0.0f;
                            segLen = 0.0f;
                        } else {
                            float invLen = 1.0f / segLen;  // src: GUESS (medium)
                            segDx = segDx * invLen;
                            segDy = segDy * invLen;
                            segDz = segDz * invLen;
                        }
                        segLen = 1.0f / segLen;
                        px = segDx * proj * segLen + px;
                        py = segDy * proj * segLen + py;
                        pz = segDz * proj * segLen + pz;
                    } else {
                        px = ((Struct_1411feb10_recBase*)((char*)recBase + recOff))->unk0C;
                        py = ((Struct_1411feb10_recBase*)((char*)recBase + recOff))->unk10;
                        pz = ((Struct_1411feb10_recBase*)((char*)recBase + recOff))->unk14;
                    }
                }
            }
            accY = accY + py * weight;
            accX = px * weight + *centroid;
            accZ = accZ + pz * weight;
            weightSum = weightSum + weight;
            centroid[1] = accY;
            *centroid = accX;
            centroid[2] = accZ;
            scalarSum = scalarSum + ((Struct_1411feb10_recBase*)((char*)recBase + recOff))->unk18;
            recOff = recOff + 0x24;
            remaining = remaining - 1;
        } while (remaining != 0);
        weightSum = 1.0f / weightSum;
        centroid[2] = accZ * weightSum;
        centroid[1] = weightSum * accY;
        *centroid = weightSum * accX;
        return scalarSum;  // src: GUESS (low)
    }
    return 0.0f;
}
