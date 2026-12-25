// name: BSGraphics::State::SetScreenSpaceCamera  // src: GUESS (confidence: medium) (sets the view data of the global camera state to a flat camera over the screen in pixels; caller sub_140658270 draws a 2D pass)
// sub_14101ce50: the global camera's view data becomes a camera that looks straight at the screen (pixels to clip space),
// with the given view port or the whole screen, and its view-projection matrix is worked out again.
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {

// BSGraphics::ViewData  // src: COMMONLIB (BSGraphics::ViewData: three directions, the matrices, the view port, the depth range)
struct Matrix {  // DirectX::XMMATRIX, four rows
    __m128 row[4];
};
struct ViewData {
    __m128 viewUp;                      // 000
    __m128 viewRight;                   // 010
    __m128 viewDir;                     // 020
    Matrix viewMat;                     // 030
    Matrix projMat;                     // 070
    Matrix viewProjMat;                 // 0B0
    unsigned char _pad_0F0[0x140];
    __m128 viewPort;                    // 230  left, right, top, bottom
    float viewDepthRange[2];            // 240
    unsigned char _pad_248[8];
};
static_assert(offsetof(ViewData, viewProjMat) == 0xB0 && offsetof(ViewData, viewPort) == 0x230 && sizeof(ViewData) == 0x250, "ViewData layout");

// Struct_14101ce50_screen: what the caller passes (DAT_1433363a0); src: SHAPE
struct Struct_14101ce50_screen {
    unsigned char _pad_00[0x24];
    unsigned int width;                 // 24  // src: GUESS (high) (1 / it for x)
    unsigned int height;                // 28  // src: GUESS (high) (1 / it for y)
};
static_assert(offsetof(Struct_14101ce50_screen, height) == 0x28, "Struct_14101ce50_screen layout");

constexpr float kDepthScale = 0.000100010002f;  // src: GUESS (medium) (1 / (far - near) of the flat camera)

}  // namespace

extern "C" ViewData DAT_1420cff80;  // the camera state's view data  // src: GUESS (medium)
extern "C" Matrix __vectorcall MatrixMultiply(Matrix left, const Matrix* right);  // 1404ae420: XMMatrixMultiply  // src: GUESS (high)

namespace {
__forceinline void SetViewPort(const __m128& viewPort) {
    ViewData view = g_NiParticles_BuildBillboardQuads_float;
    view.viewPort = viewPort;
    g_NiParticles_BuildBillboardQuads_float = view;
}
}  // namespace

extern "C" void sub_14101ce50(const Struct_14101ce50_screen* screen /* src: GUESS (medium) */, const __m128* viewPort /* src: GUESS (high) */) {
    const float width = (float)screen->width;  // src: GUESS (high)
    const float height = (float)screen->height;  // src: GUESS (high)

    ViewData view = g_NiParticles_BuildBillboardQuads_float;  // src: GUESS (high)
    view.viewUp = _mm_setr_ps(0.0f, -1.0f, 0.0f, 0.0f);
    view.viewRight = _mm_setr_ps(1.0f, 0.0f, 0.0f, 0.0f);
    view.viewMat.row[0] = _mm_setr_ps(1.0f, 0.0f, 0.0f, 0.0f);
    view.viewMat.row[1] = _mm_setr_ps(0.0f, -1.0f, 0.0f, 0.0f);
    view.viewMat.row[2] = _mm_setr_ps(0.0f, 0.0f, 1.0f, 0.0f);
    view.viewMat.row[3] = _mm_setr_ps(-0.5f, 0.5f, 1.0f, 1.0f);
    view.projMat.row[0] = _mm_setr_ps(2.0f, 0.0f, 0.0f, 0.0f);
    view.projMat.row[1] = _mm_setr_ps(0.0f, 2.0f, 0.0f, 0.0f);
    view.projMat.row[2] = _mm_setr_ps(0.0f, 0.0f, kDepthScale, 0.0f);
    view.projMat.row[3] = _mm_setr_ps(-1.0f / width, 1.0f / height, -kDepthScale, 1.0f);
    g_NiParticles_BuildBillboardQuads_float = view;

    SetViewPort(viewPort ? *viewPort : _mm_setr_ps(0.0f, width, 0.0f, height));

    view = g_NiParticles_BuildBillboardQuads_float;
    view.viewProjMat = MatrixMultiply(view.viewMat, &view.projMat);
    g_NiParticles_BuildBillboardQuads_float = view;
}
