// name: GRendererD3D1x::DrawBlurRect  // src: SCALEFORM_SDK (GRenderer.h: slot 44 of GRenderer is DrawBlurRect(GTexture*, const GRectF& srcRect, const GRectF& destRect, const BlurFilterParams&, bool isLast); vtbl_141ab7768 slot 44 is this)
// sub_14118a100: draws a blur, shadow or glow of a texture in passes. Every pass but the last draws into a temporary
// render target, and the next pass reads that; the last one draws into the current target at `destination`. Big blurs are
// split into a horizontal and a vertical pass each. The pixel shader of a pass and its constants come from the filter's mode.
#include <math.h>
#include <string.h>
#include <intrin.h>
#include "d3d11_slots.h"
#include "gfx_filter.h"
#include "global_names.h"  // global names

namespace {
struct Struct_14118a100_texture;

// Struct_14118a100_textureVtbl: GTextureD3D1x's; src: SHAPE
struct Struct_14118a100_textureVtbl {
    void (*Destroy)(Struct_14118a100_texture* self, unsigned flags);  // 00
    void* slots01[15];                                                // 08
    void (*Bind)(Struct_14118a100_texture* self, unsigned stage, int wrap, int sample, bool useMipmaps);  // 80  src: GUESS (high)
};

// Struct_14118a100_texture: GTextureD3D1x; src: SHAPE
struct Struct_14118a100_texture {
    const Struct_14118a100_textureVtbl* vtbl;  // 00
    volatile long refCount;                    // 08
    unsigned char _pad_0C[0x2C];
    unsigned width;                     // 38
    unsigned height;                    // 3C
};
static_assert(offsetof(Struct_14118a100_texture, width) == 0x38 && offsetof(Struct_14118a100_texture, height) == 0x3C, "Struct_14118a100_texture layout");

struct Struct_14118a100_renderer;

// Struct_14118a100_rendererVtbl: GRenderer's, slots by GRenderer.h; src: SHAPE
struct Struct_14118a100_rendererVtbl {
    void* slots00[9];                                          // 00
    void (*PopRenderTarget)(Struct_14118a100_renderer* self);  // 48
    Struct_14118a100_texture* (*PushTempRenderTarget)(Struct_14118a100_renderer* self, const float* frameRect, unsigned width,
                                                      unsigned height, bool wantStencil);  // 50
};

// Struct_14118a100_vertices: the dynamic vertex buffer of the renderer; src: SHAPE
struct Struct_14118a100_vertices {
    void* unk00;                        // 00
    void* context;                      // 08  ID3D11DeviceContext
    unsigned char _pad_10[0x30];
    void* buffer;  // 40  ID3D11Buffer
    unsigned char _pad_48[0x1C];
    unsigned offset;                    // 64
    unsigned firstVertex;               // 68  of the vertices locked last
    unsigned char _pad_6C[0x4];
    unsigned stride;  // 70
};
static_assert(offsetof(Struct_14118a100_vertices, buffer) == 0x40 && offsetof(Struct_14118a100_vertices, offset) == 0x64 &&
                  offsetof(Struct_14118a100_vertices, firstVertex) == 0x68 && offsetof(Struct_14118a100_vertices, stride) == 0x70,
              "Struct_14118a100_vertices layout");

// Struct_14118a100_renderer: GRendererD3D1x; src: SHAPE
struct Struct_14118a100_renderer {
    const Struct_14118a100_rendererVtbl* vtbl;  // 000
    unsigned char _pad_008[0xC0];
    int vertexFormat;                   // 0C8  the vertex format set last
    int unk0CC;                         // 0CC
    int unk0D0;                         // 0D0
    unsigned char _pad_0D4[0x3C];
    void* inputLayouts[0x14];                 // 110  ID3D11InputLayout, by vertex format (only the first is used here)
    void* vertexShader;                       // 1B0
    void* vertexConstants;                    // 1B8  ID3D11Buffer
    unsigned char vertexConstantData[0x118];  // 1C0  src: SHAPE (address only)
    void* pixelShaders[0x1B];                 // 2D8  by pixel shader kind
    void* pixelConstants;                     // 3B0  ID3D11Buffer
    unsigned char _pad_3B8[0x20];
    void* blendStates[8];               // 3D8  ID3D11BlendState
    void* filterBlendStates[8];         // 418
    unsigned char _pad_458[0x38];
    void* unk490;                       // 490
    void* context;                      // 498  ID3D11DeviceContext
    bool unk4A0;                        // 4A0
    unsigned char _pad_4A1[0x7B];
    unsigned char userMatrix[0x18];  // 51C  src: SHAPE (address only)
    unsigned char _pad_534[0x144];
    unsigned filterPasses;  // 678  statistics
    unsigned char _pad_67C[0xC];
    Struct_14118a100_vertices vertices;  // 688
    unsigned char _pad_700[0x20];
    unsigned blendMode;  // 720  GRenderer::BlendType
};
static_assert(offsetof(Struct_14118a100_renderer, vertexFormat) == 0xC8 && offsetof(Struct_14118a100_renderer, inputLayouts) == 0x110 &&
                  offsetof(Struct_14118a100_renderer, vertexShader) == 0x1B0 && offsetof(Struct_14118a100_renderer, pixelShaders) == 0x2D8 &&
                  offsetof(Struct_14118a100_renderer, pixelConstants) == 0x3B0 && offsetof(Struct_14118a100_renderer, blendStates) == 0x3D8 &&
                  offsetof(Struct_14118a100_renderer, filterBlendStates) == 0x418 && offsetof(Struct_14118a100_renderer, unk490) == 0x490 &&
                  offsetof(Struct_14118a100_renderer, unk4A0) == 0x4A0 && offsetof(Struct_14118a100_renderer, userMatrix) == 0x51C &&
                  offsetof(Struct_14118a100_renderer, filterPasses) == 0x678 && offsetof(Struct_14118a100_renderer, vertices) == 0x688 &&
                  offsetof(Struct_14118a100_renderer, blendMode) == 0x720,
              "Struct_14118a100_renderer layout");

// Struct_14118a100_uniforms: where a pixel shader of the filters wants its constants (indices of floats; negative: none); src: SHAPE
struct Struct_14118a100_uniforms {
    int colorAdd;                       // 00
    int colorMultiply;                  // 04
    int blur;                           // 08
    int offset;                         // 0C
    int color;                          // 10
    int color2;                         // 14
    int sourceStage;                    // 18  the texture stage of the original picture
    int sourceScale;                    // 1C
    int textureStage;                   // 20  of the picture this pass reads
    int texelSize;                      // 24
};

// Struct_14118a100_vertex: src: SHAPE
struct Struct_14118a100_vertex {
    float x, y;
    float u, v;
};

using Texture = Struct_14118a100_texture;
using Renderer = Struct_14118a100_renderer;
using Uniforms = Struct_14118a100_uniforms;
using Vertex = Struct_14118a100_vertex;

// BlurFilterParams::mode
constexpr unsigned kShadow = 0x2;
constexpr unsigned kHighlight = 0x4;
constexpr unsigned kKnockout = 0x100;
constexpr unsigned kInner = 0x200;
constexpr unsigned kHideObject = 0x400;
constexpr unsigned kLastPassOnly = 0x20000;

// the pixel shaders of the filters
constexpr int kInnerShadowShader = 0x01;  // +4 knockout, +1 highlight, +2 when the blend mode multiplies
constexpr int kShadowShader = 0x09;
constexpr int kHiddenShadowShader = 0x11;
constexpr int kHiddenHighlightShader = 0x12;
constexpr int kOneWayBlurShader = 0x15;
constexpr int kOneWayBlurMultiplyShader = 0x17;
constexpr int kBlurShader = 0x16;
constexpr int kBlurMultiplyShader = 0x18;

constexpr unsigned kBlendMultiply = 3;  // GRenderer::BlendType
constexpr unsigned kBlendDarken = 6;
constexpr unsigned kBlendTypeCount = 15;
constexpr int kFilterVertexFormat = 5;
constexpr unsigned kTriangleStrip = 5;  // D3D11_PRIMITIVE_TOPOLOGY_TRIANGLESTRIP
constexpr float kBigBlur = 32.0f;  // blurX * blurY above this: a horizontal and a vertical pass instead of one
constexpr float kByteToUnit = 1.0f / 255.0f;
}  // namespace

extern "C" const Uniforms* DAT_1420d3520[];  // the constants of each pixel shader
extern "C" int DAT_141aafc58[];  // blend mode -> the blend state of a filter's last pass
extern "C" char DAT_1420cce50[];  // the identity matrix
extern "C" void GRenderer_Cxform_ctor(float* colorTransform);  // 140d6dcf0: Cxform::SetIdentity
extern "C" void GRendererD3D1xImpl_ApplyMatrix(Renderer* self, const void* matrix);  // 1411884f0: sets the matrix of the vertex shader
extern "C" Vertex* D3D1xRenderer_LockVertices(Struct_14118a100_vertices* self, int count, int stride);  // 14118d6b0: locks vertices; null if it fails

namespace {
__forceinline ID3D11DeviceContext_vtbl* Slots(void* context) { return *(ID3D11DeviceContext_vtbl**)context; }

__forceinline void AddRef(Texture* texture) { _InterlockedExchangeAdd(&texture->refCount, 1); }

__forceinline void Release(Texture* texture) {
    if (_InterlockedExchangeAdd(&texture->refCount, -1) == 1)
        texture->vtbl->Destroy(texture, 1);
}

__forceinline void SetBlendState(void* context, void* state) {
    alignas(16) const float factor[4] = {1.0f, 1.0f, 1.0f, 1.0f};
    ((void (*)(void*, void*, const float*, unsigned))Slots(context)->OMSetBlendState)(context, state, factor, 0xFFFFFFFF);
}

__forceinline void* LastPassBlendState(void* const* states, unsigned blendMode) {
    return states[kBlendModeToBlendStateIndex[blendMode < kBlendTypeCount ? blendMode : 0]];
}

__forceinline void UpdateConstants(void* context, void* buffer, const void* data) {
    ((void (*)(void*, void*, unsigned, const void*, const void*, unsigned, unsigned))Slots(context)->UpdateSubresource)(context, buffer, 0, nullptr, data,
                                                                                                                        0, 0);
}

__forceinline void SetColor(float* constants, int index, unsigned color) {
    const unsigned char* bytes = (const unsigned char*)&color;
    constants[index] = (float)bytes[2] * kByteToUnit;
    constants[index + 1] = (float)bytes[1] * kByteToUnit;
    constants[index + 2] = (float)bytes[0] * kByteToUnit;
    constants[index + 3] = (float)bytes[3] * kByteToUnit;
}

// The pixel shader of the last pass.
__forceinline int LastPassShader(unsigned mode, bool multiplies) {
    int shader = multiplies ? kBlurMultiplyShader : kBlurShader;  // src: GUESS (high)
    if (!(mode & kShadow))
        return shader;
    if (mode & kHideObject) {
        shader = (mode & kHighlight) ? kHiddenHighlightShader : kHiddenShadowShader;
    } else {
        shader = (mode & kInner) ? kInnerShadowShader : kShadowShader;
        if (mode & kKnockout)
            shader += 4;
        if (mode & kHighlight)
            ++shader;
    }
    if (multiplies)
        shader += 2;
    return shader;
}
}  // namespace

extern "C" void sub_14118a100(Renderer* self /* src: GUESS (high) */, Texture* source /* src: GUESS (high) */, const float* sourceRect /* src: GUESS (high) */,
                              const float* destination /* src: GUESS (high) */, const gfx::BlurFilterParams* params /* src: GUESS (high) */,
                              bool isLast /* src: GUESS (high) */) {
    (void)isLast;
    Texture* const original = source;  // src: GUESS (high)
    if (original) {
        AddRef(original);
        AddRef(original);
    }
    Texture* current = original;  // src: GUESS (high)
    unsigned passCount = params->passes;  // src: GUESS (high)

    gfx::BlurFilterParams passes[3];  // src: GUESS (high)
    for (gfx::BlurFilterParams& pass : passes) {
        pass.mode = 0;
        pass.blurX = 5.0f;
        pass.blurY = 5.0f;
        pass.passes = 1;
        pass.offsetX = 0.0f;
        pass.offsetY = 0.0f;
        pass.strength = 1.0f;
        GRenderer_Cxform_ctor(pass.colorTransform);
    }
    for (gfx::BlurFilterParams& pass : passes)
        pass = *params;

    const unsigned mode = params->mode;  // src: GUESS (high)
    const bool multiplies = self->blendMode == kBlendMultiply || self->blendMode == kBlendDarken;  // src: GUESS (high)
    int shaders[3] = {kBlurShader, kBlurShader, LastPassShader(mode, multiplies)};  // src: GUESS (high)
    if (params->blurX * params->blurY > kBigBlur) {
        passCount *= 2;
        passes[0].blurY = 1.0f;
        passes[1].blurX = 1.0f;
        passes[2].blurX = 1.0f;
        shaders[0] = kOneWayBlurShader;
        shaders[1] = kOneWayBlurShader;
        if (shaders[2] == kBlurShader)
            shaders[2] = kOneWayBlurShader;
        else if (shaders[2] == kBlurMultiplyShader)
            shaders[2] = kOneWayBlurMultiplyShader;
    }

    const unsigned width = (unsigned)ceilf(sourceRect[2] - sourceRect[0]);  // src: GUESS (high)
    const unsigned height = (unsigned)ceilf(sourceRect[3] - sourceRect[1]);  // src: GUESS (high)
    const unsigned lastPass = passCount - 1;  // src: GUESS (high)
    self->unk0CC = 0;
    self->unk0D0 = 0;
    if (self->vertexFormat != kFilterVertexFormat) {
        self->vertexFormat = kFilterVertexFormat;
        ((void (*)(void*, void*))Slots(self->context)->IASetInputLayout)(self->context, self->inputLayouts[0]);
    }
    ((void (*)(void*, void*, void*, unsigned))Slots(self->context)->VSSetShader)(self->context, self->vertexShader, nullptr, 0);

    for (unsigned pass = (mode & kLastPassOnly) ? lastPass : 0; pass < passCount; ++pass) {
        const int kind = pass == lastPass ? 2 : (int)(pass & 1);  // src: GUESS (high)
        const int shader = shaders[kind];  // src: GUESS (high)
        ((void (*)(void*, void*, void*, unsigned))Slots(self->context)->PSSetShader)(self->context, self->pixelShaders[shader], nullptr, 0);

        Texture* target;  // src: GUESS (high)
        float left, top, right, bottom;  // src: GUESS (high)
        if (pass == lastPass) {
            target = nullptr;
            GRendererD3D1xImpl_ApplyMatrix(self, self->userMatrix);
            left = destination[0];
            top = destination[1];
            right = destination[2];
            bottom = destination[3];
        } else {
            alignas(16) const float frame[4] = {-1.0f, -1.0f, 1.0f, 1.0f};  // src: GUESS (high)
            target = self->vtbl->PushTempRenderTarget(self, frame, width, height, false);
            GRendererD3D1xImpl_ApplyMatrix(self, g_MapMenu_GetVisibleRect_vector);
            left = -1.0f;
            top = -1.0f;
            right = 1.0f;
            bottom = 1.0f;
        }
        const float u0 = sourceRect[0] / (float)current->width;  // src: GUESS (high)
        const float v0 = sourceRect[1] / (float)current->height;  // src: GUESS (high)
        const float v1 = sourceRect[3] / (float)current->height;  // src: GUESS (high)
        const float u1 = sourceRect[2] / (float)current->width;  // src: GUESS (high)

        if (pass < lastPass) {
            if (self->unk490 && !self->unk4A0)
                SetBlendState(self->context, self->filterBlendStates[1]);
        } else {
            const unsigned blendMode = self->blendMode;  // src: GUESS (high)
            if (self->unk490 && !self->unk4A0)
                SetBlendState(self->context, LastPassBlendState(self->filterBlendStates, blendMode));
        }

        alignas(16) float constants[0x20];  // src: GUESS (high)
        memset(constants, 0x80, sizeof(constants));
        const Uniforms* const uniforms = g_GRendererD3D1x_PixelShaderUniforms[shader];  // src: GUESS (high)
        if (uniforms->colorAdd >= 0) {
            if (pass == lastPass) {
                const float* transform = params->colorTransform;  // src: GUESS (high)
                const float alpha = transform[6];  // src: GUESS (high)
                float* multiply = &constants[uniforms->colorMultiply];  // src: GUESS (high)
                multiply[0] = alpha * transform[0];
                multiply[1] = alpha * transform[2];
                multiply[2] = alpha * transform[4];
                multiply[3] = alpha;
                float* add = &constants[uniforms->colorAdd];  // src: GUESS (high)
                add[0] = transform[1] * kByteToUnit * alpha;
                add[1] = transform[3] * kByteToUnit * alpha;
                add[2] = transform[5] * kByteToUnit * alpha;
                add[3] = transform[7] * kByteToUnit;
            } else {
                float* multiply = &constants[uniforms->colorMultiply];  // src: GUESS (high)
                multiply[0] = multiply[1] = multiply[2] = multiply[3] = 1.0f;
                float* add = &constants[uniforms->colorAdd];  // src: GUESS (high)
                add[0] = add[1] = add[2] = add[3] = 0.0f;
            }
        }

        const float blurX = passes[kind].blurX;  // src: GUESS (high)
        const float blurY = passes[kind].blurY;  // src: GUESS (high)
        const float radiusX = (float)(unsigned)(blurX - 1.0f) * 0.5f;  // src: GUESS (high)
        const float radiusY = (float)(unsigned)(blurY - 1.0f) * 0.5f;  // src: GUESS (high)
        float* blur = &constants[uniforms->blur];  // src: GUESS (high)
        float texelWidth, texelHeight;  // src: GUESS (high)
        if (shader != kOneWayBlurShader && shader != kOneWayBlurMultiplyShader) {
            blur[0] = radiusX;
            blur[1] = radiusY;
            blur[2] = 0.0f;
            blur[3] = 1.0f / ((radiusY + radiusY + 1.0f) * (radiusX + radiusX + 1.0f));
            texelHeight = 1.0f / (float)current->height;
            texelWidth = 1.0f / (float)current->width;
        } else {
            blur[0] = blurX > 1.0f ? radiusX : radiusY;
            blur[1] = 0.0f;
            blur[2] = 0.0f;
            blur[3] = 1.0f / ((radiusY + radiusY + 1.0f) * (radiusX + radiusX + 1.0f));
            texelHeight = blurY > 1.0f ? 1.0f / (float)current->height : 0.0f;
            texelWidth = blurX > 1.0f ? 1.0f / (float)current->width : 0.0f;
        }
        constants[uniforms->texelSize] = texelWidth;
        constants[uniforms->texelSize + 1] = texelHeight;
        if (uniforms->offset >= 0) {
            constants[uniforms->offset] = -params->offsetX;
            constants[uniforms->offset + 1] = -params->offsetY;
            constants[uniforms->sourceScale] = (float)current->width / (float)original->width;
            constants[uniforms->sourceScale + 1] = (float)current->height / (float)original->height;
        }
        if (uniforms->color >= 0) {
            SetColor(constants, uniforms->color, params->color);
            if (uniforms->color2 >= 0)
                SetColor(constants, uniforms->color2, params->color2);
        }
        UpdateConstants(self->context, self->pixelConstants, constants);
        UpdateConstants(self->context, self->vertexConstants, self->vertexConstantData);
        current->vtbl->Bind(current, g_GRendererD3D1x_PixelShaderUniforms[shader]->textureStage, 1, 1, false);
        if (g_GRendererD3D1x_PixelShaderUniforms[shader]->sourceStage >= 0)
            original->vtbl->Bind(original, g_GRendererD3D1x_PixelShaderUniforms[shader]->sourceStage, 1, 1, false);

        const Vertex quad[4] = {{left, top, u0, v0}, {right, top, u1, v0}, {left, bottom, u0, v1}, {right, bottom, u1, v1}};  // src: GUESS (high)
        Vertex* const vertices = D3D1xRenderer_LockVertices(&self->vertices, 4, sizeof(Vertex));  // src: GUESS (high)
        if (vertices) {
            vertices[0] = quad[0];
            vertices[1] = quad[1];
            vertices[2] = quad[2];
            vertices[3] = quad[3];
            void* const bufferContext = self->vertices.context;  // src: GUESS (high)
            ((void (*)(void*, void*, unsigned))Slots(bufferContext)->Unmap)(bufferContext, self->vertices.buffer, 0);
            ((void (*)(void*, unsigned, unsigned, void* const*, const unsigned*, const unsigned*))Slots(self->vertices.context)->IASetVertexBuffers)(
                self->vertices.context, 0, 1, &self->vertices.buffer, &self->vertices.stride, &self->vertices.offset);
            ((void (*)(void*, unsigned))Slots(self->context)->IASetPrimitiveTopology)(self->context, kTriangleStrip);
            ((void (*)(void*, unsigned, unsigned))Slots(self->context)->Draw)(self->context, 4, self->vertices.firstVertex);
        }

        if (pass != lastPass) {
            self->vtbl->PopRenderTarget(self);
            if (target)
                AddRef(target);
            Release(current);  // it was read above, so it is there
            current = target;
        }
    }

    const unsigned blendMode = self->blendMode;  // src: GUESS (high)
    if (self->unk490 && !self->unk4A0)
        SetBlendState(self->context, LastPassBlendState(self->blendStates, blendMode));
    self->filterPasses += passCount;
    if (current)
        Release(current);
    if (original)
        Release(original);
}
