// name: NiCollision_ProjectSegmentOntoBoxFace  // src: GUESS (confidence: medium) (Eberly-style box face case; accumulates squared distance into outLParam, clamps the third axis to th)
// sub_140f44bd0: box edge/face projection and squared-distance accumulation
#include <stdint.h>

extern "C" void sub_140f44bd0(
    const char* box /* src: GUESS (medium) */,
    int axis0 /* src: GUESS (medium) */,
    int axis1 /* src: GUESS (medium) */,
    int axis2 /* src: GUESS (medium) */,
    float* point /* src: GUESS (medium) */,
    const float* dir /* src: GUESS (medium) */,
    float* outPmE /* src: GUESS (medium) */,
    float* outLParam /* src: GUESS (medium) */) {
    // box half-extents stored at +0x30
    const float* extent = reinterpret_cast<const float*>(box + 0x30);  // src: GUESS (medium)
    float fPpE0 = point[axis0] - extent[axis0];  // src: GUESS (medium)
    float fPpE1 = point[axis1] - extent[axis1];  // src: GUESS (medium)
    float fProd0 = fPpE0 * dir[axis1];  // src: GUESS (medium)
    float fProd1 = fPpE1 * dir[axis0];  // src: GUESS (medium)

    // pick the box face whose projection is closest; the other branch handles the mirrored face
    float fT;  // src: GUESS (medium)
    if (fProd0 >= fProd1) {
        point[axis0] = extent[axis0];
        float fPmE1 = point[axis1] + extent[axis1];  // src: GUESS (medium)
        float fDelta = fProd0 - dir[axis0] * fPmE1;  // src: GUESS (medium)
        if (fDelta >= 0.0f) {
            float fInvLSqr = 1.0f / (dir[axis0] * dir[axis0] + dir[axis1] * dir[axis1]);  // src: GUESS (medium)
            *outLParam += fDelta * fDelta * fInvLSqr;
            point[axis1] = -extent[axis1];
            fT = (fPpE0 * dir[axis0] + fPmE1 * dir[axis1]) * fInvLSqr;
        } else {
            float fInv = 1.0f / dir[axis0];  // src: GUESS (medium)
            fT = fInv * fPpE0;
            point[axis1] -= fInv * fProd0;
        }
    } else {
        point[axis1] = extent[axis1];
        float fPmE0 = point[axis0] + extent[axis0];  // src: GUESS (medium)
        float fDelta = fProd1 - dir[axis1] * fPmE0;  // src: GUESS (medium)
        if (fDelta >= 0.0f) {
            float fInvLSqr = 1.0f / (dir[axis0] * dir[axis0] + dir[axis1] * dir[axis1]);  // src: GUESS (medium)
            *outLParam += fDelta * fDelta * fInvLSqr;
            point[axis0] = -extent[axis0];
            fT = (fPmE0 * dir[axis0] + fPpE1 * dir[axis1]) * fInvLSqr;
        } else {
            float fInv = 1.0f / dir[axis1];  // src: GUESS (medium)
            fT = fInv * fPpE1;
            point[axis0] -= fInv * fProd1;
        }
    }

    *outPmE = -fT;

    // clamp the remaining axis to the box and accumulate the excess
    if (point[axis2] < -extent[axis2]) {
        float fDelta = point[axis2] + extent[axis2];  // src: GUESS (medium)
        *outLParam += fDelta * fDelta;
        point[axis2] = -extent[axis2];
    } else if (point[axis2] > extent[axis2]) {
        float fDelta = point[axis2] - extent[axis2];  // src: GUESS (medium)
        *outLParam += fDelta * fDelta;
        point[axis2] = extent[axis2];
    }
}
