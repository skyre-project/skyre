// name: hkgpConvexHull::buildFromPlanes  // src: GUESS (confidence: low) (timer label "TtVertexEnumeration"; intersects plane triples, the points go to the hull builder sub_1410f12b0)
// sub_1410f17e0: intersects every pair of the given planes with one projection plane. Each intersection point that lies on
// or behind all other planes is collected, and the points are handed to the hull builder (-1 if fewer than three points).
#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// a plane as 4 floats (normal xyz, distance w); src: SHAPE (read with movaps, 0x10 stride)
struct alignas(16) Struct_1410f17e0_plane {
    float x;                            // 00
    float y;                            // 04
    float z;                            // 08
    float w;                            // 0C
};
static_assert(sizeof(Struct_1410f17e0_plane) == 0x10, "Struct_1410f17e0_plane layout");

// hkArray<hkVector4> header on the stack; src: SHAPE (data, size, capacity|flags, 0x80000000 = not owned)
struct Struct_1410f17e0_array {
    __m128* data;                       // 00
    int size;                           // 08
    int capacityAndFlags;               // 0C
};
static_assert(sizeof(Struct_1410f17e0_array) == 0x10, "Struct_1410f17e0_array layout");
static_assert(offsetof(Struct_1410f17e0_array, size) == 0x8, "size offset");
static_assert(offsetof(Struct_1410f17e0_array, capacityAndFlags) == 0xC, "capacity offset");

// strided view handed to sub_1410f12b0; src: SHAPE (data, count, stride 0x10)
struct Struct_1410f17e0_view {
    __m128* data;                       // 00
    int size;                           // 08
    int stride;                         // 0C
};
static_assert(sizeof(Struct_1410f17e0_view) == 0x10, "Struct_1410f17e0_view layout");

// per-thread timer stream; src: SHAPE (current at +8, end at +0x18)
struct Struct_1410f17e0_timerStream {
    unsigned char _pad_0[0x8];
    char* current;  // 08
    unsigned char _pad_10[0x8];
    char* end;  // 18
};
static_assert(offsetof(Struct_1410f17e0_timerStream, current) == 0x8, "current offset");
static_assert(offsetof(Struct_1410f17e0_timerStream, end) == 0x18, "end offset");

// one timer entry; src: SHAPE (name pointer, low 32 bits of the tick counter)
struct Struct_1410f17e0_timerEntry {
    const char* name;                   // 00
    unsigned int ticks;                 // 08
    unsigned int _pad_C;
};
static_assert(sizeof(Struct_1410f17e0_timerEntry) == 0x10, "Struct_1410f17e0_timerEntry layout");

// the heap allocator object; only its vtable is used; src: SHAPE
struct Struct_1410f17e0_allocator {
    void** vtbl;  // 00
};
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);

extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int count, int elemSize);  // 140aa36f0
extern "C" void hkArrayUtil_reserveMore(void* alloc, void* arr, int elemSize);  // 140aa3780
extern "C" int hkMatrix3_invert(__m128* columns, float epsilon);  // 140aaab90
extern "C" unsigned int hkgpConvexHull_build_StridedVertices(void* hull, Struct_1410f17e0_view* points, const Struct_1410f17e0_plane* plane, void* config);  // 1410f12b0

extern "C" unsigned long DAT_14325a8e0;  // timer TLS slot
extern "C" const char DAT_141a978d8[];  // "TtVertexEnumeration"
extern "C" const char DAT_1419c09c0[];  // timer end label
extern "C" float DAT_141829400;  // epsilon (FLT_EPSILON)
extern "C" Struct_1410f17e0_allocator DAT_1420bce08;  // heap allocator

namespace {
static __forceinline void TimerMark(const char* label) {
    Struct_1410f17e0_timerStream* stream = (Struct_1410f17e0_timerStream*)TlsGetValue(hkMonitorStream_m_instance);
    char* cur = stream->current;
    if (cur < stream->end) {
        Struct_1410f17e0_timerEntry* entry = (Struct_1410f17e0_timerEntry*)cur;
        entry->name = label;
        entry->ticks = __rdtsc();
        stream->current = cur + 0x10;
    }
}

static __forceinline float Lane1(__m128 v) { return _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55)); }
static __forceinline float Lane2(__m128 v) { return _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xAA)); }
}

extern "C" int sub_1410f17e0(void* hull /* src: GUESS (medium) */, const Struct_1410f17e0_plane* planes /* src: GUESS (high) */,
                             int count /* src: GUESS (high) */, const Struct_1410f17e0_plane* projectionPlane /* src: GUESS (medium) */,
                             void* config /* src: GUESS (low) */) {
    Struct_1410f17e0_array vertices;
    vertices.data = nullptr;
    vertices.size = 0;
    vertices.capacityAndFlags = 0x80000000;

    TimerMark(str_TtVertexEnumeration);

    int wanted = count * 3;
    int capacity = vertices.capacityAndFlags & 0x3FFFFFFF;
    if (capacity < wanted) {
        if (wanted < 2 * capacity)
            wanted = 2 * capacity;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &vertices, wanted, 0x10);
    }

    for (int i = 0; i < count; ++i) {
        alignas(16) float rhs[4];  // right side of the 3x3 system: minus the plane distances
        rhs[0] = -planes[i].w;
        for (int j = i + 1; j < count; ++j) {
            alignas(16) __m128 columns[3];
            rhs[1] = -planes[j].w;
            columns[0] = _mm_setr_ps(planes[i].x, planes[j].x, projectionPlane->x, 0.0f);
            columns[1] = _mm_setr_ps(planes[i].y, planes[j].y, projectionPlane->y, 0.0f);
            rhs[2] = -projectionPlane->w;
            columns[2] = _mm_setr_ps(planes[i].z, planes[j].z, projectionPlane->z, 0.0f);
            if (hkMatrix3_invert(columns, kFloat_1p192093em7) != 0)
                continue;  // the three planes do not meet in one point

            const __m128 r = _mm_load_ps(rhs);
            const __m128 point = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(r, r, 0x55), columns[1]), _mm_mul_ps(_mm_shuffle_ps(r, r, 0x00), columns[0])),
                _mm_mul_ps(_mm_shuffle_ps(r, r, 0xAA), columns[2]));

            bool inside = true;
            for (int k = 0; k < count; ++k) {
                if (k == i || k == j)
                    continue;
                const __m128 product = _mm_mul_ps(_mm_load_ps(&planes[k].x), point);
                const float side = (Lane2(product) + planes[k].w) + (Lane1(product) + _mm_cvtss_f32(product));
                if (side > kFloat_1p192093em7) {
                    inside = false;
                    break;
                }
            }
            if (!inside)
                continue;

            if (vertices.size == (vertices.capacityAndFlags & 0x3FFFFFFF))
                hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &vertices, 0x10);
            vertices.data[vertices.size] = point;
            ++vertices.size;
        }
    }

    TimerMark(str_Et);

    int result;
    if (vertices.size < 3) {
        result = -1;
    } else {
        Struct_1410f17e0_view view;
        view.size = vertices.size;
        view.data = vertices.data;
        view.stride = 0x10;
        result = hkgpConvexHull_build_StridedVertices(hull, &view, projectionPlane, config);
    }

    vertices.size = 0;
    if (vertices.capacityAndFlags >= 0) {
        typedef void (*FreeFn)(void* self, void* p, int numBytes);
        ((FreeFn)hkContainerHeapAllocator_s_alloc.vtbl[4])(&hkContainerHeapAllocator_s_alloc, vertices.data, (vertices.capacityAndFlags & 0x3FFFFFFF) << 4);
    }
    return result;
}
