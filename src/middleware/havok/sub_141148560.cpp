// name: hkgpMesh::generateSurfaceSamples  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.280, 3 matched callees agree; declared void hkgpMesh::generateSurfaceSamples(hkgpMesh::SurfaceSamplingConfig const &,hkArray<hkVector4,hkContainerHeapAllocator> &,bool)const)
// Takes points from the surface of the mesh: its vertices and points along the edges that stand out, each moved away from the
// surface by the wanted distance. If the mesh has a convex hull, only points inside of it count.
#include "havok_error.h"
#include "havok_gp_mesh.h"
#include "havok_object.h"

struct hkgpConvexHull;

using havok::GpEdge;
using havok::GpMesh;
using havok::GpTriangle;
using havok::GpVertex;
using Samples = clib::hkArrayOf<clib::hkVector4f>;

struct SurfaceSamplingConfig {  // hkgpMesh::SurfaceSamplingConfig
    float offset;                       // 00  from the surface to the samples
    float edgeSamplesSpacing;           // 04
    float maxCosAngle;                  // 08  flatter edges are left out
    bool discardConvex;                 // 0C
    bool doVertices;                    // 0D
    bool doEdges;                       // 0E
    bool edgeCenterOnly;                // 0F
};
static_assert(offsetof(SurfaceSamplingConfig, discardConvex) == 0x0C && sizeof(SurfaceSamplingConfig) == 0x10, "SurfaceSamplingConfig layout");

extern "C" hkgpConvexHull* sub_141143380(const GpMesh* mesh);  // getConvexHull
// Moves a point until it is `offset` away from the mesh, in at most `maxSteps` steps; false if that fails.
extern "C" bool hkgpMesh_computeOffsetPoint(const GpMesh* mesh, float offset, const __m128* direction, __m128* point, int maxSteps, bool flag);  // 1411482b0
extern "C" bool* hkgpConvexHull_buildMassProperties(const hkgpConvexHull* hull, bool* result, const __m128* point, bool usePlanes, float planeThickness);  // 1410f30e0: isPointInside
extern "C" bool* hkVector4_isNormalized3(const clib::hkVector4f* vector, bool* result, float tolerance);  // 140aa7540: hkVector4::isNormalized3
extern "C" const __m128* hkMatrix3_getDeterminant(const __m128* columns, __m128* result);  // 140aab280: hkMatrix3::getDeterminant

constexpr float kNormalTolerance = 0.0001f;
constexpr float kMinDeterminant = 1.1920929e-7f;
constexpr int kMaxOffsetSteps = 8;
constexpr int kMinIntervals = 3;
constexpr int kMaxIntervals = 64;

static __forceinline const __m128& PositionOf(const GpVertex* vertex) { return hksimd::Vec(vertex->position); }

static __forceinline bool HasNormal(const GpTriangle* triangle) {
    bool result;
    return *hkVector4_isNormalized3(&triangle->plane, &result, kNormalTolerance);
}

static __forceinline void AddSample(const GpMesh* mesh, const hkgpConvexHull* hull, float offset, const __m128* direction, __m128 point, Samples& samples) {
    if (!hkgpMesh_computeOffsetPoint(mesh, offset, direction, &point, kMaxOffsetSteps, true)) return;
    bool isInside;
    if (hull && !*hkgpConvexHull_buildMassProperties(hull, &isInside, &point, false, 0.0f)) return;
    havok::ReserveOneMore<16>(samples);
    hksimd::Vec(samples.items[samples.size]) = point;
    ++samples.size;
}

// Whether the triangles on both sides of an edge are flat or bent outwards: what the determinant of the three edges that leave
// the start of this one says.
static __forceinline bool IsConvex(const GpEdge& edge, uintptr_t link) {
    const GpTriangle* neighbour = havok::TriangleOfLink(link);
    const __m128 start = PositionOf(havok::StartOf(edge));
    __m128 determinant;
    const __m128 columns[3] = {
        _mm_sub_ps(PositionOf(havok::EndOf(edge)), start),
        _mm_sub_ps(PositionOf(edge.triangle->vertices[havok::PreviousCorner((int)edge.index)]), start),
        _mm_sub_ps(PositionOf(neighbour->vertices[havok::PreviousCorner(havok::IndexOfLink(link))]), start),
    };
    return !(hksimd::X(*hkMatrix3_getDeterminant(columns, &determinant)) >= kMinDeterminant);
}

static __forceinline int NumIntervals(float length, float spacing) {
    const int intervals = (int)(length / spacing + 0.5f) + kMinIntervals;
    return intervals > kMaxIntervals ? kMaxIntervals : intervals;
}

static __forceinline void SampleEdge(const GpMesh* mesh, const hkgpConvexHull* hull, const SurfaceSamplingConfig& config, const GpEdge& edge, Samples& samples) {
    const GpTriangle* triangle = edge.triangle;
    __m128 direction = hksimd::Vec(triangle->plane);
    if (havok::TriangleOfLink(triangle->links[(int)edge.index])) {
        if (!HasNormal(havok::TriangleOfLink(triangle->links[(int)edge.index]))) return;
        const uintptr_t link = triangle->links[(int)edge.index];
        const __m128 otherNormal = hksimd::Vec(havok::TriangleOfLink(link)->plane);
        if (hksimd::Dot3(hksimd::Vec(triangle->plane), otherNormal) > config.maxCosAngle) return;
        direction = _mm_add_ps(direction, otherNormal);
        if (config.discardConvex && IsConvex(edge, link)) return;
    }

    const __m128 lengthSquared = _mm_set1_ps(hksimd::Dot3(direction, direction));
    const bool isPositive = _mm_movemask_ps(_mm_sub_ps(_mm_setzero_ps(), lengthSquared)) & 1;
    if (!isPositive) return;
    direction = _mm_mul_ps(direction, hksimd::FastReciprocalSqrt(lengthSquared));

    const __m128 along = _mm_sub_ps(PositionOf(havok::StartOf(edge)), PositionOf(havok::EndOf(edge)));
    const int intervals = NumIntervals(hksimd::Sqrt(hksimd::Dot3(along, along)), config.edgeSamplesSpacing);
    for (int i = 0; i <= intervals; ++i) {
        const __m128 fraction = _mm_set1_ps(config.edgeCenterOnly ? 0.5f : (float)i / (float)intervals);
        const __m128 point = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_set1_ps(1.0f), fraction), PositionOf(havok::StartOf(edge))),
                                        _mm_mul_ps(PositionOf(havok::EndOf(edge)), fraction));
        AddSample(mesh, hull, config.offset, &direction, point, samples);
        if (config.edgeCenterOnly) break;
    }
}

// Of the two triangles at an edge, the one that runs from the lesser to the greater point stands for both.
static __forceinline bool StandsForBoth(const GpEdge& edge) {
    const float* start = &havok::StartOf(edge)->position.x;
    const float* end = &havok::EndOf(edge)->position.x;
    for (int i = 0; i < 3; ++i) {
        if (!(start[i] >= end[i])) return true;
        if (start[i] > end[i]) return !havok::TriangleOfLink(edge.triangle->links[(int)edge.index]);
    }
    return true;
}

extern "C" void sub_141148560(const GpMesh* self, const SurfaceSamplingConfig* config, Samples* samples, bool isWeighted) {
    if (isWeighted) havok::ReportWarning("Weighted surface sampling not implemented", 0xFAC164F0, "GeometryProcessing\\Mesh\\hkgpMesh.cpp", 0x76F);

    const hkgpConvexHull* hull = sub_141143380(self);
    if (config->doVertices) {
        for (const GpVertex* vertex = self->firstVertex; vertex; vertex = vertex->next)
            AddSample(self, hull, config->offset, &hksimd::Vec(vertex->unk30), PositionOf(vertex), *samples);
    }
    if (config->doEdges) {
        for (GpTriangle* triangle = self->firstTriangle; triangle; triangle = triangle->next) {
            if (!HasNormal(triangle)) continue;
            for (unsigned int i = 0; i < 3; ++i) {
                const GpEdge edge = {triangle, i};
                if (StandsForBoth(edge)) SampleEdge(self, hull, *config, edge, *samples);
            }
        }
    }
}
