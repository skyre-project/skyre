// name: hkpLinearParametricCurve::getPointsToDraw  // src: HAVOK_SDK (vtable slot 0xb of hkpLinearParametricCurve, declared by hkpParametricCurve: void getPointsToDraw(void* pathPoints))
// sub_140b73370: ensure out-buffer capacity (16-byte elements), set count, copy 16-byte chunks from self->data.
#include "types/hkpLinearParametricCurve.h"
#include <intrin.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b73370_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b73370_out {
    void* unk00;                        // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_140b73370_out) == 0x10, "Struct_140b73370_out layout");
}

extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140b73370(hkpLinearParametricCurve* self, Struct_140b73370_out* pathPoints /* name src: FO4_PDB */) {
    Struct_140b73370_out* out = pathPoints;
    if ((out->unk0C & 0x3FFFFFFF) < self->points.size) {
        if (out->unk0C >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(out->unk00, (unsigned int)((out->unk0C & 0x3FFFFFFF) << 4));
        int allocBytes = self->points.size << 4;
        out->unk00 = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&allocBytes);
        out->unk0C = allocBytes / 16;
    }
    char* result = (char*)out->unk00;
    long long n = self->points.size;
    out->unk08 = n;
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
