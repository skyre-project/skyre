// hkaNURBS: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkaNURBS.h
#include "types/hkaNURBS.h"
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
// Opaque_140cb1a70_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cb1a70_elem;
extern "C" void* DAT_1420bce08;
extern "C" char* hkaNURBS_ControlPoint_ctor(void* a, float b, float c, float d, float e);
extern "C" char* hkaNURBS_ControlPoint_at_b2090(void* a, void* b);
extern "C" void hkaNURBS_ApproximateCurve_b28b0(int lastPoint, const void* points, const void* parameters, int degree, float tolerance, void* lastControlPoint, void* knots, void* controlPoints);
// 140cb28b0
namespace {

struct Vec4 {
    float v[4];
    __forceinline Vec4() {
        hkaNURBS_ControlPoint_ctor(this, 0.0f, 0.0f, 0.0f, 0.0f);
    }
};

struct HkArrVec4 {
    Vec4* data;
    int size;
    int capAndFlags;
};

struct HkArrFloat {
    float* data;
    int size;
    int capAndFlags;
};

__forceinline void* hkBufAlloc(int& reqBytes) {
    void*(__fastcall * fn)(void*, int*) = *(void*(__fastcall**)(void*, int*))((char*)hkContainerHeapAllocator_s_alloc + 0x18);
    return fn(&hkContainerHeapAllocator_s_alloc, &reqBytes);
}

__forceinline void hkBufFree(void* p, int bytes) {
    void(__fastcall * fn)(void*, void*, int) = *(void(__fastcall**)(void*, void*, int))((char*)hkContainerHeapAllocator_s_alloc + 0x20);
    fn(&hkContainerHeapAllocator_s_alloc, p, bytes);
}

}
// Opaque_140cb3290_d: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cb3290_d;
struct ArrData;
namespace {
struct FloatArray {
    float* data;
    uint32_t size;
    uint32_t cap;
};

struct Vec4_140cb3290 {
    float v[4];
};

struct VecArray {
    Vec4_140cb3290* data;
};
}
extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);
extern "C" void* hkaNURBS_ControlPoint_minus(void* pointIn, void* pointOut, void* a3);
extern "C" float hkaNURBS_ControlPoint_length(void* a);
namespace {
struct DwordArray {
    uint32_t* data;
    int32_t size;
};
}

// sub_140cb1a70  name: hkaNURBS::ApproximateCurve  // src: LE_MAP (?ApproximateCurve@hkaNURBS@@SAXHPBMPBVhkVector4@@HMPAHPAM2PAV2@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (name key); FO4 side agrees: Diaphora SE-FO4 run 2)
// sub_140cb1a70: builds hkArray buffers of 4-float vectors and float knots, invokes spline builder sub_140cb28b0, and unpacks results
// static
void hkaNURBS::ApproximateCurve(int count, const float* inKnots, const float* inPoints, int degree, float tolerance, int* outNumKnots, float* outKnots, int* outNumPoints, float* outPoints) {
    SKD_FN(140cb1a70);
    int degOrig = degree;

    Vec4* ptsBuf;
    int ptsCap;
    if (count) {
        int req = count * 16;
        ptsBuf = (Vec4*)hkBufAlloc(req);
        ptsCap = req / 16;
    } else {
        ptsBuf = nullptr;
        ptsCap = 0;
    }

    HkArrVec4 inPtsArr;
    inPtsArr.data = ptsBuf;
    inPtsArr.size = count;
    int ptsCapFlags = ptsCap ? ptsCap : (int)0x80000000u;
    inPtsArr.capAndFlags = ptsCapFlags;

    for (int i = 0; i < count; ++i) {
        if (&ptsBuf[i]) {
            new (&ptsBuf[i]) Vec4();
        }
    }

    float* knotsBuf;
    int knotsCap;
    if (count) {
        int req = count * 4;
        knotsBuf = (float*)hkBufAlloc(req);
        knotsCap = req / 4;
    } else {
        knotsBuf = nullptr;
        knotsCap = 0;
    }

    HkArrFloat inKnotsArr;
    inKnotsArr.data = knotsBuf;
    inKnotsArr.size = count;
    int knotsCapFlags = knotsCap ? knotsCap : (int)0x80000000u;
    inKnotsArr.capAndFlags = knotsCapFlags;

    for (int i = 0; i < count; ++i) {
        knotsBuf[i] = inKnots[i];
        *(float*)hkaNURBS_ControlPoint_at_b2090(&ptsBuf[i], nullptr) = inPoints[i * 4 + 0];
        *(float*)hkaNURBS_ControlPoint_at_b2090(&ptsBuf[i], (char*)1) = inPoints[i * 4 + 1];
        *(float*)hkaNURBS_ControlPoint_at_b2090(&ptsBuf[i], (char*)2) = inPoints[i * 4 + 2];
        *(float*)hkaNURBS_ControlPoint_at_b2090(&ptsBuf[i], (char*)3) = inPoints[i * 4 + 3];
    }

    HkArrVec4 outPtsArr;
    outPtsArr.data = nullptr;
    outPtsArr.size = 0;
    outPtsArr.capAndFlags = 0x80000000u;

    HkArrFloat outKnotsArr;
    outKnotsArr.data = nullptr;
    outKnotsArr.size = 0;
    outKnotsArr.capAndFlags = 0x80000000u;

    hkaNURBS_ApproximateCurve_b28b0(
        count - 1,
        &inPtsArr,
        &inKnotsArr,
        degOrig,
        tolerance,
        &degree,
        &outKnotsArr,
        &outPtsArr);

    *outNumPoints = degree + 1;
    *outNumKnots = degree + 2 + degOrig;

    for (int i = 0; i < *outNumPoints; ++i) {
        Opaque_140cb1a70_elem* elem = (Opaque_140cb1a70_elem*)&outPtsArr.data[i];
        outPoints[i * 4 + 0] = *(float*)hkaNURBS_ControlPoint_at_b2090(elem, nullptr);
        outPoints[i * 4 + 1] = *(float*)hkaNURBS_ControlPoint_at_b2090(elem, (char*)1);
        outPoints[i * 4 + 2] = *(float*)hkaNURBS_ControlPoint_at_b2090(elem, (char*)2);
        outPoints[i * 4 + 3] = *(float*)hkaNURBS_ControlPoint_at_b2090(elem, (char*)3);
    }

    for (int i = 0; i < *outNumKnots; ++i) {
        outKnots[i] = outKnotsArr.data[i];
    }

    outKnotsArr.size = 0;
    if (outKnotsArr.capAndFlags >= 0) {
        hkBufFree(outKnotsArr.data, (outKnotsArr.capAndFlags & 0x3FFFFFFF) * 4);
    }
    outKnotsArr.data = nullptr;
    outKnotsArr.capAndFlags = 0x80000000u;

    outPtsArr.size = 0;
    if (outPtsArr.capAndFlags >= 0) {
        hkBufFree(outPtsArr.data, (outPtsArr.capAndFlags & 0x3FFFFFFF) * 16);
    }
    outPtsArr.data = nullptr;
    outPtsArr.capAndFlags = 0x80000000u;

    if (knotsCapFlags >= 0) {
        hkBufFree(knotsBuf, (knotsCapFlags & 0x3FFFFFFF) * 4);
    }

    if (ptsCapFlags >= 0) {
        hkBufFree(ptsBuf, (ptsCapFlags & 0x3FFFFFFF) * 16);
    }
}

// sub_140cb3290  name: hkaNURBS::ChordLengthParameterization  // src: FO4_PDB (hkaNURBS::ChordLengthParameterization, grow rv6 G1)
// sub_140cb3290: computes normalized cumulative chord lengths into a float array
// static
void hkaNURBS::ChordLengthParameterization(int count, void* pts__p, void* out__p) {
    SKD_FN(140cb3290);
    VecArray* pts = (VecArray*)pts__p;
    FloatArray* out = (FloatArray*)out__p;
    int cap = out->cap & 0x3FFFFFFF;
    int req = count + 1;
    if (cap < req) {
        int newCap = req;
        if (req < cap * 2)
            newCap = cap * 2;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, out, newCap, 4);
    }
    out->size = req;
    out->data[0] = 0.0f;

    for (int i = 1; i <= count; ++i) {
        Vec4_140cb3290 diff;
        float* base = out->data;
        Opaque_140cb3290_d* d = (Opaque_140cb3290_d*)hkaNURBS_ControlPoint_minus(&pts->data[i], &diff, pts->data[i - 1].v);
        base[i] = hkaNURBS_ControlPoint_length(d) + base[i - 1];
    }

    for (int i = 1; i < count; ++i) {
        out->data[i] = out->data[i] / out->data[count];
    }
    out->data[count] = 1.0f;
}

// sub_140cb6910  name: hkaNURBS::Find  // src: FO4_PDB (order: between 140cb5590 and 140cb6970; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 86, here 86)
// sub_140cb6910: binary search interval index for float value in sorted float array
// static
int hkaNURBS::Find(float val, float** arrPtr, int maxIdx) {
    SKD_FN(140cb6910);
    float* arr = *arrPtr;
    int low = 0;
    int mid = maxIdx / 2;
    if (val > arr[maxIdx])
        return maxIdx + 1;
    if (val <= arr[0])
        return 0;
    while (mid != low) {
        if (val > arr[mid])
            low = mid;
        else
            maxIdx = mid;
        mid = (maxIdx + low) / 2;
    }
    return maxIdx;
}

// sub_140cb7ad0  name: hkaNURBS::Remove  // src: FO4_PDB (order: between 140cb77d0 and 140cb7d60; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 66, here 65)
// locals: src: GUESS (confidence: high) (named from their use)
// Ordered removal of a 32-bit element at index index from the array descriptor at list.
// static
uint32_t* hkaNURBS::Remove(int index /* src: GUESS (high) */, void* a2__p) {
    SKD_FN(140cb7ad0);
    DwordArray* list = (DwordArray*)a2__p;
    int bytes = (--list->size - index) * 4;
    uint32_t* dst = list->data + index;
    uint32_t* src = dst + 1;
    if (bytes > 0) {
        do {
            *dst++ = *src++;
            bytes -= 4;
        } while (bytes > 0);
    }
    return dst;
}
