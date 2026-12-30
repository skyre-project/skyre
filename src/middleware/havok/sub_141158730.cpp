// name: hkgpMeshInternals::ConcaveEdgeJob::run  // src: FO4_PDB (matching code, ?run@ConcaveEdgeJob@hkgpMeshInternals@@QEAAXXZ, by the vtable reference)
// sub_141158730: finds where a mesh's concave edges are: every piece of edge pushes its two ends out along their normals
// onto the mesh. A piece whose middle lies inside the convex hull, at about the right distance from the mesh, and whose
// four corners do not cut the mesh, gives its two pushed ends; any other piece is cut in two, at most five times over.
#include "havok_gp_mesh.h"
#include "havok_object.h"
#include "havok_simd.h"
#include "global_names.h"

namespace {
struct Struct_141158730_edge {  // a piece of a concave edge  src: GUESS (confidence: medium)
    __m128 ends[2];                     // 00 on the edge
    __m128 normals[2];                  // 20 the way each end is pushed
    __m128 points[2];                   // 40 where each end got to
    float offsets[2];                   // 60 how far out
    bool found[2];                      // 68 whether the push reached the mesh
    unsigned char unk6A;                // 6A
    unsigned char pad6B;                // 6B
    int depth;                          // 6C how many times it was cut
};
static_assert(sizeof(Struct_141158730_edge) == 0x70, "Struct_141158730_edge layout");

struct Struct_141158730_job {  // hkgpMeshInternals::ConcaveEdgeJob  src: FO4_PDB (the name)
    havok::GpMesh* mesh;                           // 00
    clib::hkArrayOf<Struct_141158730_edge> edges;  // 08 still to do
    clib::hkArrayOf<__m128> points;                // 18 the result, two points per piece
};
static_assert(sizeof(Struct_141158730_job) == 0x28, "Struct_141158730_job layout");

struct alignas(16) Struct_141158730_nearest {  // what hkgpMesh::getNearestFeature finds  src: GUESS (confidence: medium)
    __m128 delta;                       // 00
    __m128 unk10;                       // 10
    __m128 barycentric;                 // 20
    __m128 unk30;                       // 30 not set here
    float squaredDistance;              // 40
    bool inside;                        // 44
    unsigned char pad45[3];             // 45
    int featureType;                    // 48
    unsigned int pad4C;                 // 4C
    havok::GpEdge feature;              // 50
};
static_assert(sizeof(Struct_141158730_nearest) == 0x60, "Struct_141158730_nearest layout");

struct Struct_141158730_externShape {  // hkgpMesh::ExternShape over some points  src: HAVOK_SDK (the vtable's name)
    const void* vtbl;
    const __m128* vertices;
    int numVertices;
};

typedef Struct_141158730_edge Edge;
typedef Struct_141158730_job Job;
typedef Struct_141158730_nearest Nearest;
typedef Struct_141158730_externShape ExternShape;

constexpr float kRealMax = 3.40282e+38f;  // HK_REAL_MAX
constexpr int kMaxDepth = 5;

__forceinline __m128 HalfWay(__m128 a, __m128 b) {
    const __m128 half = _mm_set1_ps(0.5f);
    return _mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_set1_ps(1.0f), half), a), _mm_mul_ps(b, half));
}

// Copies a piece field by field; the padding byte is left alone.
__forceinline void CopyEdge(Edge& to, const Edge& from) {
    to.ends[0] = from.ends[0];
    to.ends[1] = from.ends[1];
    to.normals[0] = from.normals[0];
    to.normals[1] = from.normals[1];
    to.points[0] = from.points[0];
    to.points[1] = from.points[1];
    to.offsets[0] = from.offsets[0];
    to.offsets[1] = from.offsets[1];
    to.found[0] = from.found[0];
    to.found[1] = from.found[1];
    to.unk6A = from.unk6A;
    to.depth = from.depth;
}

__forceinline Edge& NewEdge(Job* job) {
    havok::ReserveOneMore<(int)sizeof(Edge)>(job->edges);
    return job->edges.items[job->edges.size++];
}
}  // namespace

extern "C" char vtbl_141a98f98[];  // hkgpMesh::ExternShape
extern "C" int DAT_14333ae40;  // guard of the static below
extern "C" havok::GpEdge DAT_14333ae30;  // the null edge, a static of hkgpMesh::getNearestFeature's result
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c: _Init_thread_header
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac: _Init_thread_footer

extern "C" void* sub_141143380(const havok::GpMesh* mesh);  // hkgpMesh::getConvexHull  src: GUESS (medium)
extern "C" bool* hkgpConvexHull_buildMassProperties(const void* hull, bool* result, const __m128* point, bool usePlanes, float planeThickness);  // 1410f30e0: hkgpConvexHull::isPointInside  src: GUESS (medium)
extern "C" void hkgpMesh_locate(const havok::GpMesh* mesh, const __m128* point, Nearest* nearest, bool useTree);  // 141142d30: hkgpMesh::getNearestFeature  src: GUESS (medium)
extern "C" bool hkgpMesh_collideConvexShape(const havok::GpMesh* mesh, const ExternShape* shape, float margin, bool useTree);  // 141147180: whether a shape cuts the mesh  src: GUESS (medium)
extern "C" bool hkgpMesh_computeOffsetPoint(const havok::GpMesh* mesh, float offset, const __m128* direction, __m128* point, int maxSteps, bool flag);  // 1411482b0
extern "C" __m128* hkArray_append_ebf20(clib::hkArrayOf<__m128>* array, void* allocator, const __m128* values, int count);  // 1410ebf20: hkArray::append

extern "C" void sub_141158730(Job* job /* src: GUESS (high) */) {
    using namespace hksimd;
    const void* hull = sub_141143380(job->mesh);
    if (!job->edges.size) return;

    for (int i = 0; i < job->edges.size; ++i) {  // push the ends of every piece
        Edge& edge = job->edges.items[i];
        for (int k = 0; k < 2; ++k) {
            edge.points[k] = edge.ends[k];
            edge.found[k] = hkgpMesh_computeOffsetPoint(job->mesh, edge.offsets[k], &edge.normals[k], &edge.points[k], 8, true);
        }
    }

    do {
        alignas(16) const Edge edge = job->edges.items[job->edges.size - 1];
        --job->edges.size;

        if (edge.found[0] && edge.found[1]) {
            alignas(16) __m128 middle = HalfWay(edge.points[0], edge.points[1]);
            bool inside = true;
            if (hull) {
                bool result;
                inside = *hkgpConvexHull_buildMassProperties(hull, &result, &middle, true, 0.0f) != 0;
            }
            if (!inside) continue;

            const float halfLength = (edge.offsets[0] + edge.offsets[1]) * 0.5f;
            Nearest nearest;
            nearest.delta = _mm_setzero_ps();
            nearest.unk10 = _mm_setzero_ps();
            nearest.barycentric = _mm_setzero_ps();
            nearest.squaredDistance = kRealMax;
            nearest.inside = false;
            nearest.featureType = 0;
            if (hkgpMeshBase_Edge_null_guard > _Init_thread_epoch) {  // static const Edge null = {}
                crt_Init_thread_header(&hkgpMeshBase_Edge_null_guard);
                if (hkgpMeshBase_Edge_null_guard == -1) {
                    hkgpMeshBase_Edge_null_e.triangle = nullptr;
                    hkgpMeshBase_Edge_null_e.index = 0;
                    crt_Init_thread_footer(&hkgpMeshBase_Edge_null_guard);
                }
            }
            nearest.feature = hkgpMeshBase_Edge_null_e;
            hkgpMesh_locate(job->mesh, &middle, &nearest, true);
            const float distance = Sqrt(nearest.squaredDistance) * (float)(nearest.inside ? -1 : 1);
            if (distance > halfLength * 0.99f && distance < halfLength * 2.0f) {
                alignas(16) __m128 corners[4];
                corners[0] = edge.ends[0];
                corners[1] = edge.ends[1];
                corners[2] = edge.points[0];
                corners[3] = edge.points[1];
                ExternShape shape;
                shape.vtbl = vtbl_141a98f98;
                shape.vertices = corners;
                shape.numVertices = 4;
                if (!hkgpMesh_collideConvexShape(job->mesh, &shape, halfLength * -0.01f, true)) {  // a good piece
                    hkArray_append_ebf20(&job->points, havok::ContainerHeap(), edge.points, 2);
                    continue;
                }
            }
        }

        if (edge.depth < kMaxDepth) {  // cut it in two
            const __m128 middleEnd = HalfWay(edge.ends[0], edge.ends[1]);
            const __m128 middleNormal = HalfWay(edge.normals[0], edge.normals[1]);
            const float middleOffset = (edge.offsets[0] + edge.offsets[1]) * 0.5f;
            const __m128 lengthSquared = _mm_set1_ps(Dot3(middleNormal, middleNormal));
            if (_mm_movemask_ps(_mm_sub_ps(_mm_setzero_ps(), lengthSquared)) & 1) {
                alignas(16) __m128 point = middleEnd;
                const __m128 inverseLength = FastReciprocalSqrt(lengthSquared);
                alignas(16) __m128 direction = _mm_mul_ps(middleNormal, _mm_shuffle_ps(inverseLength, inverseLength, 0));
                const bool found = hkgpMesh_computeOffsetPoint(job->mesh, middleOffset, &direction, &point, 8, true);

                Edge& first = NewEdge(job);
                CopyEdge(first, edge);
                first.ends[1] = middleEnd;
                first.normals[1] = direction;
                first.points[1] = point;
                first.offsets[1] = middleOffset;
                first.found[1] = found;
                ++first.depth;

                Edge& second = NewEdge(job);
                CopyEdge(second, edge);
                second.ends[0] = middleEnd;
                second.normals[0] = direction;
                second.points[0] = point;
                second.offsets[0] = middleOffset;
                second.found[0] = found;
                ++second.depth;
            }
        }
    } while (job->edges.size);
}
