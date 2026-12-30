// name: GFxValue::ObjectInterface::SetCxform  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cf72d0: lookup via sub_140d37030; on success copy 32 bytes from a3 into the object, call vslot 1 and vslot 8 (arg 0), return 1.
#include <intrin.h>

namespace {
// Struct_140cf72d0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf72d0_a3 {
    unsigned char _pad_0[0x10];
    float addColor;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140cf72d0_a3) == 0x14, "Struct_140cf72d0_a3 layout");
}

namespace {
// Struct_140cf72d0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf72d0_v4 {
    unsigned char _pad_0[0x38];
    float multiplyColor;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0xC];
    float addColor;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_140cf72d0_v4) == 0x4C, "Struct_140cf72d0_v4 layout");
}

extern "C" void* GFxCharacterHandle_ResolveCharacter(void* a, void* b);  // 140d37030

extern "C" char sub_140cf72d0(void** self, void* pdata, Struct_140cf72d0_a3* colorTransform /* src: GUESS (medium) */) {
    Struct_140cf72d0_v4* character = (Struct_140cf72d0_v4*)GFxCharacterHandle_ResolveCharacter(pdata, *self);
    char* savedCharacter = (char*)character;
    if (character) {
        _mm_storeu_ps(&character->multiplyColor, _mm_loadu_ps((const float*)colorTransform));
        _mm_storeu_ps(&character->addColor, _mm_loadu_ps(&colorTransform->addColor));
        (*(void (**)(void*))(*(char**)character + 0x8))(character);
        (*(void (**)(void*, int))(*(char**)savedCharacter + 0x40))(savedCharacter, 0);
        return 1;
    }
    return 0;
}
