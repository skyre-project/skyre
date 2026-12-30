// name: hkgpConvexHull::expandByPlanarMargin  // src: FO4_PDB (?expandByPlanarMargin@hkgpConvexHull@@QEAA?AVhkBool@@M@Z, matching code, ; LE match by its unique string "Invalid dimemsions for that operation")
// sub_1410f1bd0: grows a convex hull by a margin. It builds a new point set from the hull and rebuilds the hull from it:
// a point becomes a small octahedron, a line a box around it, a plane two copies pushed out along the normal, and a
// volume its triangles pushed out along their planes. Writes true to *result when the new hull is three-dimensional.
#include <cstddef>
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// BuildConfig of the hull data, copied as a whole and handed to build; src: SHAPE (16 bytes copied with movups)
struct Struct_1410f1bd0_config {
    unsigned char unk00[0x10];
};
static_assert(sizeof(Struct_1410f1bd0_config) == 0x10, "Struct_1410f1bd0_config layout");

// the vertex the hull data points to at +0x28; src: SHAPE
struct Struct_1410f1bd0_vertex {
    unsigned char _pad_0[0x10];
    __m128 position;  // 10  // src: GUESS (confidence: medium) (the single point of a 0-dimensional hull)
};
static_assert(sizeof(Struct_1410f1bd0_vertex) == 0x20, "Struct_1410f1bd0_vertex layout");

// hkgpConvexHull's data block (self+0x10); src: SHAPE
struct Struct_1410f1bd0_hullData {
    Struct_1410f1bd0_config config;  // 00  // src: GUESS (confidence: medium) (passed to build as its config)
    unsigned char _pad_10[0x18];
    Struct_1410f1bd0_vertex* vertices;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x194];
    bool hasMassProperties;  // 1C4  // src: GUESS (confidence: medium) (buildMassProperties is redone when set)
    unsigned char _pad_1C5[0x1];
    bool hasIndices;  // 1C6  // src: GUESS (confidence: medium) (buildIndices is redone when set)
    unsigned char _pad_1C7[0x1];
};
static_assert(offsetof(Struct_1410f1bd0_hullData, vertices) == 0x28, "unk28");
static_assert(offsetof(Struct_1410f1bd0_hullData, hasMassProperties) == 0x1C4, "hasMassProperties");
static_assert(offsetof(Struct_1410f1bd0_hullData, hasIndices) == 0x1C6, "hasIndices");
static_assert(sizeof(Struct_1410f1bd0_hullData) == 0x1C8, "Struct_1410f1bd0_hullData layout");

// hkgpConvexHull, the part used here; src: SHAPE
struct Struct_1410f1bd0_hull {
    unsigned char _pad_0[0x10];
    Struct_1410f1bd0_hullData* data;  // 10
};
static_assert(sizeof(Struct_1410f1bd0_hull) == 0x18, "Struct_1410f1bd0_hull layout");

// hkArray<hkVector4>; src: SHAPE (data, size, capacity with flags; 0x80000000 = do not free)
struct Struct_1410f1bd0_points {
    __m128* data;                       // 00
    int size;                           // 08
    int capacityAndFlags;               // 0C
};
static_assert(sizeof(Struct_1410f1bd0_points) == 0x10, "Struct_1410f1bd0_points layout");

// strided vertex view handed to build; src: SHAPE
struct Struct_1410f1bd0_strided {
    const __m128* data;                 // 00
    int count;                          // 08
    int stride;                         // 0C
};
static_assert(sizeof(Struct_1410f1bd0_strided) == 0x10, "Struct_1410f1bd0_strided layout");

// hkErrStream on the stack; src: SHAPE (0x20 bytes before its buffer)
struct Struct_1410f1bd0_errStream {
    unsigned char unk00[0x20];
};
static_assert(sizeof(Struct_1410f1bd0_errStream) == 0x20, "Struct_1410f1bd0_errStream layout");
}

// Opaque_1410f1bd0_triangle: a hull triangle, only passed on; src: SHAPE
struct Opaque_1410f1bd0_triangle;
// Opaque_1410f1bd0_hullVertex: a hull vertex, only passed on; src: SHAPE
struct Opaque_1410f1bd0_hullVertex;

extern "C" void hkArrayUtil_reserve(void* allocator, Struct_1410f1bd0_points* array, int count, int elementSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void* allocator, Struct_1410f1bd0_points* array, int elementSize);  // 140aa3780
extern "C" void* hkErrStream_ctor(Struct_1410f1bd0_errStream* self, char* buffer, int size);  // 140aa6e90
extern "C" bool* hkVector4_isNormalized3(const __m128* vector, bool* result, float tolerance);  // 140aa7540
extern "C" void hkOstream_dtor_aeed0(Struct_1410f1bd0_errStream* self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(Struct_1410f1bd0_errStream* self, const char* text);  // 140aaf000
extern "C" int hkgpConvexHull_build_f1130(Struct_1410f1bd0_hull* self, const Struct_1410f1bd0_strided* points, const Struct_1410f1bd0_config* config);  // 1410f1130
extern "C" long long hkgpConvexHull_buildIndices(Struct_1410f1bd0_hull* self, float tolerance, bool flag);  // 1410f2f40
extern "C" int sub_1410f2fa0(Struct_1410f1bd0_hull* self);
extern "C" int hkgpConvexHull_getDimensions(Struct_1410f1bd0_hull* self);  // 1410f3230
extern "C" const __m128* hkgpConvexHull_getProjectionPlane(Struct_1410f1bd0_hull* self);  // 1410f34d0
extern "C" int hkgpConvexHull_getNumVertices(Struct_1410f1bd0_hull* self);  // 1410f36b0
extern "C" Opaque_1410f1bd0_hullVertex* hkgpConvexHull_getFirstVertex(Struct_1410f1bd0_hull* self);  // 1410f36c0
extern "C" Opaque_1410f1bd0_hullVertex* hkgpConvexHull_getNext_f37b0(Struct_1410f1bd0_hull* self, Opaque_1410f1bd0_hullVertex* vertex);  // 1410f37b0
extern "C" const __m128* hkgpConvexHull_getSourcePosition(Struct_1410f1bd0_hull* self, Opaque_1410f1bd0_hullVertex* vertex);  // 1410f3810
extern "C" int hkgpConvexHull_getNumTriangles(Struct_1410f1bd0_hull* self);  // 1410f3820
extern "C" Opaque_1410f1bd0_triangle* hkgpConvexHull_getFirstTriangle(Struct_1410f1bd0_hull* self);  // 1410f3830
extern "C" Opaque_1410f1bd0_triangle* hkgpConvexHull_getNext_f3920(Struct_1410f1bd0_hull* self, Opaque_1410f1bd0_triangle* triangle);  // 1410f3920
extern "C" __m128* hkgpConvexHull_getPlaneEquation(Struct_1410f1bd0_hull* self, __m128* plane, Opaque_1410f1bd0_triangle* triangle);  // 1410f3a10
extern "C" Opaque_1410f1bd0_hullVertex* hkgpConvexHull_getVertex(Struct_1410f1bd0_hull* self, Opaque_1410f1bd0_triangle* triangle, int index);  // 1410f3b80
extern "C" const __m128* sub_1410f4120(Struct_1410f1bd0_hull* self);
extern "C" void hkgpConvexHull_fetchPositions(Struct_1410f1bd0_hull* self, int flags, Struct_1410f1bd0_points* out);  // 1410f5070

extern "C" void* DAT_1420bce08;  // the heap allocator object; its first word is its vtable
extern "C" void* DAT_14325a898;  // the hkError handler
extern "C" float DAT_141b5be14;  // 0.5
extern "C" float DAT_141b5be60;  // 3.0
extern "C" float DAT_1417ed698;  // 1e-4, normalization tolerance
extern "C" float DAT_141a11ef0;  // tolerance for buildIndices
extern "C" __m128 DAT_1419ba680;  // a unit axis  // src: GUESS (confidence: low)
extern "C" __m128 DAT_1419ba7e0;  // another unit axis  // src: GUESS (confidence: low)
extern "C" __m128 DAT_1419ba4b0;  // zero vector  // src: GUESS (confidence: medium) (subtracted from to negate)
extern "C" const char DAT_141a978f0[];  // "Invalid dimemsions for that operation"
extern "C" const char DAT_141a97918[];  // "GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp"

namespace {

const int kDontDeallocateFlag = static_cast<int>(0x80000000u);

typedef void (*BufFreeFn)(void* allocator, void* data, int bytes);
typedef int (*ErrorMessageFn)(void* self, int type, int id, const char* text, const char* file, int line);

// hkArray::reserve
static __forceinline void Reserve(Struct_1410f1bd0_points* points, int count) {
    const int capacity = points->capacityAndFlags & 0x3FFFFFFF;
    if (capacity < count) {
        const int twice = capacity * 2;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, points, count < twice ? twice : count, sizeof(__m128));
    }
}

// hkArray::pushBack
static __forceinline void PushBack(Struct_1410f1bd0_points* points, __m128 value) {
    if (points->size == (points->capacityAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, points, sizeof(__m128));
    points->data[points->size++] = value;
}

// hkArray destructor: empties the array and frees its buffer unless it is not owned
static __forceinline void Release(Struct_1410f1bd0_points* points) {
    points->size = 0;
    if (points->capacityAndFlags >= 0)
        ((BufFreeFn)((void**)hkContainerHeapAllocator_s_alloc)[4])(&hkContainerHeapAllocator_s_alloc, points->data,
                                                                   (points->capacityAndFlags & 0x3FFFFFFF) * 16);
}

// rebuilds the hull from the points
static __forceinline int BuildFrom(Struct_1410f1bd0_hull* self, Struct_1410f1bd0_points* points,
                                   const Struct_1410f1bd0_config* config) {
    Struct_1410f1bd0_strided view;
    view.data = points->data;
    view.count = points->size;
    view.stride = sizeof(__m128);
    return hkgpConvexHull_build_f1130(self, &view, config);
}

// a x b
static __forceinline __m128 Cross(__m128 a, __m128 b) {
    const __m128 aYZX = _mm_shuffle_ps(a, a, 0xC9);
    const __m128 aZXY = _mm_shuffle_ps(a, a, 0xD2);
    return _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(b, b, 0xD2), aYZX), _mm_mul_ps(_mm_shuffle_ps(b, b, 0xC9), aZXY));
}

// |v|^2 in all lanes
static __forceinline __m128 LengthSquared3(__m128 v) {
    const __m128 squares = _mm_mul_ps(v, v);
    __m128 sum = _mm_add_ss(_mm_shuffle_ps(squares, squares, 0x55), squares);
    sum = _mm_add_ss(_mm_shuffle_ps(squares, squares, 0xAA), sum);
    return _mm_shuffle_ps(sum, sum, 0);
}

// v / |v| with one Newton step on rsqrt; a zero vector stays zero
static __forceinline __m128 Normalized3(__m128 v) {
    const __m128 lengthSq = LengthSquared3(v);
    const __m128 estimate = _mm_rsqrt_ss(lengthSq);
    const __m128 isZero = _mm_cmpeq_ss(lengthSq, _mm_setzero_ps());
    const __m128 refine = _mm_sub_ss(_mm_load_ss(&kFloat_3_copy2), _mm_mul_ss(_mm_mul_ss(lengthSq, estimate), estimate));
    const __m128 inverse = _mm_andnot_ps(isZero, _mm_mul_ss(_mm_mul_ss(_mm_load_ss(&kFloat_0p5_copy3), estimate), refine));
    return _mm_mul_ps(_mm_shuffle_ps(inverse, inverse, 0), v);
}

}  // namespace

extern "C" bool* sub_1410f1bd0(Struct_1410f1bd0_hull* self /* src: GUESS (high) */, bool* result /* src: GUESS (high) */,
                               float margin /* src: GUESS (high) */) {
    Struct_1410f1bd0_hullData* data = self->data;
    const float halfMargin = margin * kFloat_0p5_copy3;
    const bool hadIndices = data->hasIndices;
    const bool hadMassProperties = data->hasMassProperties;
    const Struct_1410f1bd0_config config = data->config;

    switch (hkgpConvexHull_getDimensions(self)) {
    case 0: {
        // A point: six points around it, one on each side of every axis.
        Struct_1410f1bd0_points points = {nullptr, 0, kDontDeallocateFlag};
        const __m128 position = data->vertices->position;
        Reserve(&points, 6);
        const int missing = 6 - points.size;
        __m128* fill = points.data + points.size;
        if (missing > 0) {
            fill[0] = position;
            __movsq(reinterpret_cast<unsigned long long*>(fill + 1), reinterpret_cast<const unsigned long long*>(fill),
                    static_cast<size_t>(missing - 1) * 2);
        }
        points.size = 6;
        points.data[0].m128_f32[0] = halfMargin + points.data[0].m128_f32[0];
        points.data[1].m128_f32[0] -= halfMargin;
        points.data[2].m128_f32[1] = halfMargin + points.data[2].m128_f32[1];
        points.data[3].m128_f32[1] -= halfMargin;
        points.data[4].m128_f32[2] = halfMargin + points.data[4].m128_f32[2];
        points.data[5].m128_f32[2] -= halfMargin;
        BuildFrom(self, &points, &config);
        Release(&points);
        break;
    }
    case 1: {
        // A line: both end points moved out along two directions across the line.
        Struct_1410f1bd0_points points = {nullptr, 0, kDontDeallocateFlag};
        Reserve(&points, 10);
        hkgpConvexHull_fetchPositions(self, 0, &points);
        const __m128 start = points.data[0];
        const __m128 end = points.data[1];
        const __m128 direction = _mm_sub_ps(end, start);
        const __m128 crossA = Cross(direction, kVec4_1_copy3);
        const __m128 crossB = Cross(direction, kVec4_1_0_0_0_copy2);
        const __m128 useB = _mm_cmplt_ps(LengthSquared3(crossA), LengthSquared3(crossB));
        const __m128 side = _mm_or_ps(_mm_and_ps(useB, crossB), _mm_andnot_ps(useB, crossA));
        const __m128 up = Cross(direction, side);
        const __m128 half4 = _mm_set1_ps(halfMargin);
        const __m128 sideOffset = _mm_mul_ps(Normalized3(side), half4);
        const __m128 upOffset = _mm_mul_ps(Normalized3(up), half4);
        PushBack(&points, _mm_add_ps(sideOffset, start));
        PushBack(&points, _mm_sub_ps(start, sideOffset));
        PushBack(&points, _mm_add_ps(upOffset, start));
        PushBack(&points, _mm_sub_ps(start, upOffset));
        PushBack(&points, _mm_add_ps(sideOffset, end));
        PushBack(&points, _mm_sub_ps(end, sideOffset));
        PushBack(&points, _mm_add_ps(upOffset, end));
        PushBack(&points, _mm_sub_ps(end, upOffset));
        BuildFrom(self, &points, &config);
        Release(&points);
        break;
    }
    case 2: {
        // A plane: every vertex moved out along the normal to both sides.
        Struct_1410f1bd0_points points = {nullptr, 0, kDontDeallocateFlag};
        const __m128 centroid = *sub_1410f4120(self);
        const __m128 normal = *hkgpConvexHull_getProjectionPlane(self);
        Reserve(&points, 3 * hkgpConvexHull_getNumVertices(self));
        hkgpConvexHull_fetchPositions(self, 0, &points);
        for (Opaque_1410f1bd0_hullVertex* vertex = hkgpConvexHull_getFirstVertex(self); vertex; vertex = hkgpConvexHull_getNext_f37b0(self, vertex)) {
            const __m128 margin4 = _mm_set1_ps(margin);
            const __m128 upOffset = _mm_mul_ps(margin4, normal);
            const __m128* position = hkgpConvexHull_getSourcePosition(self, vertex);
            PushBack(&points, _mm_add_ps(upOffset, *position));
            const __m128 negated = _mm_sub_ps(kVec4_Zero, margin4);
            const __m128 down = _mm_shuffle_ps(negated, negated, 0);
            PushBack(&points, _mm_add_ps(_mm_mul_ps(down, normal), *position));
        }
        if (BuildFrom(self, &points, &config) == 3) {
            Release(&points);
            break;
        }
        // Still flat: rebuild from the centroid alone and expand that instead.
        points.size = 0;
        PushBack(&points, centroid);
        BuildFrom(self, &points, &config);
        sub_1410f1bd0(self, result, margin);
        Release(&points);
        return result;
    }
    case 3: {
        // A volume: the corners of every triangle moved out along its plane.
        Struct_1410f1bd0_points points = {nullptr, 0, kDontDeallocateFlag};
        Reserve(&points, 6 * hkgpConvexHull_getNumTriangles(self));
        hkgpConvexHull_fetchPositions(self, 0, &points);
        for (Opaque_1410f1bd0_triangle* triangle = hkgpConvexHull_getFirstTriangle(self); triangle; triangle = hkgpConvexHull_getNext_f3920(self, triangle)) {
            __m128 plane;
            hkgpConvexHull_getPlaneEquation(self, &plane, triangle);
            bool isNormalized;
            if (!*hkVector4_isNormalized3(&plane, &isNormalized, kFloat_0p0001))
                continue;
            const __m128 margin4 = _mm_set1_ps(margin);
            for (int i = 0; i < 3; ++i) {
                const __m128* position = hkgpConvexHull_getSourcePosition(self, hkgpConvexHull_getVertex(self, triangle, i));
                PushBack(&points, _mm_add_ps(_mm_mul_ps(plane, margin4), *position));
            }
        }
        BuildFrom(self, &points, &config);
        Release(&points);
        break;
    }
    default: {
        char message[0x200];
        Struct_1410f1bd0_errStream stream;
        hkErrStream_ctor(&stream, message, 0x200);
        hkOstream_write_char_const(&stream, str_InvalidDimemsionsForThatOperation);
        void** handlerVtbl = *static_cast<void***>(hkSingleton_hkError_s_instance);
        if (((ErrorMessageFn)handlerVtbl[3])(hkSingleton_hkError_s_instance, 3, 0x172cdf48, message, str_GeometryProcessingConvexHull, 0x18f))
            __debugbreak();
        hkOstream_dtor_aeed0(&stream);
        break;
    }
    }

    if (hkgpConvexHull_getDimensions(self) == 3) {
        if (hadIndices)
            hkgpConvexHull_buildIndices(self, kFloat_0p99999, false);
        if (hadMassProperties)
            sub_1410f2fa0(self);
        *result = true;
    } else {
        *result = false;
    }
    return result;
}
