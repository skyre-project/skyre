// name: BSGraphics::Renderer::Init  // src: GUESS (confidence: medium) (calls device/swap chain creation first, then state, constant buffer and depth stencil setup in seque)
// sub_141012e20: init sequence; conditional copy of globals; vtable dispatch via DAT_143330190.
#include "d3d11_slots.h"
#include "global_names.h"  // global names

namespace {
// Struct_141012e20_DAT_143330188: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141012e20_DAT_143330188 {
    unsigned char _pad_0[0x78];
    long long windowRenderView;                    // 78  src: GUESS (medium)
    long long windowResourceView;                    // 80  src: GUESS (medium)
    unsigned char _pad_88[0x9D0];
    long long frameBufferRenderView;                   // A58  src: GUESS (medium)
    long long frameBufferResourceView;                   // A60  src: GUESS (medium)
};
static_assert(sizeof(Struct_141012e20_DAT_143330188) == 0xA68, "Struct_141012e20_DAT_143330188 layout");
}

namespace {
// Struct_141012e20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141012e20_self {
    unsigned char _pad_0[0x2C];
    int hasSwapChain;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_141012e20_self) == 0x30, "Struct_141012e20_self layout");
}
extern "C" void Renderer_CreateDeviceAndSwapChain(void*);  // 141012060
extern "C" long long BSGraphics_CreateSwapChainRenderTarget(unsigned int);  // 141012480
extern "C" void BSGraphics_State_CreateBlendStates();  // 14102abd0
extern "C" void BSGraphics_Renderer_CreateDepthStencilStates();  // 14102b120
extern "C" void sub_14102b680();
extern "C" void BSGraphics_CreateRasterStateObjects();  // 14102b6c0
extern "C" void sub_14102b910();
extern "C" void BSGraphics_CreateDynamicConstantBuffers();  // 141012830
extern "C" void BSGraphics_Renderer_InitSharedBuffers();  // 141012ab0
extern "C" char* DAT_143330188;
extern "C" void (*DAT_143336380)();
extern "C" void* DAT_143330190;
extern "C" char DAT_141a74398[];

extern "C" long long sub_141012e20(Struct_141012e20_self* self /* src: GUESS (high) */) {
    void* out;  // src: GUESS (medium)
    Renderer_CreateDeviceAndSwapChain(self);
    if (self->hasSwapChain) {
        BSGraphics_CreateSwapChainRenderTarget(0);
        ((Struct_141012e20_DAT_143330188*)BSGraphics_pData)->frameBufferRenderView = ((Struct_141012e20_DAT_143330188*)BSGraphics_pData)->windowRenderView;
        ((Struct_141012e20_DAT_143330188*)BSGraphics_pData)->frameBufferResourceView = ((Struct_141012e20_DAT_143330188*)BSGraphics_pData)->windowResourceView;
    }
    {
        void (*f)() = g_BSGraphics_Renderer_ptr_3;  // src: GUESS (medium)
        if (f)
            f();
    }
    BSGraphics_State_CreateBlendStates();
    BSGraphics_Renderer_CreateDepthStencilStates();
    sub_14102b680();
    BSGraphics_CreateRasterStateObjects();
    sub_14102b910();
    BSGraphics_CreateDynamicConstantBuffers();
    BSGraphics_Renderer_InitSharedBuffers();
    {
        void* obj = BSGraphics_pDevice;  // src: GUESS (medium)
        ((void (*)(void*, void*, void**))(*(ID3D11Device_vtbl**)obj)->QueryInterface)(obj, Table_BSGraphics_Renderer_Init_12e20, &out);
    }
    return (*(long long (**)(void*, int))(*(char**)out + 0x60))(out, 2);
}
