// name: BSLensFlare::SetupSprite  // src: GUESS (confidence: medium) (called by sub_14152ff50 for every sprite of the lens flare, before the draw)
// sub_14152fc40: sets the texture and the shader constants of one lens flare sprite: where it lies on the line through the
// screen, its turn and size, and its colour as far as the sun is hidden or far from the middle.
#include "types/ImageSpaceShaderParam.h"
#include <emmintrin.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct ImageSpaceEffect;
struct ImageSpaceShaderParam;
struct NiSourceTexture;

namespace {
enum SpriteFlags { kRotates = 1,
                   kKeepsSizeWhenHidden = 2 };  // src: GUESS (confidence: low) (LensFlareSprite flags)

// Struct_14152fc40_sprite: the values of a sprite, BSLensFlareSpriteRenderData from +10 on; src: SHAPE
struct Struct_14152fc40_sprite {
    float red;                          // 00  // src: GUESS (high)
    float green;                        // 04  // src: GUESS (high)
    float blue;                         // 08  // src: GUESS (high)
    float width;                        // 0C  // src: GUESS (high)
    float height;                       // 10  // src: GUESS (high)
    float position;                     // 14  // src: GUESS (high)
    float angularFade;                  // 18  // src: GUESS (high)
    float opacity;                      // 1C  // src: GUESS (high)
    unsigned int flags;                 // 20  // src: GUESS (high)
};
static_assert(sizeof(Struct_14152fc40_sprite) == 0x24, "Struct_14152fc40_sprite layout");

struct Texture {
    virtual ~Texture();
    virtual void DeleteThis();
    volatile long references;  // 08  // src: GUESS (high)
};

// Struct_14152fc40_renderer: src: SHAPE
struct Struct_14152fc40_renderer {
    unsigned char _pad_0[0x90];
    unsigned char effect[0x118];        // 90  // src: GUESS (medium) (ImageSpaceEffect)
    ImageSpaceShaderParam params;       // 1A8  // src: GUESS (high)
    unsigned char _pad_after[0x248 - 0x1A8 - sizeof(ImageSpaceShaderParam)];
    Texture* texture;  // 248  // src: GUESS (high)
    unsigned char _pad_250[0x38];
    float sunAngle;                     // 288  // src: GUESS (medium)
    float sunCloseness;                 // 28C  // src: GUESS (medium)
};
static_assert(sizeof(Struct_14152fc40_renderer) == 0x290, "Struct_14152fc40_renderer layout");
}  // namespace

extern "C" unsigned int DAT_1433363c4;  // the width of the screen
extern "C" unsigned int DAT_1433363c8;  // its height
extern "C" float DAT_143435c90[3];  // the colour of the flare that belongs to the renderer itself
extern "C" float DAT_143435ca0[3];  // the colour of the sun's light
extern "C" unsigned int DAT_143435c40;  // which of the four sampling patterns
extern "C" float DAT_1420d6da0;  // the brightness of all sprites
extern "C" float DAT_1420d6db0[4][4][4];  // the sampling patterns, by the number of samples
extern "C" float DAT_1420d6ee8;  // the size of a sample
extern "C" void BSTSmartPointer_Assign_54fe0(void* self, NiSourceTexture* texture);  // 141554fe0: NiPointer::operator=
extern "C" void ImageSpaceEffect_SetEffectTexture(ImageSpaceEffect* effect, unsigned int index, void* texture, unsigned int filterMode);  // 141554640: SetTexture
extern "C" __m128 sincosf_a8050(float angle);  // 1415a8050: { sin, cos }
extern "C" float crt_powf(float base, float exponent);  // 1415a98ca: powf
extern "C" void ImageSpaceShaderParam_SetVertexConstant(ImageSpaceShaderParam* params, int index, float x, float y, float z, float w);  // 14152b0e0: SetVertexConstant
extern "C" void sub_14152b120(ImageSpaceShaderParam* params, int index, const void* value);  // SetPixelConstant

extern "C" void sub_14152fc40(Struct_14152fc40_renderer* self /* src: GUESS (high) */, const Struct_14152fc40_sprite* sprite /* src: GUESS (high) */,
                              Texture** texture /* src: GUESS (high) */, bool isOwnFlare /* src: GUESS (medium) */,
                              int sampleCount /* src: GUESS (low) */, unsigned int sampleStep /* src: GUESS (low) */) {
    BSTSmartPointer_Assign_54fe0(&self->texture, (NiSourceTexture*)*texture);
    ImageSpaceEffect_SetEffectTexture((ImageSpaceEffect*)self->effect, 1, &self->texture, 2);
    ((float*)self->params.vertexConstantGroup)[7] = 1.0f - (sprite->position + sprite->position);

    const __m128 sineCosine = sincosf_a8050(sprite->flags & kRotates ? self->sunAngle : 0.0f);  // src: GUESS (high)
    const float sine = _mm_cvtss_f32(sineCosine);  // src: GUESS (high)
    const float cosine = _mm_cvtss_f32(_mm_shuffle_ps(sineCosine, sineCosine, 1));  // src: GUESS (high)
    const float heightToWidth = 1.0f / ((float)g_BSGraphics_Renderer_Init_07b70_int_33 / (float)g_BSGraphics_Renderer_Init_07b70_int_34);  // src: GUESS (high)
    ImageSpaceShaderParam_SetVertexConstant(&self->params, 0, sprite->width * cosine * heightToWidth, sprite->width * sine, -(sprite->height * sine * heightToWidth),
                  sprite->height * cosine);

    const float fade = crt_powf(self->sunCloseness, crt_powf(255.0f, sprite->angularFade) - 1.0f);  // src: GUESS (high)
    float red = 1.0f, green = 1.0f, blue = 1.0f;  // src: GUESS (high)
    if (isOwnFlare) red = g_Sky_UpdateColors_float[0], green = g_Sky_UpdateColors_float[1], blue = g_Sky_UpdateColors_float[2];
    self->params.SetPixelConstant(0, sprite->opacity * sprite->red * fade * g_BSLensFlare_float * red * g_BSLensFlare_float_2[0], sprite->opacity * sprite->green * fade * g_BSLensFlare_float * green * g_BSLensFlare_float_2[1], sprite->opacity * sprite->blue * fade * g_BSLensFlare_float * blue * g_BSLensFlare_float_2[2], sprite->flags & kKeepsSizeWhenHidden ? 1.0f : 0.0f);

    int pattern = sampleCount <= 3 ? sampleCount - 1 : 3;  // src: GUESS (high)
    if (pattern < 0) pattern = 0;
    sub_14152b120(&self->params, 1, g_BSLensFlare_SetupSprite_data[pattern][g_BSGraphics_ProcessImageSpaceShaderQueue_int]);
    self->params.SetPixelConstant(2, sampleStep, 0.0f, 0.0f, 0.0f);
    self->params.SetPixelConstant(3, fLensFlareGlobalIntensity_ImageSpace, 0.0f, 0.0f, 0.0f);

    // the reference came with the call and ends here
    if (*texture && _InterlockedExchangeAdd(&(*texture)->references, -1) == 1) (*texture)->DeleteThis();
}
