// NiOBBox: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiOBBox.h
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/NiOBBox.h"
#include <math.h>
#include <stdint.h>

// sub_140f4e4d0  name: NiOBBox::TestIntersection  // src: FO4_PDB (?TestIntersection@NiOBBox@@QEAAHAEBVNiPoint3@@0@Z, matched within its source file (tools: small pool), confidence: medium: score 13.8, gap 4.8)
// sub_140f4e4d0: ray vs OBB slab intersection test
int NiOBBox::TestIntersection(const float* origin, const float* dir) {
    SKD_FN(140f4e4d0);
    const float* box = (const float*)this;
    unsigned int posInfBits = 0x7F7FFFFFu;
    unsigned int negInfBits = 0xFF7FFFFFu;
    float tMax = *(float*)&posInfBits;
    float tMin = *(float*)&negInfBits;

    float extents[3];
    extents[0] = fabsf(box[0x1B]);
    extents[1] = fabsf(box[0x1C]);
    extents[2] = fabsf(box[0x1D]);

    float dx = box[0x0F] - origin[0];
    float dy = box[0x10] - origin[1];
    float dz = box[0x11] - origin[2];

    float dirX = dir[0];
    float dirY = dir[1];
    float dirZ = dir[2];

    const float* axis = box + 0x12;
    for (int i = 0; i < 3; ++i, axis += 3) {
        float ax = axis[0];
        float ay = axis[1];
        float az = axis[2];

        float e = ax * dx + ay * dy + az * dz;
        float f = ax * dirX + ay * dirY + az * dirZ;
        float ext = extents[i];

        if (fabsf(f) > 1.0e-7f) {
            float invF = 1.0f / f;
            float slabNear = (e - ext) * invF;
            float slabFar = (e + ext) * invF;

            float hi = (slabNear > slabFar) ? slabNear : slabFar;
            float lo = (slabNear < slabFar) ? slabNear : slabFar;

            tMax = (hi < tMax) ? hi : tMax;
            tMin = (lo > tMin) ? lo : tMin;

            if (tMin > tMax || tMax < 0.0f) {
                return false;
            }
        } else {
            if (fabsf(e) > ext) {
                return false;
            }
        }
    }

    return true;
}
