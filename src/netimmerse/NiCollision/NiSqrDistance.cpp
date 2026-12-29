// NiSqrDistance: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiSqrDistance.h
#include "types/NiSqrDistance.h"
#include <windows.h>
#include <math.h>
#include "ni_collision_shapes.h"
#include "types/Struct_140f46480.h"
using namespace ni_collision;
using namespace ni_math;
namespace {
// The squared distance between origin0 + direction0 * t0 and origin1 + direction1 * t1, as a quadratic function of t0 and t1.
// Each method below fixes one parameter at an end of its segment and finds the best value of the other one.
// src: GUESS (high)
struct PairDistance {
    float sqrLength0;
    float sqrLength1;
    float minusDirections;  // -(direction0 . direction1)
    float offset0;  // offset . direction0
    float offset1;  // -(offset . direction1)
    float sqrOffset;
    float& t0;
    float& t1;

    __forceinline float At(float param0, float param1, float value) {
        t0 = param0;
        t1 = param1;
        return fabsf(value);
    }

    __forceinline float BothStarts() { return At(0.0f, 0.0f, sqrOffset); }
    __forceinline float Start0End1() { return At(0.0f, 1.0f, offset1 + offset1 + sqrLength1 + sqrOffset); }
    __forceinline float End0Start1() { return At(1.0f, 0.0f, offset0 + offset0 + sqrLength0 + sqrOffset); }

    __forceinline float FromStart0() {
        if (offset1 >= 0.0f)
            return BothStarts();
        if (-offset1 >= sqrLength1)
            return Start0End1();
        const float param1 = -1.0f / sqrLength1 * offset1;
        return At(0.0f, param1, param1 * offset1 + sqrOffset);
    }

    __forceinline float FromStart1() {
        if (offset0 >= 0.0f)
            return BothStarts();
        if (-offset0 >= sqrLength0)
            return End0Start1();
        const float param0 = -(offset0 / sqrLength0);
        return At(param0, 0.0f, param0 * offset0 + sqrOffset);
    }

    __forceinline float FromEnd0() {
        const float slope = offset1 + minusDirections;
        if (slope >= 0.0f)
            return End0Start1();
        if (-slope >= sqrLength1)
            return At(1.0f, 1.0f, slope + slope + (offset0 + offset0) + (sqrLength1 + sqrLength0 + sqrOffset));
        const float param1 = -(slope / sqrLength1);
        return At(1.0f, param1, param1 * slope + sqrLength0 + (offset0 + offset0) + sqrOffset);
    }

    __forceinline float FromEnd1() {
        const float slope = offset0 + minusDirections;
        if (slope >= 0.0f)
            return Start0End1();
        if (-slope >= sqrLength0)
            return At(1.0f, 1.0f, slope + slope + (offset1 + offset1) + (sqrLength1 + sqrLength0 + sqrOffset));
        const float param0 = -(slope / sqrLength0);
        return At(param0, 1.0f, param0 * slope + sqrLength1 + (offset1 + offset1) + sqrOffset);
    }

    // scaled0 and scaled1 are the closest parameters of the two endless lines, times determinant
    __forceinline float Skew(float scaled0, float scaled1, float determinant) {
        if (scaled0 < 0.0f) {
            if (scaled1 < 0.0f && offset0 < 0.0f)
                return FromStart1();
            if (scaled1 > determinant && offset0 + minusDirections < 0.0f)
                return FromEnd1();
            return FromStart0();
        }
        if (scaled0 > determinant) {
            if (scaled1 < 0.0f && -offset0 < sqrLength0)
                return FromStart1();
            if (scaled1 > determinant && -(offset0 + minusDirections) <= sqrLength0)
                return FromEnd1();
            return FromEnd0();
        }
        if (scaled1 < 0.0f)
            return FromStart1();
        if (scaled1 > determinant)
            return FromEnd1();

        const float inverse = 1.0f / determinant;
        const float param0 = scaled0 * inverse;
        const float param1 = inverse * scaled1;
        return At(param0, param1,
                  (param1 * minusDirections + param0 * sqrLength0 + (offset0 + offset0)) * param0 + (param1 * sqrLength1 + param0 * minusDirections + (offset1 + offset1)) * param1 + sqrOffset);
    }

    __forceinline float Parallel() {
        if (minusDirections > 0.0f) {
            // the segments run in opposite directions
            if (offset0 >= 0.0f)
                return BothStarts();
            if (-offset0 <= sqrLength0) {
                const float param0 = -(offset0 / sqrLength0);
                return At(param0, 0.0f, offset0 * param0 + sqrOffset);
            }
            const float beyond = offset0 + sqrLength0;
            if (-beyond >= minusDirections)
                return At(1.0f, 1.0f, minusDirections + minusDirections + (offset0 + offset0) + (offset1 + offset1) + (sqrLength1 + sqrLength0 + sqrOffset));
            const float param1 = -(beyond / minusDirections);
            return At(1.0f, param1, (param1 * sqrLength1 + (minusDirections + minusDirections + (offset1 + offset1))) * param1 + (offset0 + offset0 + sqrLength0 + sqrOffset));
        }

        if (-offset0 >= sqrLength0)
            return End0Start1();
        if (offset0 <= 0.0f) {
            const float param0 = -(offset0 / sqrLength0);
            return At(param0, 0.0f, offset0 * param0 + sqrOffset);
        }
        if (offset0 >= -minusDirections)
            return Start0End1();
        const float param1 = -(offset0 / minusDirections);
        return At(0.0f, param1, (param1 * sqrLength1 + (offset1 + offset1)) * param1 + sqrOffset);
    }
};
}

// sub_140f44340  name: NiSqrDistance::Compute  // src: FO4_PDB (NiSqrDistance::Compute, callgraph sim 0.83)
// Clamps a point's three projected axes to [-h,+h] bounds (a2[12..14]), writes clamped values to a3/a4/a5, returns sum of squared overshoots.
// static
// body: MUDCRAB (gamebryo/nimain/NiSqrDistance_f44340.cpp)
float NiSqrDistance::Compute(float* kPoint /* name src: FO4_PDB */, float* kBox /* name src: FO4_PDB */, float* fBoxParam0 /* name src: FO4_PDB */, float* fBoxParam1 /* name src: FO4_PDB */, float* fBoxParam2 /* name src: FO4_PDB */) {
    SKD_FN(140f44340);
    float dx = kPoint[0] - kBox[0];  // src: GUESS (medium)
    float dy = kPoint[1] - kBox[1];  // src: GUESS (medium)
    float dz = kPoint[2] - kBox[2];  // src: GUESS (medium)
    float proj0 = (dx * kBox[3] + dy * kBox[4]) + dz * kBox[5];  // src: GUESS (medium)
    float sumSq = 0.0f;  // src: GUESS (medium)
    if (proj0 < -kBox[0xC]) {
        float overshoot = kBox[0xC] + proj0;  // src: GUESS (medium)
        sumSq = overshoot * overshoot;
        proj0 = -kBox[0xC];
    } else if (proj0 > kBox[0xC]) {
        float overshoot = proj0 - kBox[0xC];  // src: GUESS (medium)
        sumSq = overshoot * overshoot;
        proj0 = kBox[0xC];
    }
    float proj1 = (dx * kBox[6] + dy * kBox[7]) + dz * kBox[8];  // src: GUESS (medium)
    if (proj1 < -kBox[0xD]) {
        float overshoot = kBox[0xD] + proj1;  // src: GUESS (medium)
        sumSq = sumSq + overshoot * overshoot;
        proj1 = -kBox[0xD];
    } else if (proj1 > kBox[0xD]) {
        float overshoot = proj1 - kBox[0xD];  // src: GUESS (medium)
        sumSq = sumSq + overshoot * overshoot;
        proj1 = kBox[0xD];
    }
    float proj2 = (dx * kBox[9] + dy * kBox[0xA]) + dz * kBox[0xB];  // src: GUESS (medium)
    if (proj2 < -kBox[0xE]) {
        float overshoot = kBox[0xE] + proj2;  // src: GUESS (medium)
        sumSq = sumSq + overshoot * overshoot;
        proj2 = -kBox[0xE];
    } else if (proj2 > kBox[0xE]) {
        float overshoot = proj2 - kBox[0xE];  // src: GUESS (medium)
        sumSq = sumSq + overshoot * overshoot;
        proj2 = kBox[0xE];
    }
    *fBoxParam0 = proj0;
    *fBoxParam1 = proj1;
    *fBoxParam2 = proj2;
    return sumSq;  // src: GUESS (low)
}

namespace {
struct Vec140f46b40 {
    float x, y, z;
    Vec140f46b40 operator-(const Vec140f46b40& o) const { Vec140f46b40 r = {x - o.x, y - o.y, z - o.z}; return r; }
    Vec140f46b40 operator*(float f) const { Vec140f46b40 r = {x * f, y * f, z * f}; return r; }
    Vec140f46b40& operator-=(const Vec140f46b40& o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
    float Dot(const Vec140f46b40& o) const { return x * o.x + y * o.y + z * o.z; }
    float SqrLength() const { return x * x + y * y + z * z; }
};
struct Segment140f46b40 {
    Vec140f46b40 origin, direction;
};
}

// sub_140f46b40  name: NiSqrDistance::Compute  // src: FO4_PDB (?Compute@NiSqrDistance@@SAMAEBVNiPoint3@@AEBVNiSegment@@AEAM@Z, matched within its source file (tools: small pool), confidence: medium: score 14.6, gap 14.6)
// Squared distance from point to segment (direction a2[3..5]); writes clamped parameter t to *a3.
// static
// body: MUDCRAB (unmapped/support/Ownerf46b40_f46b40.cpp)
float NiSqrDistance::Compute_140f46b40(float* point /* src: GUESS (medium) */, float* segment /* src: GUESS (medium) */, float* outT /* src: GUESS (medium) */) {
    SKD_FN(140f46b40);
    const Segment140f46b40& line = *(const Segment140f46b40*)segment;
    float& fraction = *outT;
    Vec140f46b40 difference = *(const Vec140f46b40*)point - line.origin;
    fraction = difference.Dot(line.direction);
    if (fraction <= 0.0f) {
        fraction = 0.0f;
    } else {
        const float lengthSquared = line.direction.SqrLength();
        if (fraction >= lengthSquared) {
            fraction = 1.0f;
            difference -= line.direction;
        } else {
            fraction /= lengthSquared;
            difference -= line.direction * fraction;
        }
    }
    return difference.SqrLength();
}

// sub_140f46c30  name: NiSqrDistance::Compute  // src: FO4_PDB (?Compute@NiSqrDistance@@SAMAEBVNiSegment@@0AEAM1@Z)
// sub_140f46c30: squared distance between two segments. Also writes how far along each segment (0 to 1) its closest point lies.
// static
float NiSqrDistance::Compute_140f46c30(void* segment0__p, void* segment1__p, float* closestParamA /* src: GUESS (high) */, float* closestParamB /* src: GUESS (high) */) {
    SKD_FN(140f46c30);
    const Segment* segment0 /* src: GUESS (high) */ = (const Segment*)segment0__p;
    const Segment* segment1 /* src: GUESS (high) */ = (const Segment*)segment1__p;
    const Point3 offset = segment0->origin - segment1->origin;
    const Point3& direction0 = segment0->direction;
    const Point3& direction1 = segment1->direction;
    PairDistance pair = {Dot(direction0, direction0), Dot(direction1, direction1), -Dot(direction1, direction0),
                         Dot(offset, direction0), -Dot(offset, direction1), Dot(offset, offset), *closestParamA, *closestParamB};

    const Point3 normal = Cross(direction0, direction1);
    if (Dot(normal, normal) <= 1e-6f)
        return pair.Parallel();

    return pair.Skew(pair.offset1 * pair.minusDirections - pair.offset0 * pair.sqrLength1,
                     pair.offset0 * pair.minusDirections - pair.offset1 * pair.sqrLength0,
                     fabsf(pair.sqrLength1 * pair.sqrLength0 - pair.minusDirections * pair.minusDirections));
}

// sub_140f4a0d0  name: NiSqrDistance::Compute  // src: FO4_PDB (NiSqrDistance::Compute, grow rv6 G1)
// sub_140f4a0d0: closest point on a triangle (origin B, edges E0 = a2+0xC, E1 = a2+0x18 given relative
// to the point a1). Writes the barycentric coordinates to *a3 (along E0) and *a4 (along E1) and returns
// the squared distance. Standard region-by-region (7 regions) minimisation of the quadratic form.
// static
float NiSqrDistance::Compute_140f4a0d0(float* kPnt /* name src: FO4_PDB */, Struct_140f46480* kTri /* name src: FO4_PDB */, float* fTriParam0 /* name src: FO4_PDB */, float* fTriParam1 /* name src: FO4_PDB */) {
    SKD_FN(140f4a0d0);
    float e0x = kTri->unk0C;  // src: GUESS (high)
    float e0y = kTri->unk10;  // src: GUESS (high)
    float e0z = kTri->unk14;  // src: GUESS (high)
    float e1x = kTri->unk18;  // src: GUESS (high)
    float e1y = kTri->unk1C;  // src: GUESS (high)
    float e1z = kTri->unk20;  // src: GUESS (high)
    float dx = kTri->unk00 - kPnt[0];  // src: GUESS (high)
    float dz = kTri->unk08 - kPnt[2];  // src: GUESS (high)
    float dy = kTri->unk04 - kPnt[1];  // src: GUESS (high)

    float edgeE0Sq = (e0x * e0x + e0y * e0y) + e0z * e0z;  // a = E0.E0  // src: GUESS (medium)
    float partialE0E1 = e1x * e0x + e1y * e0y;  // src: GUESS (medium)
    float e0e1Dot = e1z * e0z + partialE0E1;               // b = E0.E1  // src: GUESS (medium)
    float edgeE1Sq = (e1x * e1x + e1y * e1y) + e1z * e1z;  // c = E1.E1  // src: GUESS (medium)
    float dotE0D = (e0x * dx + e0y * dy) + e0z * dz;       // d = E0.D   // src: GUESS (medium)
    float dotE1D = (e1y * dy + e1x * dx) + e1z * dz;       // e = E1.D   // src: GUESS (medium)
    float distSqOrigin = (dy * dy + dx * dx) + dz * dz;    // f = D.D    // src: GUESS (medium)
    float det = fabsf(edgeE1Sq * edgeE0Sq - e0e1Dot * e0e1Dot);  // src: GUESS (medium)
    float tNumer = dotE0D * e0e1Dot - dotE1D * edgeE0Sq;  // src: GUESS (medium)
    *fTriParam0 = dotE1D * e0e1Dot - dotE0D * edgeE1Sq;
    *fTriParam1 = tNumer;
    float sNumer = *fTriParam0;  // src: GUESS (medium)
    float segNumer;  // src: GUESS (low)
    float segDenom;  // src: GUESS (low)
    float dE0Sum;  // src: GUESS (low)
    float segNumerB;  // src: GUESS (low)
    float segDenomB;  // src: GUESS (low)
    float e1DPlusC;  // src: GUESS (low)

    if (sNumer + tNumer <= det) {
        if (sNumer < 0.0f) {
            if (tNumer >= 0.0f) {
                *fTriParam0 = 0.0f;
                if (dotE1D < 0.0f) {
                    if (!(-dotE1D < edgeE1Sq)) {
                        goto LABEL_11;
                    }
                    goto LABEL_26;
                }
            } else {
                if (dotE0D < 0.0f) {
                    *fTriParam1 = 0.0f;
                    if (!(-dotE0D < edgeE0Sq))
                        goto LABEL_7;
                    goto LABEL_35;
                }
                *fTriParam0 = 0.0f;
                if (dotE1D < 0.0f) {
                    if (!(-dotE1D < edgeE1Sq))
                        goto LABEL_11;
                    goto LABEL_26;
                }
            }
        LABEL_25:
            *fTriParam1 = 0.0f;
            return fabsf(distSqOrigin);
        }
        if (tNumer >= 0.0f) {
            float inv = 1.0f / det;  // src: GUESS (medium)
            *fTriParam0 = sNumer * inv;
            float t = (1.0f / det) * *fTriParam1;  // src: GUESS (medium)
            *fTriParam1 = t;
            return fabsf((((t * edgeE1Sq + *fTriParam0 * e0e1Dot) + (dotE1D + dotE1D)) * t + ((t * e0e1Dot + *fTriParam0 * edgeE0Sq) + (dotE0D + dotE0D)) * *fTriParam0) + distSqOrigin);
        }
        *fTriParam1 = 0.0f;
        if (dotE0D < 0.0f) {
            if (!(-dotE0D < edgeE0Sq)) {
            LABEL_7:
                *fTriParam0 = 1.0f;
                return fabsf((dotE0D + dotE0D + edgeE0Sq) + distSqOrigin);
            }
        LABEL_35: {
            float s = -(dotE0D / edgeE0Sq);  // src: GUESS (medium)
            *fTriParam0 = s;
            return fabsf(s * dotE0D + distSqOrigin);
        }
        }
    LABEL_34:
        *fTriParam0 = 0.0f;
        return fabsf(distSqOrigin);
    }
    if (sNumer >= 0.0f) {
        if (tNumer < 0.0f) {
            dE0Sum = dotE0D + edgeE0Sq;
            if (dE0Sum > dotE1D + e0e1Dot) {
                segNumerB = dE0Sum - (dotE1D + e0e1Dot);
                segDenomB = (edgeE0Sq - (((e0z + e0z) * e1z + partialE0E1) + partialE0E1)) + edgeE1Sq;
                if (segNumerB < segDenomB) {
                    *fTriParam1 = segNumerB / segDenomB;
                    *fTriParam0 = 1.0f - segNumerB / segDenomB;
                    return fabsf(((dotE0D + dotE0D + edgeE0Sq) + distSqOrigin) - segNumerB * *fTriParam1);
                }
                *fTriParam1 = 1.0f;
                *fTriParam0 = 0.0f;
                return fabsf((dotE1D + dotE1D + edgeE1Sq) + distSqOrigin);
            }
            *fTriParam1 = 0.0f;
            if (dE0Sum <= 0.0f)
                goto LABEL_7;
            if (dotE0D < 0.0f)
                goto LABEL_35;
            goto LABEL_34;
        }
        segNumer = (dotE1D + edgeE1Sq) - (dotE0D + e0e1Dot);
        if (segNumer <= 0.0f) {
            *fTriParam0 = 0.0f;
            goto LABEL_11;
        }
        segDenom = (edgeE0Sq - (((e0z + e0z) * e1z + partialE0E1) + partialE0E1)) + edgeE1Sq;
        if (segNumer < segDenom)
            goto LABEL_21;
    } else {
        e1DPlusC = dotE1D + edgeE1Sq;
        if (e1DPlusC <= dotE0D + e0e1Dot) {
            *fTriParam0 = 0.0f;
            if (e1DPlusC <= 0.0f)
                goto LABEL_11;
            if (dotE1D < 0.0f) {
            LABEL_26: {
                float t = -(dotE1D / edgeE1Sq);  // src: GUESS (medium)
                *fTriParam1 = t;
                return fabsf(t * dotE1D + distSqOrigin);
            }
            }
            goto LABEL_25;
        }
        segNumer = e1DPlusC - (dotE0D + e0e1Dot);
        segDenom = (edgeE0Sq - (((e0z + e0z) * e1z + partialE0E1) + partialE0E1)) + edgeE1Sq;
        if (segNumer < segDenom) {
        LABEL_21:
            *fTriParam0 = segNumer / segDenom;
            *fTriParam1 = 1.0f - segNumer / segDenom;
            return fabsf(((dotE1D + dotE1D + edgeE1Sq) + distSqOrigin) - segNumer * *fTriParam0);
        }
    }
    *fTriParam0 = 1.0f;
    *fTriParam1 = 0.0f;
    return fabsf((dotE0D + dotE0D + edgeE0Sq) + distSqOrigin);
LABEL_11:
    *fTriParam1 = 1.0f;
    return fabsf((dotE1D + dotE1D + edgeE1Sq) + distSqOrigin);
}
