// name: GFxValue::ObjectInterface::GetCxform  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140cf54c0: lookup via sub_140d37030; on hit copies 32 bytes from result+0x38/+0x48 to a3 and returns 1.
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140cf54c0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf54c0_v4 {
    unsigned char _pad_0[0x38];
    float multiplyColor;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0xC];
    float addColor;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_140cf54c0_v4) == 0x4C, "Struct_140cf54c0_v4 layout");
}

namespace {
// Struct_140cf54c0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf54c0_a3 {
    unsigned char _pad_0[0x10];
    float addColor;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140cf54c0_a3) == 0x14, "Struct_140cf54c0_a3 layout");
}

extern "C" void* GFxCharacterHandle_ResolveCharacter(void* a, void* b);  // 140d37030

extern "C" char sub_140cf54c0(void** self, void* pdata, Struct_140cf54c0_a3* pcx) {
    Struct_140cf54c0_v4* character = (Struct_140cf54c0_v4*)GFxCharacterHandle_ResolveCharacter(pdata, *self);
    if (character) {
        __m128 x0 = _mm_loadu_ps(&character->multiplyColor);
        _mm_storeu_ps((float*)pcx, x0);
        __m128 x1 = _mm_loadu_ps(&character->addColor);
        _mm_storeu_ps(&pcx->addColor, x1);
        return 1;
    }
    return 0;
}
