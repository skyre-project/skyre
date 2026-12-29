// name: hkgpConvexHull::build_StridedVertices  // src: GUESS (confidence: medium) (copies vertices with another stride into 16-byte ones and calls the build function sub_1410f1270)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410f12b0: if stride==16 forward to sub_1410f1270; else pack strided 3-float elements into 16-byte slots, call sub_1410f1270, then release the temp buffer via vtable slot 4 of DAT_1420bce08.
#include "types/hkgpConvexHull.h"
#include <intrin.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

struct ArrData {
    void* ptr;
    int count;
    int cap;
};
struct SrcArr {
    unsigned int* data;
    int count;
    int stride;
};

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" unsigned int sub_1410f1270(void* a1, void* data, int count, void* direction, void* a4);
extern "C" char DAT_1420bce08[];

struct Opaque_1410f12b0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_1410f12b0_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" unsigned int sub_1410f12b0(hkgpConvexHull* self, SrcArr* object /* src: GUESS (low) */, Opaque_1410f12b0_a3* direction /* src: GUESS (medium) */, Opaque_1410f12b0_a4* config /* src: GUESS (low) */) {
    if (object->stride == 0x10)
        return sub_1410f1270(self, object->data, object->count, direction, config);
    unsigned int* data = object->data;
    int count = object->count;
    ArrData d;
    d.ptr = 0;
    d.count = 0;
    d.cap = 0x80000000u;
    if (count > 0)
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, &d, count, 16);
    d.count = count;
    if (object->count > 0) {
        int index = 0;
        long long off = 0;
        do {
            off += 0x10;
            ++index;
            *(__m128*)((char*)d.ptr + off - 0x10) = _mm_unpacklo_ps(
                _mm_unpacklo_ps(_mm_load_ss((const float*)data), _mm_load_ss((const float*)(data + 2))),
                _mm_unpacklo_ps(_mm_load_ss((const float*)(data + 1)), _mm_setzero_ps()));
            data = (unsigned int*)((char*)data + object->stride);
        } while (index < object->count);
    }
    count = d.count;
    void* p = count ? d.ptr : 0;
    unsigned int r = sub_1410f1270(self, p, count, direction, config);
    d.count = 0;
    if (d.cap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(d.ptr, (unsigned int)((unsigned int)(d.cap & 0x3fffffff) << 4));
    return r;
}
