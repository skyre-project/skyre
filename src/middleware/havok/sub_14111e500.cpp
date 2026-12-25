// name: postFilterVertices  // src: GUESS (confidence: medium) (name from our declaration in sub_141118930.cpp; Havok geometry hull vertex post filter)
// sub_14111e500: marks redundant hull vertices (w = 1): first the vertices lying on a hull edge between its two end points,
// then the vertices of the range whose surrounding face normals are all nearly the same (a flat vertex); reports whether any changed.
#include <cstdint>
#include <cstddef>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// one half edge of the hull; src: SHAPE (8-byte record, fields as this function uses them)
struct Struct_14111e500_edge {
    uint16_t vertex;                    // 00  // src: GUESS (confidence: high) (indexes the vertex array)
    uint16_t twin;                      // 02  // src: GUESS (confidence: medium) (opposite half edge, marked together with this one)
    uint16_t next;                      // 04  // src: GUESS (confidence: medium) (next edge of the face)
    uint16_t visited;                   // 06  // src: GUESS (confidence: high) (cleared before and after each pass, set to 1 when handled)
};
static_assert(sizeof(Struct_14111e500_edge) == 0x8, "Struct_14111e500_edge layout");

// the hull; src: SHAPE (havok::GeomHull in our declaration)
struct Struct_14111e500_hull {
    __m128* vertices;                   // 00  // src: GUESS (confidence: high) (w = 0 means kept, 1 means removed)
    Struct_14111e500_edge* edges;       // 08  // src: GUESS (confidence: high)
    int numEdges;                       // 10  // src: GUESS (confidence: high)
    unsigned char _pad_14[0x4];
};
static_assert(offsetof(Struct_14111e500_hull, edges) == 0x8, "edges");
static_assert(offsetof(Struct_14111e500_hull, numEdges) == 0x10, "numEdges");
static_assert(sizeof(Struct_14111e500_hull) == 0x18, "Struct_14111e500_hull layout");

// the tolerances; src: SHAPE (havok::GeomTolerances in our declaration)
struct Struct_14111e500_tolerances {
    bool enabled;  // 00  // src: GUESS (confidence: medium) (nothing is done when false)
    unsigned char _pad_1[0x7];
    float lineTolerance;                // 08  // src: GUESS (confidence: medium) (squared cross product limit)
    float planeTolerance;               // 0C  // src: GUESS (confidence: medium) (normal agreement limit)
};
static_assert(offsetof(Struct_14111e500_tolerances, lineTolerance) == 0x8, "lineTolerance");
static_assert(offsetof(Struct_14111e500_tolerances, planeTolerance) == 0xC, "planeTolerance");
static_assert(sizeof(Struct_14111e500_tolerances) == 0x10, "Struct_14111e500_tolerances layout");

// hkArray header; src: SHAPE (data, size, capacity and flags)
struct Struct_14111e500_array {
    void* data;                         // 00
    int size;                           // 08
    int capacityAndFlags;               // 0C
};
static_assert(sizeof(Struct_14111e500_array) == 0x10, "Struct_14111e500_array layout");
}

extern "C" void hkArrayUtil_reserveMore(void* alloc, void* arr, int elemSize);  // 140aa3780
extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int count, int elemSize);  // 140aa36f0

extern "C" void** DAT_1420bce08;  // the heap allocator object; its first qword is the vtable
extern "C" float DAT_141b5bdb0;  // 1e-6
extern "C" float DAT_141b5be60;  // 3.0
extern "C" float DAT_141b5be14;  // 0.5
extern "C" float DAT_141b5be28;  // 1.0

namespace {

const int kDontDeallocate = static_cast<int>(0x80000000u);

typedef void (*FreeFn)(void* alloc, void* p, int numBytes);

static __forceinline bool IsZeroW(float w) {
    // retail tests with ucomiss/jnz: unordered counts as equal
    return !(w < 0.0f) && !(w > 0.0f);
}

static __forceinline float Dot3(__m128 a, __m128 b) {
    __m128 p = _mm_mul_ps(a, b);
    float x = _mm_cvtss_f32(p);
    float y = _mm_cvtss_f32(_mm_shuffle_ps(p, p, 0x55));
    float z = _mm_cvtss_f32(_mm_shuffle_ps(p, p, 0xAA));
    return z + (y + x);
}

// a.zxy * b.yzx - a.yzx * b.zxy
static __forceinline __m128 Cross(__m128 a, __m128 b) {
    return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 0xD2), _mm_shuffle_ps(b, b, 0xC9)),
                      _mm_mul_ps(_mm_shuffle_ps(a, a, 0xC9), _mm_shuffle_ps(b, b, 0xD2)));
}

static __forceinline __m128 Normalized(__m128 v, float three, float half) {
    float lenSq = Dot3(v, v);
    float rs = _mm_cvtss_f32(_mm_rsqrt_ss(_mm_set_ss(lenSq)));
    float scale = (half * rs) * (three - (lenSq * rs) * rs);
    if (lenSq == 0.0f)
        scale = 0.0f;
    return _mm_mul_ps(v, _mm_set1_ps(scale));
}

static __forceinline void ClearArray(Struct_14111e500_array& arr, int elemSize) {
    arr.size = 0;
    if (arr.capacityAndFlags >= 0)
        ((FreeFn)hkContainerHeapAllocator_s_alloc[4])(&hkContainerHeapAllocator_s_alloc, arr.data, (arr.capacityAndFlags & 0x3FFFFFFF) * elemSize);
    arr.data = nullptr;
    arr.capacityAndFlags = kDontDeallocate;
}

static __forceinline void PushIndex(Struct_14111e500_array& arr, int value) {
    if (arr.size == (arr.capacityAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &arr, 4);
    ((int*)arr.data)[arr.size] = value;
    arr.size++;
}

static __forceinline void ClearVisited(Struct_14111e500_hull* hull) {
    for (int i = 0; i < hull->numEdges; ++i)
        hull->edges[i].visited = 0;
}

}  // namespace

extern "C" void sub_14111e500(Struct_14111e500_hull* hull /* src: GUESS (high) */, int first /* src: GUESS (high) */,
                              int last /* src: GUESS (high) */, const Struct_14111e500_tolerances* tolerances /* src: GUESS (high) */,
                              bool* haveChanged /* src: GUESS (high) */) {
    *haveChanged = false;
    if (!tolerances->enabled)
        return;

    Struct_14111e500_edge* edges = hull->edges;
    __m128* vertices = hull->vertices;

    ClearVisited(hull);

    // Pass 1: vertices lying on an edge line between the edge's extreme points are removed.
    const float minStart = kFloat_1em6_copy2;
    for (int e = 0; e < hull->numEdges; ++e) {
        Struct_14111e500_edge& edge = hull->edges[e];
        if (edge.visited == 1)
            continue;
        unsigned int twin = edge.twin;
        edge.visited = 1;
        edges[twin].visited = 1;
        int start = edge.vertex;
        int end = edges[twin].vertex;

        __m128 dir = _mm_sub_ps(vertices[end], vertices[start]);
        float minT = minStart;
        float maxT = Dot3(dir, dir);
        int lowIndex = start;
        int highIndex = end;
        Struct_14111e500_array between = {nullptr, 0, kDontDeallocate};

        if (end != start && IsZeroW(((float*)&vertices[start])[3]) && IsZeroW(((float*)&vertices[end])[3])) {
            for (int j = first; j < last + 1; ++j) {
                if (j == start || j == end || !IsZeroW(((float*)&vertices[j])[3]))
                    continue;
                __m128 d = _mm_sub_ps(vertices[j], vertices[start]);
                float t = Dot3(d, dir);
                __m128 c = Cross(d, dir);
                float crossSq = Dot3(c, c);
                if (crossSq >= tolerances->lineTolerance)
                    continue;
                if (!(t >= minT)) {
                    PushIndex(between, lowIndex);
                    minT = t;
                    lowIndex = j;
                } else if (t > maxT) {
                    PushIndex(between, highIndex);
                    maxT = t;
                    highIndex = j;
                } else {
                    PushIndex(between, j);
                }
            }
        }

        for (int k = 0; k < between.size; ++k) {
            int index = ((int*)between.data)[k];
            if (index != lowIndex && index != highIndex) {
                ((float*)&vertices[index])[3] = 1.0f;
                *haveChanged = true;
            }
        }
        ClearArray(between, 4);
    }

    ClearVisited(hull);

    if (last - first <= 2 || hull->numEdges <= 2)
        return;

    // Pass 2: a vertex whose surrounding face normals all agree lies in a plane and is removed.
    const float three = kFloat_3_copy2;
    const float half = kFloat_0p5_copy3;
    const float one = kFloat_1_copy10;
    float* w = &((float*)&vertices[first])[3];
    for (int i = first; i < last + 1; ++i, w += 4) {
        if (!IsZeroW(*w))
            continue;
        Struct_14111e500_array normals = {nullptr, 0, kDontDeallocate};
        for (int e = 0; e < hull->numEdges; ++e) {
            Struct_14111e500_edge& edge = hull->edges[e];
            if (edge.visited == 1 || edge.vertex != i)
                continue;
            edge.visited = 1;
            Struct_14111e500_edge* startEdge = &edges[hull->edges[e].twin];
            Struct_14111e500_edge* cur = startEdge;
            do {
                edges[cur->next].visited = 1;
                Struct_14111e500_edge* nextEdge = &edges[cur->next];
                __m128 corner = vertices[nextEdge->vertex];
                __m128 e0 = _mm_sub_ps(vertices[cur->vertex], corner);
                __m128 e1 = _mm_sub_ps(vertices[edges[nextEdge->next].vertex], corner);
                int slot = normals.size;
                int capacity = normals.capacityAndFlags & 0x3FFFFFFF;
                if (capacity < slot + 1) {
                    int count = slot + 1;
                    if (count < 2 * capacity)
                        count = 2 * capacity;
                    hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &normals, count, 0x10);
                }
                normals.size = normals.size + 1;
                ((__m128*)normals.data)[slot] = Normalized(Cross(e1, e0), three, half);
                cur = &edges[edges[cur->next].twin];
            } while (cur != startEdge);
        }

        if (normals.size > 0) {
            __m128* data = (__m128*)normals.data;
            __m128 sum = _mm_setzero_ps();
            for (int k = 0; k < normals.size; ++k)
                sum = _mm_add_ps(sum, data[k]);
            float planeTolerance = tolerances->planeTolerance;
            if (Dot3(sum, sum) > planeTolerance) {
                __m128 average = Normalized(sum, three, half);
                float limit = one - planeTolerance;
                bool planar = true;
                for (int k = 0; k < normals.size; ++k) {
                    if (!(Dot3(average, data[k]) >= limit)) {
                        planar = false;
                        break;
                    }
                }
                if (planar) {
                    *w = 1.0f;
                    *haveChanged = true;
                }
            }
        }
        ClearArray(normals, 0x10);
    }
}
