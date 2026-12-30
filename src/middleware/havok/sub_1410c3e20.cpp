// name: hkpShapeShrinker::shrinkConvexVerticesShape  // src: LE_MAP (?shrinkConvexVerticesShape@hkpShapeShrinker@@SAPAVhkpConvexVerticesShape@@PAV2@MMMPBDVhkBool@@@Z, matched by unique string "The Center Of Mass seems to be outside the objec...")
// sub_1410c3e20: hkpShapeShrinker convex hull shrinker
#include "types/hkError.h"
#include "types/hkpConvexVerticesShape.h"
#include "types/hkpConvexVerticesConnectivity.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct RefObj {
    void* vftable;
};

struct HkArray {
    __m128* data;
    int size;
    int capacityAndFlags;
};

struct HkOstream {
    void* data[4];
};

__forceinline void freeHkArray(HkArray& arr, void** allocGlobal) {
    int cap = arr.capacityAndFlags;
    arr.size = 0;
    if (cap >= 0) {
        void* vtbl = *allocGlobal;
        (*(void(__fastcall**)(void**, void*, unsigned int))((char*)vtbl + 0x20))(
            allocGlobal, arr.data, (cap & 0x3FFFFFFF) << 4);
    }
}
}  // namespace

extern "C" void* DAT_1420bce08;
extern "C" char DAT_14325a850[];
extern "C" void* DAT_14325a898;
extern "C" float DAT_141867468;
extern "C" __m128 DAT_141b5c730;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141820e24;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" char* hkOstream_write_char_const(void* self, const char* str);  // 140aaf000
extern "C" char* hkOstream_write_af170(char* ostream, float f);  // 140aaf170
extern "C" char* hkpConvexVerticesShape_GetPlaneEquationsAddress(char* a);  // 140c3ac90
extern "C" void sub_1410c4340(void* connectivity, void* vertices, float radius, void* planes);
extern "C" __m128 hkpShapeShrinker_GetConvexCentre(void* a1, void* a2, __m128* a3);  // 1410c4630
extern "C" char* crt_shrinkConvexVerticesShape(hkpConvexVerticesShape* a1, float planeOffset, unsigned char a3);  // 1410c4840
extern "C" int hkpConvexVerticesConnectivityUtil_ensureConnectivity(hkpConvexVerticesShape* shape);  // 1410eed80
extern "C" void hkpAccurateInertiaTensorComputer_computeConvexHullMassProperties(void* vertices, float radius, void* result);  // 1410f0bb0

extern "C" hkpConvexVerticesShape* sub_1410c3e20(
    hkpConvexVerticesShape* shape /* src: GUESS (medium) */,
    float maxShrink /* src: GUESS (low) */,
    float shrinkScale /* src: GUESS (low) */,
    float maxRelDisp /* src: GUESS (low) */,
    const char* shapeName /* src: GUESS (low) */,
    unsigned char shrinkMode /* src: GUESS (low) */) {
    HkArray arr1;
    HkOstream stream;
    float dotTmp;
    // retail: ONE hkpMassProperties (0x50) at rsp0-0x2c8: {volume, mass} +0, centre of mass +0x10, inertia +0x20;
    // sub_1410f0bb0 fills all of it through &massProps
    struct {
        uint64_t massProps;
        uint64_t pad;
        __m128 comAndInertia[4];
    } mp;
    static_assert(sizeof(mp) == 0x50, "hkpMassProperties");
    uint64_t& massProps = mp.massProps;
    __m128* comAndInertia = mp.comAndInertia;
    massProps = 0;
    __m128 aabb[2];
    char msgBuf[552];

    __m128 zero = _mm_setzero_ps();
    comAndInertia[0] = zero;
    comAndInertia[1] = zero;
    comAndInertia[2] = zero;
    comAndInertia[3] = zero;

    arr1.data = nullptr;
    arr1.size = 0;
    arr1.capacityAndFlags = 0x80000000;

    shape->getOriginalVertices((char*)&arr1);
    if (arr1.size < 4) {
        hkErrStream_ctor(stream.data, msgBuf, 0x200);
        hkOstream_write_char_const(stream.data, "Shape shrinker does not support convex hull dimemsion less than 3");
        ((hkError*)hkSingleton_hkError_s_instance)->message(1, 0x17151, msgBuf, "Collide\\ShapeUtils\\ShapeShrinker\\hkpShapeShrinker.cpp", 0x2A4);
        hkOstream_dtor_aeed0(stream.data);
        freeHkArray(arr1, &hkContainerHeapAllocator_s_alloc);
        return nullptr;
    }

    struct StridedVerts {
        void* vertices;
        int numVertices;
        int stride;
    };
    StridedVerts* sv = (StridedVerts*)&stream;
    sv->vertices = arr1.data;
    sv->numVertices = arr1.size;
    sv->stride = 0x10;
    hkpAccurateInertiaTensorComputer_computeConvexHullMassProperties(sv, shape->radius, &massProps);
    freeHkArray(arr1, &hkContainerHeapAllocator_s_alloc);

    if (*(float*)&massProps == 0.0f) {
        return nullptr;
    }

    HkArray* planes = (HkArray*)hkpConvexVerticesShape_GetPlaneEquationsAddress((char*)shape);
    float minDist = kFloat_3p40282e38;
    intptr_t count = planes->size;
    if (count > 0) {
        __m128* p = planes->data;
        __m128 com = comAndInertia[0];
        __m128 negMask = kMask_AllS_copy3;
        do {
            __m128 plane = *p;
            __m128 prod = _mm_mul_ps(com, plane);
            ++p;
            __m128 w = _mm_shuffle_ps(plane, plane, 0xFF);
            __m128 z = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0xAA), w);
            __m128 xy = _mm_add_ss(_mm_shuffle_ps(prod, prod, 0x55), prod);
            __m128 sum = _mm_add_ps(z, xy);
            _mm_store_ss(&dotTmp, sum);
            __m128 negDist = _mm_xor_ps(_mm_load_ss(&dotTmp), negMask);
            minDist = _mm_cvtss_f32(_mm_min_ss(negDist, _mm_set_ss(minDist)));
            --count;
        } while (count != 0);
    }

    int medianAxis = 1;
    if (minDist < 0.0f) {
        hkErrStream_ctor(stream.data, msgBuf, 0x200);
        if (shapeName != nullptr) {
            char* s1 = hkOstream_write_char_const(stream.data, "Shape '");
            char* s2 = hkOstream_write_char_const(s1, shapeName);
            char* s3 = hkOstream_write_char_const(
                s2,
                "' : Center Of Mass seems to be outside the object. Looks like the convex hull of the object is corrupted. (");
            char* s4 = hkOstream_write_af170(s3, minDist);
            hkOstream_write_char_const(s4, ")");
            ((hkError*)hkSingleton_hkError_s_instance)->message(medianAxis, 0xABBA3475u, msgBuf, "Collide\\ShapeUtils\\ShapeShrinker\\hkpShapeShrinker.cpp", 0x2B8);
        } else {
            char* s1 = hkOstream_write_char_const(
                stream.data,
                "The Center Of Mass seems to be outside the object. Looks like the convex hull of the object is corrupted. (");
            char* s2 = hkOstream_write_af170(s1, minDist);
            hkOstream_write_char_const(s2, ")");
            ((hkError*)hkSingleton_hkError_s_instance)->message(medianAxis, 0xABBA3465u, msgBuf, "Collide\\ShapeUtils\\ShapeShrinker\\hkpShapeShrinker.cpp", 0x2BC);
        }
        hkOstream_dtor_aeed0(stream.data);
        minDist = 0.0f;
    }

    shape->getAabbImpl(hkTransformIdentity, 0.0f, aabb);

    __m128 extents = _mm_sub_ps(aabb[1], aabb[0]);
    *(__m128*)&stream = extents;
    float ex = _mm_cvtss_f32(extents);
    float ey = _mm_cvtss_f32(_mm_shuffle_ps(extents, extents, 0x55));
    float ez = ((float*)&stream)[2];

    if ((ex >= ey && ex <= ez) || (ex <= ey && ex >= ez)) {
        medianAxis = 0;
    } else if (!((ey >= ez && ey <= ex) || (ey <= ez && ey >= ex))) {
        medianAxis = 2;
    }

    float halfMinDist = minDist * kFloat_0p5_copy3;
    float shrinkRadius = (((float*)&stream)[medianAxis] * kFloat_0p5_copy3) * shrinkScale;
    shrinkRadius = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(shrinkRadius), _mm_set_ss(halfMinDist)));
    shrinkRadius = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(shrinkRadius), _mm_set_ss(maxShrink)));

    hkpConvexVerticesConnectivityUtil_ensureConnectivity(shape);
    hkpConvexVerticesShape* shrunkShape = (hkpConvexVerticesShape*)crt_shrinkConvexVerticesShape(shape, shrinkRadius, shrinkMode);
    if (!shrunkShape) {
        return nullptr;
    }

    float relDisp = _mm_cvtss_f32(hkpShapeShrinker_GetConvexCentre(shrunkShape, shape, comAndInertia));
    if (relDisp > maxRelDisp) {
        shrinkRadius = shrinkRadius * ((maxRelDisp * str_Fff) / relDisp);
        hkReferencedObject_RemoveReference((RefObj*)shrunkShape);
        shrunkShape = (hkpConvexVerticesShape*)crt_shrinkConvexVerticesShape(shape, shrinkRadius, shrinkMode);
        if (!shrunkShape) {
            return nullptr;
        }
    }

    shrunkShape->radius = shrinkRadius;
    HkArray* origPlanes = (HkArray*)hkpConvexVerticesShape_GetPlaneEquationsAddress((char*)shape);
    hkpConvexVerticesConnectivity* geom = shrunkShape->connectivity;
    if (origPlanes->size >= geom->numVerticesPerFace.size) {
        shrunkShape->setPlaneEquations((char*)origPlanes);
    } else {
        HkArray* arr2 = (HkArray*)&stream;
        arr2->data = nullptr;
        arr2->size = 0;
        arr2->capacityAndFlags = 0x80000000;
        shrunkShape->getOriginalVertices((char*)arr2);

        arr1.data = nullptr;
        arr1.size = 0;
        arr1.capacityAndFlags = 0x80000000;
        sub_1410c4340(shrunkShape->connectivity, arr2, shrunkShape->radius, &arr1);
        shrunkShape->setPlaneEquations((char*)&arr1);

        freeHkArray(arr1, &hkContainerHeapAllocator_s_alloc);
        arr1.data = nullptr;
        arr1.capacityAndFlags = 0x80000000;
        freeHkArray(*arr2, &hkContainerHeapAllocator_s_alloc);
    }

    return shrunkShape;
}
