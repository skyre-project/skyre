// name: BSNavmeshMath::ClosestPointOnSegmentToLine  // src: LE_MAP (?ClosestPointOnSegmentToLine@BSNavmeshMath@@SAXABVNiPoint3@@000AAV2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
#include "skd_ints.h"
// Closest-point / segment-intersection select: writes a 3-float result to a5.

namespace {
// Struct_1411fb670_outPoint: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411fb670_outPoint {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float zBits;                        // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411fb670_outPoint) == 0x10, "Struct_1411fb670_outPoint layout");
}

namespace {
// Struct_1411fb670_segStart: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411fb670_segStart {
    unsigned char _pad_0[0x4];
    unsigned int y;                 // 04  src: GUESS (medium)
    int zBits;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411fb670_segStart) == 0x10, "Struct_1411fb670_segStart layout");
}
extern "C" __int64 sub_1411fb670(Struct_1411fb670_segStart* segStart /* src: GUESS (low) */, float* pointB /* src: GUESS (low) */, float* pointC /* src: GUESS (low) */, float* pointD /* src: GUESS (low) */, Struct_1411fb670_outPoint* outPoint /* src: GUESS (low) */) {
    float* ptA = (float*)segStart;  // src: GUESS (medium)
    float ax = ptA[0];  // src: GUESS (medium)
    float bx = pointB[0];  // src: GUESS (medium)
    s64 result;  // src: GUESS (low) [retyped result -> s64: GUESS (confidence: low), read off the code]
    if (ptA[0] == pointB[0] && pointB[1] == ptA[1] && pointB[2] == ptA[2]) {
        // Points coincide: copy the first endpoint.
        outPoint->x = ax;
        result = segStart->y;
        *(int*)&outPoint->y = result;
        *(int*)&outPoint->zBits = segStart->zBits;
    } else {
        float yD = pointD[1];  // src: GUESS (low)
        float ay = ptA[1];  // src: GUESS (medium)
        float by = pointB[1];  // src: GUESS (medium)
        float crossA = (yD - by) * (pointC[0] - bx);  // src: GUESS (low)
        float sideA = ((yD - ay) * (pointC[0] - ax)) - ((pointC[1] - ay) * (pointD[0] - ax));  // src: GUESS (low)
        float sideB = crossA - ((pointC[1] - by) * (pointD[0] - bx));  // src: GUESS (low)
        float t = sideA / (sideA - sideB);  // src: GUESS (medium)
        float ix = ((bx - ax) * t) + ax;  // src: GUESS (medium)
        float iy = ((by - ay) * t) + ay;  // src: GUESS (medium)
        float iz = ((pointB[2] - ptA[2]) * t) + ptA[2];  // src: GUESS (medium)
        if ((sideA * sideB) <= 0.0f) {
            // Segments cross: output the intersection point.
            outPoint->x = ix;
            outPoint->y = iy;
            outPoint->zBits = iz;
        } else {
            // No crossing: output whichever endpoint is closer to the intersection.
            int zBits;  // src: GUESS (low)
            if ((((iy - ay) * (iy - ay)) + ((ix - ax) * (ix - ax)) + ((iz - ptA[2]) * (iz - ptA[2]))) >= (((iy - by) * (iy - by)) + ((ix - bx) * (ix - bx)) + ((iz - pointB[2]) * (iz - pointB[2])))) {
                outPoint->x = bx;
                result = *((unsigned int*)pointB + 1);
                *(int*)&outPoint->y = result;
                zBits = *((int*)pointB + 2);
            } else {
                outPoint->x = ax;
                result = segStart->y;
                *(int*)&outPoint->y = result;
                zBits = segStart->zBits;
            }
            *(int*)&outPoint->zBits = zBits;
        }
    }
    return result;
}
