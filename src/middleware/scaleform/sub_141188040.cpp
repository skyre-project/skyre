// name: GRendererD3D1x_FillStyle::Apply  // src: GUESS (confidence: medium) (by the kind of fill sets the pixel shader, the colour, the textures and the texture matrices)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141188040: dispatches a state record a1 against actor/context a2 (state-transition handler).
#include "types/GRendererD3D1xImpl.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "d3d11_slots.h"

namespace {
// Struct_141188040_renderer_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141188040_renderer_h {
    unsigned char _pad_0[0x3D8];
    unsigned char blendStates[0x8];  // 3D8  src: GUESS (medium)
};
}

namespace {
// Struct_141188040_a0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_141188040_a0 {
    unsigned char _pad_0[0x240];
    void* plainShader;  // 240  src: GUESS (low)
    unsigned char _pad_248[0x8];
    void* textureShader;                       // 250  src: GUESS (medium)
    void* multiplyShader;                       // 258  src: GUESS (medium)
};
}

namespace {
// Struct_141188040_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141188040_a1 {
    unsigned char _pad_0[0xB];
    unsigned char colorAlpha[0x25];          // 0B  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long texture;                    // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141188040_a1) == 0x38, "Struct_141188040_a1 layout");
}

extern "C" char DAT_141829440[];
extern "C" int DAT_141aafc58[];

extern "C" void GRendererD3D1xImpl_ApplyFillTexture(void* self, void* p, int mode);  // 141188450
extern "C" void GRendererD3D1xImpl_ApplyPShaderCxform(GRendererD3D1xImpl* self, void* p);  // 1411887a0
extern "C" void GRendererD3D1xImpl_SetPixelShader(GRendererD3D1xImpl* self, int v);  // 14118ff70
extern "C" __int64 GRendererD3D1xImpl_ApplyColor(GRendererD3D1xImpl* self, unsigned int* p);  // 141188340

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_141188040(Struct_141188040_a1* self /* src: GUESS (medium) */, GRendererD3D1xImpl* renderer /* src: GUESS (medium) */) {
    unsigned int vertexFormat;
    __m128i blendFactor;
    int samplerIndex = 0;
    unsigned int unk720;
    __int64 result = 0;

    if (*((unsigned char*)self->colorAlpha) != 0xff || (int)renderer->blendMode > 1 || *(unsigned int*)self == 3)
        unk720 = renderer->blendMode;
    else
        unk720 = 0;

    if (renderer->device && !renderer->isSubmittingMask) {
        void* obj = renderer->deviceContext;
        blendFactor = *(const __m128i*)kVec4_1;
        unsigned int blendState = 0;
        if (unk720 < 0xF)
            blendState = unk720;
        ((void (*)(void*, void*, void*, int))(*(ID3D11DeviceContext_vtbl**)obj)->OMSetBlendState)(obj, ((void**)((Struct_141188040_renderer_h*)renderer)->blendStates)[(long long)kBlendModeToBlendStateIndex[blendState]], &blendFactor, -1);
    }

    if (*(unsigned int*)self == 1) {
        if (renderer->pixelShaderIndex != 1) {
            void* obj = renderer->deviceContext;
            ((void (*)(void*, void*, int, int))(*(ID3D11DeviceContext_vtbl**)obj)->PSSetShader)(obj, (void*)renderer->unk248, 0, 0);
            renderer->pixelShaderIndex = 1;
        }
        vertexFormat = ((unsigned int*)self)[2];
        return GRendererD3D1xImpl_ApplyColor(renderer, &vertexFormat);
    }

    if (*(unsigned int*)self == 2) {
        vertexFormat = ((unsigned int*)self)[2];
        result = GRendererD3D1xImpl_ApplyColor(renderer, &vertexFormat);
        if (self->texture != 0) {
            int e = renderer->blendMode;
            if (e == 3 || e == 6) {
                if (renderer->pixelShaderIndex != 3) {
                    void* obj = renderer->deviceContext;
                    ((void (*)(void*, void*, int, int))(*(ID3D11DeviceContext_vtbl**)obj)->PSSetShader)(obj, ((Struct_141188040_a0*)renderer)->multiplyShader, 0, 0);
                    renderer->pixelShaderIndex = 3;
                }
            } else if (renderer->pixelShaderIndex != 2) {
                void* obj = renderer->deviceContext;
                ((void (*)(void*, void*, int, int))(*(ID3D11DeviceContext_vtbl**)obj)->PSSetShader)(obj, ((Struct_141188040_a0*)renderer)->textureShader, 0, 0);
                renderer->pixelShaderIndex = 2;
            }
            GRendererD3D1xImpl_ApplyPShaderCxform(renderer, (unsigned int*)self + 3);
            GRendererD3D1xImpl_ApplyFillTexture(renderer, &self->texture, 0);
            return result;
        } else if (renderer->pixelShaderIndex != 0) {
            void* obj = renderer->deviceContext;
            ((void (*)(void*, void*, int, int))(*(ID3D11DeviceContext_vtbl**)obj)->PSSetShader)(obj, ((Struct_141188040_a0*)renderer)->plainShader, 0, 0);
            renderer->pixelShaderIndex = 0;
        }
        return result;
    }

    if (*(unsigned int*)self == 3) {
        int offset;
        if (self->texture != 0) {
            GRendererD3D1xImpl_ApplyFillTexture(renderer, &self->texture, 0);
            if (((unsigned int*)self)[1] - 1 <= 1) {
                offset = 0xD;
            } else {
                offset = 0xE;
                GRendererD3D1xImpl_ApplyFillTexture(renderer, (unsigned int*)self + 0x16, 1);
            }
        } else {
            samplerIndex = ((int)renderer->unk6B0 == 3);
            offset = samplerIndex + 0xB;
        }
        int e = renderer->blendMode;
        if (e == 3 || e == 6)
            offset += 4;
        GRendererD3D1xImpl_SetPixelShader(renderer, offset);
        GRendererD3D1xImpl_ApplyPShaderCxform(renderer, (unsigned int*)self + 3);
        return result;
    }

    return result;
}
