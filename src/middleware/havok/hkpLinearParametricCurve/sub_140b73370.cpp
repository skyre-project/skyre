// name: hkpLinearParametricCurve::getPointsToDraw  // src: HAVOK_SDK (vtable slot 0xb of hkpLinearParametricCurve, declared by hkpParametricCurve: void getPointsToDraw(void* pathPoints))
// sub_140b73370: ensure out-buffer capacity (16-byte elements), set count, copy 16-byte chunks from self->data.
#include "types/hkpLinearParametricCurve.h"
#include "types/_nested.h"
#include <intrin.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140b73370(hkpLinearParametricCurve* self, clib::hkArray* pathPoints /* name src: FO4_PDB */) {
    clib::hkArray* out = pathPoints;
    if ((out->capacityAndFlags & 0x3FFFFFFF) < self->points.size) {
        if (out->capacityAndFlags >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(out->data, (unsigned int)((out->capacityAndFlags & 0x3FFFFFFF) << 4));
        int allocBytes = self->points.size << 4;
        out->data = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&allocBytes);
        out->capacityAndFlags = allocBytes / 16;
    }
    char* result = (char*)out->data;
    long long n = self->points.size;
    out->size = n;
    if ((int)n > 0) {
        __int64 v6 = (long long)self->points.data - (__int64)result;
        do {
            *(__m128*)result = *(__m128*)(result + v6);
            result += 16;
            --n;
        } while (n);
    }
    return result;
}
