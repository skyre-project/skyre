// name: hkArray_AssignFromSourceAndSwap  // src: GUESS (confidence: low) (builds a temp hkArray from src, calls a helper, swaps dst's buffer with the result, frees old buffer)
// sub_1410ec430: swap array header via sub_141113320, then release both old buffers through the allocator vtable (+0x20).
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_1410ec430_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410ec430_ctx;

extern "C" void* hkGeometryUtility_CreateConvexGeometry(void* points, void* geometryOut, void* planes);  // 141113320
extern "C" char DAT_1420bce08[];

namespace {
struct Arr {
    void* data;
    int count;
    int cap;
};

struct Scope {
    Arr* a;
    Scope(Arr* x) : a(x) {}
    ~Scope() { a->count = 0; }
};
}

extern "C" long long sub_1410ec430(clib::BSTArray<void>* src /* src: GUESS (low) */, Opaque_1410ec430_ctx* ctx /* src: GUESS (low) */, clib::BSTArray<void>* dst /* src: GUESS (low) */) {
    Arr srcArr;  // src: GUESS (medium)
    srcArr.data = src->data;
    srcArr.count = src->capacity;
    srcArr.cap = 0x10;

    // ONE 0x20 object (retail [rbp-0x28..-0x8]): sub_141113320 -> sub_1410f5300 fills both arrays (+0x0, +0x10)
    struct {
        Arr a;
        Arr b;
    } out;  // src: GUESS (medium)
    static_assert(sizeof(out) == 0x20, "retail size");
    Arr& outA = out.a;  // src: GUESS (medium)
    outA.data = 0;
    outA.count = 0;
    outA.cap = 0x80000000u;

    Arr& outB = out.b;  // src: GUESS (medium)
    outB.data = 0;
    outB.count = 0;
    outB.cap = 0x80000000u;

    {
        Scope g(&outB);  // src: GUESS (medium)
        hkGeometryUtility_CreateConvexGeometry(&srcArr, &out, ctx);

        void* tmpData = dst->data;  // src: GUESS (medium)
        dst->data = outA.data;
        outA.data = tmpData;
        int tmpCount = dst->capacity;  // src: GUESS (medium)
        dst->capacity = outA.count;
        outA.count = tmpCount;
        int tmpCap = dst->pad0C;  // src: GUESS (medium)
        dst->pad0C = outA.cap;
        outA.cap = tmpCap;

        // release old buffer of outB (count reset happens in Scope dtor too)
        outB.count = 0;
        long long result = (unsigned int)outB.cap;  // src: GUESS (low)
        if (outB.cap >= 0) {
            result = ((long long (*)(void*, void*, unsigned int))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
                hkContainerHeapAllocator_s_alloc, outB.data, (static_cast<unsigned int>(outB.cap & 0x3fffffff)) << 4);
            tmpCap = outA.cap;
            tmpData = outA.data;
        }
        outB.data = 0;
        outB.cap = 0x80000000u;
        outA.count = 0;
        if (tmpCap >= 0)
            return ((long long (*)(void*, void*, unsigned int))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
                hkContainerHeapAllocator_s_alloc, tmpData, (static_cast<unsigned int>(tmpCap & 0x3fffffff)) << 4);
        return result;
    }
}
