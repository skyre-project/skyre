// name: NiCollision::SqrDistancePointParallelogram  // src: GUESS (confidence: medium) (Eberly-style point-to-parallelogram region solver; falls back to point-segment distance helper)
// sub_140f4eaa0: point-to-parallelogram squared distance and parameters in [0,1]^2
#include <math.h>

extern "C" float NiSqrDistance_Compute_46b40(float* a1, float* a2, float* a3);  // 140f46b40

// Layout of para: origin xyz [0..2], edge0 xyz [3..5], edge1 xyz [6..8]
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" float sub_140f4eaa0(float* point /* src: GUESS (medium) */,
                               float* para /* src: GUESS (medium) */,
                               float* outS /* src: GUESS (medium) */,
                               float* outT /* src: GUESS (medium) */) {
    float diffX = para[0] - point[0];  // src: GUESS (medium)
    float diffY = para[1] - point[1];  // src: GUESS (medium)
    float diffZ = para[2] - point[2];  // src: GUESS (medium)

    float e0x = para[3];
    float e0y = para[4];
    float e0z = para[5];

    float e1x = para[6];
    float e1y = para[7];
    float e1z = para[8];

    float edgeDotA = e0x * e0x + e0y * e0y + e0z * e0z;
    float a01_part = e0y * e1y + e0x * e1x;
    float edgeDotMix = e0z * e1z + a01_part;
    float edgeDotB = e1x * e1x + e1y * e1y + e1z * e1z;
    float projA = e0y * diffY + e0x * diffX + e0z * diffZ;
    float projB = diffX * e1x + diffY * e1y + diffZ * e1z;
    float c = diffY * diffY + diffX * diffX + diffZ * diffZ;
    float det = fabsf(edgeDotB * edgeDotA - edgeDotMix * edgeDotMix);

    if (det >= 0.0000099999997f) {
        float s = projB * edgeDotMix - projA * edgeDotB;
        float t = projA * edgeDotMix - projB * edgeDotA;
        *outS = s;
        *outT = t;

        if (s < 0.0f) {
            if (t < 0.0f) {
                if (projA < 0.0f) {
                    *outT = 0.0f;
                    if (-projA >= edgeDotA) {
                        *outS = 1.0f;
                        return fabsf(projA + projA + edgeDotA + c);
                    }
                    float sCandidate = -projA / edgeDotA;
                    *outS = sCandidate;
                    return fabsf(sCandidate * projA + c);
                }
                *outS = 0.0f;
                if (projB >= 0.0f) {
                    *outT = 0.0f;
                    return fabsf(c);
                }
                if (-projB < edgeDotB) {
                    float tCandidate = -projB / edgeDotB;
                    *outT = tCandidate;
                    return fabsf(tCandidate * projB + c);
                }
                *outT = 1.0f;
                return fabsf(projB + projB + edgeDotB + c);
            }
            if (t <= det) {
                *outS = 0.0f;
                if (projB >= 0.0f) {
                    *outT = 0.0f;
                    return fabsf(c);
                }
                if (-projB < edgeDotB) {
                    float tCandidate = -projB / edgeDotB;
                    *outT = tCandidate;
                    return fabsf(tCandidate * projB + c);
                }
                *outT = 1.0f;
                return fabsf(projB + projB + edgeDotB + c);
            }
            float tmp = projA + edgeDotMix;
            if (tmp >= 0.0f) {
                *outS = 0.0f;
                if (projB >= 0.0f) {
                    *outT = 0.0f;
                    return fabsf(c);
                }
                if (-projB < edgeDotB) {
                    float tCandidate = -projB / edgeDotB;
                    *outT = tCandidate;
                    return fabsf(tCandidate * projB + c);
                }
                *outT = 1.0f;
                return fabsf(projB + projB + edgeDotB + c);
            }
            *outT = 1.0f;
            projB += projB;
            if (-tmp >= edgeDotA) {
                *outS = 1.0f;
                projA += projA;
                return fabsf(((e0z + e0z) * e1z + a01_part + a01_part + projA + projB) + (edgeDotB + edgeDotA + c));
            }
            float sCandidate = -tmp / edgeDotA;
            *outS = sCandidate;
            return fabsf(sCandidate * tmp + edgeDotB + projB + c);
        }

        if (s <= det) {
            if (t < 0.0f) {
                *outT = 0.0f;
                if (projA >= 0.0f) {
                    *outS = 0.0f;
                    return fabsf(c);
                }
                if (-projA >= edgeDotA) {
                    *outS = 1.0f;
                    return fabsf(projA + projA + edgeDotA + c);
                }
                float sCandidate = -projA / edgeDotA;
                *outS = sCandidate;
                return fabsf(sCandidate * projA + c);
            }
            projB += projB;
            if (t <= det) {
                float invDet = 1.0f / det;
                *outS = s * invDet;
                float tCandidate = invDet * *outT;
                *outT = tCandidate;
                float sCandidate = *outS;
                return fabsf(((tCandidate * edgeDotMix + sCandidate * edgeDotA + (projA + projA)) * sCandidate) + ((tCandidate * edgeDotB + sCandidate * edgeDotMix + projB) * tCandidate) + c);
            }
            *outT = 1.0f;
            float tmp = projA + edgeDotMix;
            if (tmp < 0.0f) {
                if (-tmp >= edgeDotA) {
                    *outS = 1.0f;
                    projA += projA;
                    return fabsf(((e0z + e0z) * e1z + a01_part + a01_part + projA + projB) + (edgeDotB + edgeDotA + c));
                }
                float sCandidate = -tmp / edgeDotA;
                *outS = sCandidate;
                return fabsf(sCandidate * tmp + edgeDotB + projB + c);
            }
            *outS = 0.0f;
            return fabsf(projB + edgeDotB + c);
        }

        if (t < 0.0f) {
            if (-projA < edgeDotA) {
                *outT = 0.0f;
                if (projA < 0.0f) {
                    float sCandidate = -projA / edgeDotA;
                    *outS = sCandidate;
                    return fabsf(sCandidate * projA + c);
                }
                *outS = 0.0f;
                return fabsf(c);
            }
            *outS = 1.0f;
            float tmp = projB + edgeDotMix;
            projA += projA;
            if (tmp >= 0.0f) {
                *outT = 0.0f;
                return fabsf(projA + edgeDotA + c);
            }
            if (-tmp >= edgeDotB) {
                *outT = 1.0f;
                projB += projB;
                return fabsf(((e0z + e0z) * e1z + a01_part + a01_part + projA + projB) + (edgeDotB + edgeDotA + c));
            }
            float tCandidate = -tmp / edgeDotB;
            *outT = tCandidate;
            return fabsf(tCandidate * tmp + edgeDotA + projA + c);
        }

        if (t <= det) {
            *outS = 1.0f;
            float tmp = projB + edgeDotMix;
            projA += projA;
            if (tmp >= 0.0f) {
                *outT = 0.0f;
                return fabsf(projA + edgeDotA + c);
            }
            if (-tmp >= edgeDotB) {
                *outT = 1.0f;
                projB += projB;
                return fabsf(((e0z + e0z) * e1z + a01_part + a01_part + projA + projB) + (edgeDotB + edgeDotA + c));
            }
            float tCandidate = -tmp / edgeDotB;
            *outT = tCandidate;
            return fabsf(tCandidate * tmp + edgeDotA + projA + c);
        }

        float tmp0 = projA + edgeDotMix;
        if (-tmp0 < edgeDotA) {
            *outT = 1.0f;
            projB += projB;
            if (tmp0 < 0.0f) {
                float sCandidate = -tmp0 / edgeDotA;
                *outS = sCandidate;
                return fabsf(sCandidate * tmp0 + edgeDotB + projB + c);
            }
            *outS = 0.0f;
            return fabsf(projB + edgeDotB + c);
        }

        *outS = 1.0f;
        float tmp1 = projB + edgeDotMix;
        projA += projA;
        if (tmp1 >= 0.0f) {
            *outT = 0.0f;
            return fabsf(projA + edgeDotA + c);
        }
        if (-tmp1 >= edgeDotB) {
            *outT = 1.0f;
            projB += projB;
            return fabsf(((e0z + e0z) * e1z + a01_part + a01_part + projA + projB) + (edgeDotB + edgeDotA + c));
        }
        float tCandidate = -tmp1 / edgeDotB;
        *outT = tCandidate;
        return fabsf(tCandidate * tmp1 + edgeDotA + projA + c);
    }

    // Degenerate parallelogram: fall back to the closest edge segment
    float seg[6];
    seg[0] = para[0];
    seg[1] = para[1];
    seg[2] = para[2];
    if (edgeDotA < edgeDotB) {
        seg[3] = para[6];
        seg[4] = para[7];
        seg[5] = e1z;
        *outS = 0.0f;
        outS = outT;
    } else {
        seg[3] = e0x;
        seg[4] = e0y;
        seg[5] = e0z;
        *outT = 0.0f;
    }
    return NiSqrDistance_Compute_46b40(point, seg, outS);
}
