// name: GASEnvironment::PopTryBlock  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.735, 1 matched callees agree; declared GASEnvironment::TryDescr GASEnvironment::PopTryBlock(void))
#include "types/GASEnvironment.h"
extern "C" void GArrayData_Resize_2dc40(void* arr, long long idx);  // 140d2dc40

#include <intrin.h>

namespace {
// Struct_140d2c910_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2c910_v4 {
    void* entries;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140d2c910_v4) == 0x8, "Struct_140d2c910_v4 layout");
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140d2c910(GASEnvironment* self, char* out) {
    long long n = *(int64_t*)&self->TryBlocks_Size;
    Struct_140d2c910_v4* tryStack = (Struct_140d2c910_v4*)&self->TryBlocks;
    __m128 x = _mm_loadu_ps((float*)((char*)tryStack->entries + n * 16 - 16));
    _mm_storeu_ps((float*)out, x);
    GArrayData_Resize_2dc40(tryStack, n - 1);
    return out;
}
