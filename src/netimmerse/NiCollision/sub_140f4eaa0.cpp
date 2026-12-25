// name: NiCollision::SqrDistancePointParallelogram  // src: GUESS (confidence: medium) (Eberly-style point-to-parallelogram region solver; falls back to point-segment distance helper)
// sub_140f4eaa0: point-to-parallelogram squared distance and parameters in [0,1]^2
#include <math.h>

extern "C" float NiSqrDistance_Compute_46b40(float* a1, float* a2, float* a3);  // 140f46b40

// Layout of para: origin xyz [0..2], edge0 xyz [3..5], edge1 xyz [6..8]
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

    float a00 = e0x * e0x + e0y * e0y + e0z * e0z;
    float a01_part = e0y * e1y + e0x * e1x;
    float a01 = e0z * e1z + a01_part;
    float a11 = e1x * e1x + e1y * e1y + e1z * e1z;
    float b0 = e0y * diffY + e0x * diffX + e0z * diffZ;
    float b1 = diffX * e1x + diffY * e1y + diffZ * e1z;
    float c = diffY * diffY + diffX * diffX + diffZ * diffZ;
    float det = fabsf(a11 * a00 - a01 * a01);

    if (det >= 0.0000099999997f) {
        float s = b1 * a01 - b0 * a11;
        float t = b0 * a01 - b1 * a00;
        *outS = s;
        *outT = t;

        if (s < 0.0f) {
            if (t < 0.0f) {
                if (b0 < 0.0f) {
                    *outT = 0.0f;
                    if (-b0 >= a00) {
                        *outS = 1.0f;
                        return fabsf(b0 + b0 + a00 + c);
                    }
                    float s0 = -b0 / a00;
                    *outS = s0;
                    return fabsf(s0 * b0 + c);
                }
                *outS = 0.0f;
                if (b1 >= 0.0f) {
                    *outT = 0.0f;
                    return fabsf(c);
                }
                if (-b1 < a11) {
                    float t0 = -b1 / a11;
                    *outT = t0;
                    return fabsf(t0 * b1 + c);
                }
                *outT = 1.0f;
                return fabsf(b1 + b1 + a11 + c);
            }
            if (t <= det) {
                *outS = 0.0f;
                if (b1 >= 0.0f) {
                    *outT = 0.0f;
                    return fabsf(c);
                }
                if (-b1 < a11) {
                    float t0 = -b1 / a11;
                    *outT = t0;
                    return fabsf(t0 * b1 + c);
                }
                *outT = 1.0f;
                return fabsf(b1 + b1 + a11 + c);
            }
            float tmp = b0 + a01;
            if (tmp >= 0.0f) {
                *outS = 0.0f;
                if (b1 >= 0.0f) {
                    *outT = 0.0f;
                    return fabsf(c);
                }
                if (-b1 < a11) {
                    float t0 = -b1 / a11;
                    *outT = t0;
                    return fabsf(t0 * b1 + c);
                }
                *outT = 1.0f;
                return fabsf(b1 + b1 + a11 + c);
            }
            *outT = 1.0f;
            b1 += b1;
            if (-tmp >= a00) {
                *outS = 1.0f;
                b0 += b0;
                return fabsf(((e0z + e0z) * e1z + a01_part + a01_part + b0 + b1) + (a11 + a00 + c));
            }
            float s0 = -tmp / a00;
            *outS = s0;
            return fabsf(s0 * tmp + a11 + b1 + c);
        }

        if (s <= det) {
            if (t < 0.0f) {
                *outT = 0.0f;
                if (b0 >= 0.0f) {
                    *outS = 0.0f;
                    return fabsf(c);
                }
                if (-b0 >= a00) {
                    *outS = 1.0f;
                    return fabsf(b0 + b0 + a00 + c);
                }
                float s0 = -b0 / a00;
                *outS = s0;
                return fabsf(s0 * b0 + c);
            }
            b1 += b1;
            if (t <= det) {
                float invDet = 1.0f / det;
                *outS = s * invDet;
                float t0 = invDet * *outT;
                *outT = t0;
                float s0 = *outS;
                return fabsf(((t0 * a01 + s0 * a00 + (b0 + b0)) * s0) + ((t0 * a11 + s0 * a01 + b1) * t0) + c);
            }
            *outT = 1.0f;
            float tmp = b0 + a01;
            if (tmp < 0.0f) {
                if (-tmp >= a00) {
                    *outS = 1.0f;
                    b0 += b0;
                    return fabsf(((e0z + e0z) * e1z + a01_part + a01_part + b0 + b1) + (a11 + a00 + c));
                }
                float s0 = -tmp / a00;
                *outS = s0;
                return fabsf(s0 * tmp + a11 + b1 + c);
            }
            *outS = 0.0f;
            return fabsf(b1 + a11 + c);
        }

        if (t < 0.0f) {
            if (-b0 < a00) {
                *outT = 0.0f;
                if (b0 < 0.0f) {
                    float s0 = -b0 / a00;
                    *outS = s0;
                    return fabsf(s0 * b0 + c);
                }
                *outS = 0.0f;
                return fabsf(c);
            }
            *outS = 1.0f;
            float tmp = b1 + a01;
            b0 += b0;
            if (tmp >= 0.0f) {
                *outT = 0.0f;
                return fabsf(b0 + a00 + c);
            }
            if (-tmp >= a11) {
                *outT = 1.0f;
                b1 += b1;
                return fabsf(((e0z + e0z) * e1z + a01_part + a01_part + b0 + b1) + (a11 + a00 + c));
            }
            float t0 = -tmp / a11;
            *outT = t0;
            return fabsf(t0 * tmp + a00 + b0 + c);
        }

        if (t <= det) {
            *outS = 1.0f;
            float tmp = b1 + a01;
            b0 += b0;
            if (tmp >= 0.0f) {
                *outT = 0.0f;
                return fabsf(b0 + a00 + c);
            }
            if (-tmp >= a11) {
                *outT = 1.0f;
                b1 += b1;
                return fabsf(((e0z + e0z) * e1z + a01_part + a01_part + b0 + b1) + (a11 + a00 + c));
            }
            float t0 = -tmp / a11;
            *outT = t0;
            return fabsf(t0 * tmp + a00 + b0 + c);
        }

        float tmp0 = b0 + a01;
        if (-tmp0 < a00) {
            *outT = 1.0f;
            b1 += b1;
            if (tmp0 < 0.0f) {
                float s0 = -tmp0 / a00;
                *outS = s0;
                return fabsf(s0 * tmp0 + a11 + b1 + c);
            }
            *outS = 0.0f;
            return fabsf(b1 + a11 + c);
        }

        *outS = 1.0f;
        float tmp1 = b1 + a01;
        b0 += b0;
        if (tmp1 >= 0.0f) {
            *outT = 0.0f;
            return fabsf(b0 + a00 + c);
        }
        if (-tmp1 >= a11) {
            *outT = 1.0f;
            b1 += b1;
            return fabsf(((e0z + e0z) * e1z + a01_part + a01_part + b0 + b1) + (a11 + a00 + c));
        }
        float t0 = -tmp1 / a11;
        *outT = t0;
        return fabsf(t0 * tmp1 + a00 + b0 + c);
    }

    // Degenerate parallelogram: fall back to the closest edge segment
    float seg[6];
    seg[0] = para[0];
    seg[1] = para[1];
    seg[2] = para[2];
    if (a00 < a11) {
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
