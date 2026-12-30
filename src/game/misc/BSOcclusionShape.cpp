// BSOcclusionShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSOcclusionShape.h
#include "types/BSOcclusionShape.h"
#include <intrin.h>
#include <windows.h>
#include "types/NiObject.h"
#include "types/Struct_140fdb980.h"
#include <math.h>
#include "global_names.h"  // global names

namespace {
// Struct_edgeOutside_volume_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_edgeOutside_volume_el {
    unsigned char unk00[0x10];  // 00
};
}
struct NiObject;
extern "C" NiObject* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" char DAT_141a6baa8[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];
extern "C" char DAT_1420ced98[];
extern "C" char DAT_1420ceda8[];
extern "C" char DAT_1420cedb8[];
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_140fdb980_volume_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fdb980_volume_el {
    unsigned char plane[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140fdb980_volume_el) == 0x10, "Struct_140fdb980_volume_el layout");
}
extern "C" char BSOcclusionShape_TestLineSegmentAllPlanes(float* p, float* q, float* plane, Struct_140fdb980* a1);
// 140fdb830
namespace {
inline float sqrt_ss(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }

// true when the segment from corner `from` to corner `to` is outside the volume
bool edgeOutside(char* volume /* src: GUESS (high) */, float* quad /* src: GUESS (high) */, unsigned from, unsigned to,
                 const unsigned* cornerCodes /* src: GUESS (medium) */) {
    unsigned cf = cornerCodes[from];  // src: GUESS (low)
    unsigned ct = cornerCodes[to];  // src: GUESS (low)
    if ((ct & cf) != 0)
        return true;
    unsigned x = ct ^ cf;
    if (x == 0)
        return false;
    float fx = quad[3 * from];
    float fy = quad[3 * from + 1];
    float fz = quad[3 * from + 2];
    float dx = quad[3 * to] - fx;
    float dy = quad[3 * to + 1] - fy;
    float dz = quad[3 * to + 2] - fz;
    bool found = false;
    for (unsigned k = 0; k < 6; ++k) {
        if (found)
            break;
        unsigned mask = (unsigned)((Struct_140fdb980*)volume)->unk60;
        unsigned bit = 1u << k;
        if ((mask & bit) != 0 && (bit & x) != 0) {
            float* n = (float*)&((Struct_edgeOutside_volume_el*)volume)[k];
            float den = (n[0] * dx + dy * n[1]) + n[2] * dz;
            if (den != 0.0f) {
                float t = ((((n[0] * n[3]) - fx) * n[0] + ((n[1] * n[3]) - fy) * n[1]) + ((n[2] * n[3]) - fz) * n[2]) / den;
                if (t >= 0.0f && t <= 1.0f) {
                    found = true;
                    for (unsigned m = 0; m < 6; ++m) {
                        if (!found)
                            break;
                        if ((mask & (1u << m)) != 0 && m != k) {
                            float* nm = (float*)&((Struct_edgeOutside_volume_el*)volume)[m];
                            float dist = (((dx * t) + fx) * nm[0] + ((dy * t) + fy) * nm[1]) + ((dz * t) + fz) * nm[2] - nm[3];
                            if (!(dist >= 0.0f))
                                found = false;
                        }
                    }
                }
            }
        }
    }
    return !found;
}
}

// sub_140fdb650  name: BSOcclusionShape::BSOcclusionShape  // src: LE_MAP (??0BSOcclusionShape@@QAE@XZ, matched by the vtables it references: BSOcclusionShape)
BSOcclusionShape* BSOcclusionShape::Construct() {
    SKD_FN(140fdb650);
    NiObject_ctor(this);
    (*(void**)this) = BSOcclusionShape_vftable;
    *(long long*)&this->translation.x = 0;
    *(int*)&this->translation.z = 0;
    this->translation.x = *(float*)NiPoint3_ZERO;
    this->translation.y = *(float*)g_HighProcessData_ctor_float;
    this->translation.z = *(float*)g_HighProcessData_ctor_float_2;
    _mm_storeu_si128((__m128i*)&this->rotation, _mm_loadu_si128((__m128i*)NiMatrix3_IDENTITY));
    _mm_storeu_si128((__m128i*)&this->rotation.entry[1][1], _mm_loadu_si128((__m128i*)g_Sun_Update_float));
    *(int*)&this->rotation.entry[2][2] = *(int*)g_Sun_Update_float_2;
    *(int*)&this->cullResult = 0;
    this->updateFacesOrVertices = true;
    return this;
}

// sub_140fdc610  name: BSOcclusionShape::~BSOcclusionShape  // src: COMMONLIB (vtable slot 0x0: ~BSOcclusionShape() override)
BSOcclusionShape* BSOcclusionShape::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140fdc610);
    *((void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    // bit 0 of the flag requests the deleting-dtor free (size 0x48)
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x48);
    return this;  // src: GUESS (low)
}

namespace {
// Vector_140fdb830 / Plane_140fdb830 / PlaneSet_140fdb830: the layout this test reads, the same bytes as the float arrays
struct Vector_140fdb830 {
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// dot product: the y term, the x term, then the z term
inline float Dot_140fdb830(const Vector_140fdb830& a, const Vector_140fdb830& b) {
    return a.y * b.y + a.x * b.x + a.z * b.z;
}

struct Plane_140fdb830 {
    // signed distance of a point from the plane
    float Distance(Vector_140fdb830 p) const {
        return (normal.y * p.y + normal.x * p.x + normal.z * p.z) - constant;
    }

    Vector_140fdb830 normal;  // 00
    float constant;           // 0C
};

// the number of planes in a set
constexpr int kPlaneCount_140fdb830 = 6;

// six planes at stride 0x10 and the mask of the planes in use
struct PlaneSet_140fdb830 {
    Plane_140fdb830 planes[kPlaneCount_140fdb830];  // 00
    unsigned activePlanes;                          // 60
};
static_assert(offsetof(PlaneSet_140fdb830, activePlanes) == 0x60, "activePlanes offset");
}

// sub_140fdb830  name: BSOcclusionShape::TestLineSegmentAllPlanes  // src: FO4_PDB (BSOcclusionShape::TestLineSegmentAllPlanes, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.874), agrees with candidate rank 1)
// sub_140fdb830 -- segment (a1->a2) vs plane (a3: normal xyz, d) hit test; the hit point must lie inside every
// plane of a4 selected by the mask at a4+0x60 (planes at a4+4.., stride 0x10).
// static
// body: MUDCRAB (unmapped/support/Ownerfdb830_fdb830.cpp)
char BSOcclusionShape::TestLineSegmentAllPlanes(float* akPoint0 /* name src: FO4_PDB */, float* akPoint1 /* name src: FO4_PDB */, float* akPlane0 /* name src: FO4_PDB */, Struct_140fdb980* akPlanes /* name src: FO4_PDB */) {
    SKD_FN(140fdb830);
    const Vector_140fdb830& start = *reinterpret_cast<const Vector_140fdb830*>(akPoint0);
    const Vector_140fdb830& end = *reinterpret_cast<const Vector_140fdb830*>(akPoint1);
    const Plane_140fdb830& plane = *reinterpret_cast<const Plane_140fdb830*>(akPlane0);
    const PlaneSet_140fdb830& planes = *reinterpret_cast<const PlaneSet_140fdb830*>(akPlanes);

    const Vector_140fdb830 direction = { end.x - start.x, end.y - start.y, end.z - start.z };
    const float denominator = Dot_140fdb830(plane.normal, direction);
    if (denominator == 0.0f)
        return 0;

    // Parametric t of the segment at the plane intersection, must be within [0, 1].
    const float t = (plane.constant - Dot_140fdb830(start, plane.normal)) / denominator;
    if (t < 0.0f || t > 1.0f)
        return 0;

    const Vector_140fdb830 point = { direction.x * t + start.x, direction.y * t + start.y, direction.z * t + start.z };
    constexpr float kTolerance = -0.001f;
    unsigned bit = 1;
    for (int i = 0; i < kPlaneCount_140fdb830; ++i, bit += bit) {
        if (planes.activePlanes & bit) {
            // Hit point must be on the inner side of every selected plane.
            if (planes.planes[i].Distance(point) <= kTolerance)
                return 0;
        }
    }
    return 1;
}

// sub_140fdb980  name: BSOcclusionShape::TestQuadVisible  // src: LE_MAP (?TestQuadVisible@BSOcclusionShape@@SA_NABVNiFrustumPlanes@@PAVNiPoint3@@PA_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// Quad vs convex-volume overlap test.  volume = volume: up to six planes at volume + 0x10*k {nx, ny, nz, d} enabled by the mask at
// volume+0x60 (and volume[3] used as a scale for volume[0..2] in the centre test); quad = quad corners, four xyz triples.  Returns 0 when all
// four corners lie on the negative side of one plane (separated), 1 when some quad edge crosses into the volume or the volume
// centre ray hits the quad, otherwise it falls back to the plane-vs-quad-diagonals test sub_140fdb830.  outside[4] receives, per
// quad edge (0-1, 3-2, 0-3, 2-1), whether that edge lies outside the volume.
// static
unsigned char BSOcclusionShape::TestQuadVisible(Struct_140fdb980* volume /* src: GUESS (high) */, float* quad /* src: GUESS (high) */, bool* outside /* src: GUESS (medium) */) {
    SKD_FN(140fdb980);
    unsigned cornerCodes[4] = {0, 0, 0, 0};  // src: GUESS (low)
    unsigned planeMask = volume->unk60;  // src: GUESS (low)
    float* planePtr = &volume->planes;  // src: GUESS (low)
    unsigned planeBit = 1;  // src: GUESS (low)
    for (int k = 0; k < 6; ++k) {
        if ((planeMask & planeBit) != 0) {
            float ny = planePtr[-1];  // src: GUESS (low)
            float nx = planePtr[-2];  // src: GUESS (low)
            float nz = planePtr[0];  // src: GUESS (low)
            float d = planePtr[1];  // src: GUESS (low)
            bool all = true;
            if ((((ny * quad[1]) + (nx * quad[0])) + (nz * quad[2])) - d < 0.0f)
                cornerCodes[0] |= planeBit;
            else
                all = false;
            if ((((ny * quad[4]) + (nx * quad[3])) + (nz * quad[5])) - d < 0.0f)
                cornerCodes[1] |= planeBit;
            else
                all = false;
            if ((((ny * quad[7]) + (nx * quad[6])) + (nz * quad[8])) - d < 0.0f)
                cornerCodes[2] |= planeBit;
            else
                all = false;
            if ((((ny * quad[10]) + (nx * quad[9])) + (nz * quad[11])) - d < 0.0f) {
                cornerCodes[3] |= planeBit;
                if (all)
                    return 0;
            }
        }
        planePtr += 4;
        planeBit <<= 1;
    }

    static const unsigned edges[8] = {0, 1, 3, 2, 0, 3, 2, 1};
    for (int e = 0; e < 4; ++e)
        outside[e] = edgeOutside((char*)volume, quad, edges[2 * e], edges[2 * e + 1], cornerCodes);
    if (!outside[0] || !outside[1] || !outside[2] || !outside[3])
        return 1;

    // every edge is outside: does the volume centre ray pierce the quad?
    float s = volume->unk0C;
    float ctrX = s * volume->unk00;  // src: GUESS (low) (volume centre scaled by volume[3])
    float ctrY = s * volume->unk04;  // src: GUESS (low) (volume centre scaled by volume[3])
    float ctrZ = s * volume->planes;  // src: GUESS (low) (volume centre scaled by volume[3])
    float halfX = (ctrX + volume->unk00) - ctrX;  // src: GUESS (low) (volume extent along x)
    float halfY = (ctrY + volume->unk04) - ctrY;  // src: GUESS (low) (volume extent along y)
    float halfZ = (ctrZ + volume->planes) - ctrZ;  // src: GUESS (low) (volume extent along z)
    float edge12Y = quad[7] - quad[4];
    float edge12X = quad[6] - quad[3];
    float edge12Z = quad[8] - quad[5];
    float edge01Z = quad[5] - quad[2];
    float edge01Y = quad[4] - quad[1];
    float edge01X = quad[3] - quad[0];
    float crossX = (edge01Y * edge12Z) - (edge01Z * edge12Y);
    float crossY = (edge01Z * edge12X) - (edge01X * edge12Z);
    float crossZ = (edge01X * edge12Y) - (edge01Y * edge12X);
    float crossLength = sqrt_ss((crossY * crossY + crossX * crossX) + crossZ * crossZ);
    float normalY, normalZ, normalX;
    if (crossLength <= 0.000001f) {
        normalX = 0.0f;
        normalY = 0.0f;
        normalZ = 0.0f;
    } else {
        normalY = (1.0f / crossLength) * crossY;
        normalZ = (1.0f / crossLength) * crossZ;
        normalX = (1.0f / crossLength) * crossX;
    }
    float projectedRadius = (normalY * halfY + normalX * halfX) + normalZ * halfZ;
    if (projectedRadius != 0.0f) {
        float rayT = (((quad[1] - ctrY) * normalY + (quad[0] - ctrX) * normalX) + (quad[2] - ctrZ) * normalZ) / projectedRadius;
        if (rayT > 0.0f) {
            float centerOffsetZ = ((halfZ * rayT) + ctrZ) - ((((quad[5] + quad[2]) + quad[8]) + quad[11]) * 0.25f);
            float centerOffsetX = ((halfX * rayT) + ctrX) - ((((quad[3] + quad[0]) + quad[6]) + quad[9]) * 0.25f);
            float centerOffsetY = ((halfY * rayT) + ctrY) - ((((quad[4] + quad[1]) + quad[7]) + quad[10]) * 0.25f);
            float secondEdgeLength = sqrt_ss((edge12Y * edge12Y + edge12X * edge12X) + edge12Z * edge12Z);
            float secondEdgeUnitX, secondEdgeUnitY, secondEdgeUnitZ;
            if (secondEdgeLength <= 0.000001f) {
                secondEdgeUnitX = 0.0f;
                secondEdgeUnitY = 0.0f;
                secondEdgeUnitZ = 0.0f;
                secondEdgeLength = 0.0f;
            } else {
                secondEdgeUnitX = (1.0f / secondEdgeLength) * edge12X;
                secondEdgeUnitY = (1.0f / secondEdgeLength) * edge12Y;
                secondEdgeUnitZ = (1.0f / secondEdgeLength) * edge12Z;
            }
            float secondEdgeProjection = fabsf((secondEdgeUnitX * centerOffsetX + secondEdgeUnitY * centerOffsetY) + secondEdgeUnitZ * centerOffsetZ);
            float firstEdgeLength = sqrt_ss((edge01Y * edge01Y + edge01X * edge01X) + edge01Z * edge01Z);
            float firstEdgeUnitX, firstEdgeUnitY, firstEdgeUnitZ;
            if (firstEdgeLength <= 0.000001f) {
                firstEdgeUnitX = 0.0f;
                firstEdgeUnitY = 0.0f;
                firstEdgeUnitZ = 0.0f;
                firstEdgeLength = 0.0f;
            } else {
                firstEdgeUnitX = edge01X * (1.0f / firstEdgeLength);
                firstEdgeUnitY = edge01Y * (1.0f / firstEdgeLength);
                firstEdgeUnitZ = edge01Z * (1.0f / firstEdgeLength);
            }
            if (!(secondEdgeProjection > secondEdgeLength * 0.5f) && !(fabsf((firstEdgeUnitX * centerOffsetX + firstEdgeUnitY * centerOffsetY) + firstEdgeUnitZ * centerOffsetZ) > firstEdgeLength * 0.5f))
                return 1;
        }
    }

    unsigned char r = 0;
    unsigned p = 2;
    do {
        if (r)
            break;
        if (BSOcclusionShape_TestLineSegmentAllPlanes(quad, quad + 6, (float*)((Struct_140fdb980_volume_el*)volume)[p].plane, volume) ||
            BSOcclusionShape_TestLineSegmentAllPlanes(quad + 3, quad + 9, (float*)((Struct_140fdb980_volume_el*)volume)[p].plane, volume))
            r = 1;
        ++p;
    } while ((int)p < 6);
    return r;
}
