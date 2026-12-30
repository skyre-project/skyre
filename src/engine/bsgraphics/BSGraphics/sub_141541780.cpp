// name: BSGraphics::Renderer::DispatchCompute  // src: GUESS (confidence: medium) (fills a constants vector, uploads it, then vcalls a dispatch with sizes shifted by 5 32-wide tiles, )
// sub_141541780: fills 4-float scratch from (a3,a4,1,0), calls setup helpers, vcall +0x60 on this->[8] with (a3>>5,a4>>5,1), then finalizes.
#include "global_names.h"  // global names

namespace {
// Struct_141541780_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141541780_self {
    unsigned char _pad_0[0x8];
    void* computeShader;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141541780_self) == 0x10, "Struct_141541780_self layout");
}
extern "C" char DAT_143331f40[];
extern "C" float DAT_141b5be28;
extern "C" long long BSGraphics_Renderer_SetComputeConstants(void* self, const void* data, unsigned int count);  // 141010570
extern "C" void BSGraphics_Renderer_SetCSUnorderedAccessTarget(void* self, unsigned int mode, int arg);  // 14100f930
extern "C" void BSGraphics_Renderer_CSSetStructuredBufferUAV(void* self, unsigned int mode, void* arg);  // 14100f660
extern "C" void BSGraphics_Renderer_ApplyState(void* self, char flag);  // 14100a050

extern "C" void sub_141541780(Struct_141541780_self* self /* src: GUESS (medium) */, int param /* src: GUESS (low) */,
                              int sizeX /* src: GUESS (low) */, int sizeY /* src: GUESS (low) */) {
    float scratch[4];  // src: GUESS (medium) 4-float vector: (sizeX, sizeY, const, 0)
    scratch[0] = sizeX;
    scratch[1] = sizeY;
    scratch[2] = kFloat_1_copy10;
    scratch[3] = 0.0f;
    // BSGraphics::CopyToLockedBuffer(renderer, scratch, 16 bytes)
    BSGraphics_Renderer_SetComputeConstants(BSGraphics_gRenderer, scratch, 0x10u);
    BSGraphics_Renderer_SetCSUnorderedAccessTarget(BSGraphics_gRenderer, 0, param);
    // Virtual call at vtable slot 0x60 on the object at self+8, passing sizes shifted down by 5
    (*(void (**)(void*, unsigned, unsigned, int))(*(char**)(self->computeShader) + 0x60))(
        self->computeShader, (unsigned)sizeX >> 5, (unsigned)sizeY >> 5, 1);
    BSGraphics_Renderer_CSSetStructuredBufferUAV(BSGraphics_gRenderer, 0, 0);
    // BSGraphics::Renderer::ApplyState
    BSGraphics_Renderer_ApplyState(BSGraphics_gRenderer, 0);
}
