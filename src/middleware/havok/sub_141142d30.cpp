// name: hkgpMesh::locate  // src: FO4_PDB (?locate@hkgpMesh@@QEBAXAEBVhkVector4f@@AEAULocation@1@VhkBool@@@Z; LE match by unique string "assignVertexNormals not called")
// sub_141142d30: finds the mesh triangle nearest to a point (through the triangle tree or by walking all triangles) and
// fills a Location with the projection, barycentric coordinates, nearest feature (triangle, edge or vertex) and inside flag.
#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <xmmintrin.h>
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_ThreadInitEpoch_g_tls_index: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ThreadInitEpoch_g_tls_index {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
};
}

namespace {
// hkgpMesh::Vertex as used here; src: SHAPE
struct Struct_141142d30_vertex {
    unsigned char _pad_0[0x20];
    __m128 position;                    // 20  // src: GUESS (confidence: high) (fed to the point/triangle distance)
    __m128 normal;                      // 30  // src: GUESS (confidence: medium) (per vertex normal, needs assignVertexNormals)
};
static_assert(sizeof(Struct_141142d30_vertex) == 0x40, "Struct_141142d30_vertex layout");

// hkgpMesh::Triangle as used here; src: SHAPE
struct Struct_141142d30_triangle {
    Struct_141142d30_triangle* next;  // 00  // src: GUESS (confidence: high) (list walk)
    unsigned char _pad_8[0x8];
    Struct_141142d30_vertex* vertices[3];  // 10  // src: GUESS (confidence: high)
    std::uintptr_t links[3];               // 28  // src: GUESS (confidence: medium) (neighbour triangle, low 2 bits tag)
    __m128 plane;                          // 40  // src: GUESS (confidence: medium) (triangle normal)
};
static_assert(sizeof(Struct_141142d30_triangle) == 0x50, "Struct_141142d30_triangle layout");
static_assert(offsetof(Struct_141142d30_triangle, links) == 0x28, "links");

// hkgpMesh as used here; src: SHAPE
struct Struct_141142d30_mesh {
    unsigned char _pad_0[0x30];
    Struct_141142d30_triangle* triangles;  // 30  // src: GUESS (confidence: high)
    unsigned char _pad_38[0x18];
    unsigned char trianglesTree[0xB9];  // 50  // src: GUESS (confidence: medium) (queried for the nearest triangle)
    bool hasVertexNormals;              // 109 // src: GUESS (confidence: high) (assert text)
    unsigned char _pad_10a[0x6];
};
static_assert(offsetof(Struct_141142d30_mesh, trianglesTree) == 0x50, "tree");
static_assert(offsetof(Struct_141142d30_mesh, hasVertexNormals) == 0x109, "flag");
static_assert(sizeof(Struct_141142d30_mesh) == 0x110, "Struct_141142d30_mesh layout");

// hkgpMesh::Edge; src: SHAPE
struct Struct_141142d30_edge {
    Struct_141142d30_triangle* triangle;  // 00
    int index;                            // 08
    int _pad_c;
};
static_assert(sizeof(Struct_141142d30_edge) == 0x10, "Struct_141142d30_edge layout");

// hkgpMesh::Location::Feature; src: SHAPE
struct Struct_141142d30_feature {
    int type;  // 00  // src: GUESS (confidence: medium) (0 none, 1 triangle, 2 edge, 3 vertex)
    int _pad_4;
    Struct_141142d30_edge edge;  // 08
};
static_assert(sizeof(Struct_141142d30_feature) == 0x18, "Struct_141142d30_feature layout");

// hkgpMesh::Location; src: SHAPE
struct Struct_141142d30_location {
    __m128 normal;                      // 00  // src: GUESS (confidence: medium)
    __m128 pseudoNormal;                // 10  // src: GUESS (confidence: medium)
    __m128 coordinates;                 // 20  // src: GUESS (confidence: high) (barycentric)
    __m128 projection;                  // 30  // src: GUESS (confidence: high)
    float squaredDistance;              // 40  // src: GUESS (confidence: high)
    bool inside;                        // 44  // src: GUESS (confidence: high)
    unsigned char _pad_45[0x3];
    Struct_141142d30_feature feature;  // 48
};
static_assert(offsetof(Struct_141142d30_location, feature) == 0x48, "feature");
static_assert(sizeof(Struct_141142d30_location) == 0x60, "Struct_141142d30_location layout");

// hkgpMesh::NearestFeaturePolicy; src: SHAPE
struct Struct_141142d30_policy {
    void* vtbl;  // 00
    unsigned char _pad_8[0x8];
    __m128 point;                       // 10
    float bestDistance;                 // 20
    unsigned char _pad_24[0xC];
    __m128 direction;                    // 30  // src: GUESS (confidence: medium)
    __m128 coordinates;                  // 40
    Struct_141142d30_triangle* nearest;  // 50
    unsigned char _pad_58[0x8];
};
static_assert(sizeof(Struct_141142d30_policy) == 0x60, "Struct_141142d30_policy layout");

// 0x30 stack bytes retail shares between the distance query's outputs and the feature it builds afterwards. The feature
// copy carries their leftover padding into the Location, so the union keeps that byte for byte; src: SHAPE
union alignas(16) Struct_141142d30_scratch {
    struct {
        __m128 direction;               // 00
        __m128 coordinates;             // 10
    } hit;
    struct {
        Struct_141142d30_edge edge;        // 00
        Struct_141142d30_feature feature;  // 10
    } build;
};
}

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void* hkOstream_write_char_const(char* self, const char* str);  // 140aaf000
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" float hkGeometryProcessing_squaredDistanceFromPointToTriangle(const __m128* point, const __m128* a, const __m128* b, const __m128* c, __m128* o1, __m128* o2);  // 141121ec0
extern "C" void hkAabbTree_getClosestPoint_3d7e0(void* tree, const __m128* point, void* visitor);  // 14113d7e0
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

extern "C" void* DAT_14325a898;  // hkError singleton
extern "C" void* vtbl_141a98fd8[];  // hkgpMesh::NearestFeaturePolicy vftable
extern "C" float DAT_141867468;  // HK_REAL_MAX
extern "C" __m128 DAT_1419ba670;  // zero vector
extern "C" __m128 DAT_1419ba4b0;  // normalize epsilon
extern "C" __m128 DAT_1419ba4a0;  // 3
extern "C" __m128 DAT_1419ba490;  // 0.5
extern "C" Struct_141142d30_edge DAT_14333ae30;  // static null edge
extern "C" int DAT_14333ae40;  // its init guard
extern "C" unsigned int DAT_14369a278;  // _tls_index

namespace {
__forceinline int ThreadInitEpoch() {
    char** tls = (char**)__readgsqword(0x58);
    return ((Struct_ThreadInitEpoch_g_tls_index*)tls[g_tls_index])->initThreadEpoch;
}

// the function-local static null edge, initialised on first use
__forceinline void EnsureNullEdge() {
    if (hkgpMeshBase_Edge_null_guard > ThreadInitEpoch()) {
        crt_Init_thread_header(&hkgpMeshBase_Edge_null_guard);
        if (hkgpMeshBase_Edge_null_guard == -1) {
            hkgpMeshBase_Edge_null_e.triangle = nullptr;
            hkgpMeshBase_Edge_null_e.index = 0;
            crt_Init_thread_footer(&hkgpMeshBase_Edge_null_guard);
        }
    }
}

__forceinline __m128 Splat(__m128 v, int lane) {
    switch (lane) {
    case 0: return _mm_shuffle_ps(v, v, 0x00);
    case 1: return _mm_shuffle_ps(v, v, 0x55);
    default: return _mm_shuffle_ps(v, v, 0xAA);
    }
}

__forceinline __m128 Dot3(__m128 v) {
    return _mm_add_ss(_mm_shuffle_ps(v, v, 0xAA), _mm_add_ss(_mm_shuffle_ps(v, v, 0x55), v));
}

__forceinline void SetFeature(Struct_141142d30_location* location, Struct_141142d30_scratch& scratch,
                              Struct_141142d30_triangle* triangle, int type, int index) {
    scratch.build.edge.index = index;
    scratch.build.feature.type = type;
    scratch.build.edge.triangle = triangle;
    scratch.build.feature.edge = scratch.build.edge;
    location->feature = scratch.build.feature;
}

__forceinline void AddNeighbourPlane(Struct_141142d30_location* location, std::uintptr_t link) {
    Struct_141142d30_triangle* neighbour = (Struct_141142d30_triangle*)(link & ~(std::uintptr_t)3);
    if (neighbour)
        location->pseudoNormal = _mm_add_ps(neighbour->plane, location->pseudoNormal);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141142d30(const Struct_141142d30_mesh* mesh /* src: GUESS (high) */, const __m128* point /* src: GUESS (high) */,
                              Struct_141142d30_location* location /* src: GUESS (high) */, bool useTree /* src: GUESS (high) */) {
    if (!mesh->hasVertexNormals) {
        void* stream[3];
        char message[0x200];
        hkErrStream_ctor(stream, message, 0x200);
        hkOstream_write_char_const((char*)stream, "assignVertexNormals not called");
        typedef int (*ErrorFn)(void*, int, int, const char*, const char*, int);
        if (((ErrorFn)(*(void***)hkSingleton_hkError_s_instance)[3])(hkSingleton_hkError_s_instance, 3, 0x672B48D7, message,
                                                                     "GeometryProcessing\\Mesh\\hkgpMesh.cpp", 0x37D))
            __debugbreak();
        hkOstream_dtor_aeed0(stream);
    }

    Struct_141142d30_policy policy;
    policy.bestDistance = kFloat_3p40282e38;
    policy.point = *point;
    policy.vtbl = vtbl_141a98fd8;
    policy.nearest = nullptr;
    policy.direction = kVec4_Zero_copy2;

    // zeroed: retail leaves these bytes (and the two padding words they lend the feature) uninitialised on the tree path
    Struct_141142d30_scratch scratch = {};
    if (useTree) {
        hkAabbTree_getClosestPoint_3d7e0((void*)mesh->trianglesTree, point, &policy);
    } else {
        for (Struct_141142d30_triangle* triangle = mesh->triangles; triangle; triangle = triangle->next) {
            float distance = hkGeometryProcessing_squaredDistanceFromPointToTriangle(&policy.point, &triangle->vertices[0]->position, &triangle->vertices[1]->position,
                                                                                     &triangle->vertices[2]->position, &scratch.hit.direction, &scratch.hit.coordinates);
            if (distance < policy.bestDistance) {
                policy.bestDistance = distance;
                policy.direction = scratch.hit.direction;
                policy.coordinates = scratch.hit.coordinates;
                policy.nearest = triangle;
            }
        }
    }

    // retail copies the projection of a default Location it never initialised (stack garbage); zero stands in for it
    const __m128 unsetProjection = _mm_setzero_ps();
    Struct_141142d30_triangle* nearest = policy.nearest;
    if (!nearest) {
        Struct_141142d30_feature none = {};  // padding zeroed (garbage in retail)
        none.type = 0;
        EnsureNullEdge();
        location->squaredDistance = 3.40282e+38f;
        location->projection = unsetProjection;
        location->normal = kVec4_Zero_copy2;
        location->coordinates = kVec4_Zero_copy2;
        location->inside = false;
        location->pseudoNormal = kVec4_Zero_copy2;
        none.edge = hkgpMeshBase_Edge_null_e;
        scratch.build.feature.type = 0;
        location->feature = none;
        location->normal = kVec4_Zero_copy2;
        location->coordinates = kVec4_Zero_copy2;
        location->squaredDistance = 3.40282e+38f;
        location->inside = false;
        EnsureNullEdge();
        scratch.build.feature.edge = hkgpMeshBase_Edge_null_e;
        location->feature = scratch.build.feature;
        return;
    }

    Struct_141142d30_feature none = {};  // padding zeroed (garbage in retail)
    none.type = 0;
    EnsureNullEdge();
    location->inside = false;
    location->projection = unsetProjection;
    none.edge = hkgpMeshBase_Edge_null_e;
    location->feature = none;
    location->coordinates = policy.coordinates;
    location->squaredDistance = policy.bestDistance;
    location->pseudoNormal = kVec4_Zero_copy2;
    const __m128 direction = policy.direction;
    location->normal = direction;

    // normalize the normal if it is not (nearly) zero
    __m128 lengthSq = Dot3(_mm_mul_ps(direction, direction));
    lengthSq = _mm_shuffle_ps(lengthSq, lengthSq, 0);
    __m128 margin = _mm_sub_ps(kVec4_Zero, lengthSq);
    if (_mm_movemask_ps(_mm_shuffle_ps(margin, margin, 0)) & 1) {
        __m128 r = _mm_rsqrt_ps(lengthSq);
        __m128 inv = _mm_mul_ps(_mm_sub_ps(kVec4_3, _mm_mul_ps(_mm_mul_ps(lengthSq, r), r)), _mm_mul_ps(r, hkQuadRealHalf));
        location->normal = _mm_mul_ps(_mm_shuffle_ps(inv, inv, 0), direction);
    }

    // which barycentric coordinates are non-zero decides the nearest feature
    const float* weights = (const float*)&policy.coordinates;
    int used0 = weights[0] != 0.0f ? 1 : 0;
    int used1 = weights[1] != 0.0f ? 2 : 0;
    int used2 = weights[2] != 0.0f ? 4 : 0;

    Struct_141142d30_vertex* cornerA = nearest->vertices[0];
    Struct_141142d30_vertex* cornerB = nearest->vertices[1];
    Struct_141142d30_vertex* cornerC = nearest->vertices[2];

    // the triangle itself is the nearest feature unless the switch below narrows it to an edge or a vertex
    scratch.build.edge.index = 0;
    scratch.build.edge.triangle = nearest;
    scratch.build.feature.type = 1;
    location->projection = _mm_mul_ps(cornerA->position, Splat(location->coordinates, 0));
    location->projection = _mm_add_ps(_mm_mul_ps(nearest->vertices[1]->position, Splat(location->coordinates, 1)), location->projection);
    __m128 projection = _mm_add_ps(_mm_mul_ps(nearest->vertices[2]->position, Splat(location->coordinates, 2)), location->projection);
    scratch.build.feature.edge = scratch.build.edge;
    location->projection = projection;
    location->inside = false;
    location->pseudoNormal = nearest->plane;
    location->feature = scratch.build.feature;

    switch (used2 + used1 + used0 - 1) {
    case 0:  // vertex 0
        location->pseudoNormal = cornerA->normal;
        SetFeature(location, scratch, nearest, 3, 0);
        break;
    case 1:  // vertex 1
        location->pseudoNormal = cornerB->normal;
        SetFeature(location, scratch, nearest, 3, 1);
        break;
    case 2:  // edge 0
        AddNeighbourPlane(location, nearest->links[0]);
        SetFeature(location, scratch, nearest, 2, 0);
        break;
    case 3:  // vertex 2
        location->pseudoNormal = cornerC->normal;
        SetFeature(location, scratch, nearest, 3, 2);
        break;
    case 4:  // edge 2
        AddNeighbourPlane(location, nearest->links[2]);
        SetFeature(location, scratch, nearest, 2, 2);
        break;
    case 5:  // edge 1
        AddNeighbourPlane(location, nearest->links[1]);
        SetFeature(location, scratch, nearest, 2, 1);
        break;
    default:
        break;
    }

    float side = _mm_cvtss_f32(Dot3(_mm_mul_ps(location->pseudoNormal, location->normal)));
    location->inside = side < 0.0f;
}
