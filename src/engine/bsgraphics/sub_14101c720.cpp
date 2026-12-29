// name: BSGraphics_UpdateCameraState  // src: GUESS (confidence: low) (stores camPos into globals, rebuilds three direction rows in a global state block, calls sub_14101d4)
// sub_14101c720: updates global camera/shader state block at 0x1420cff80 via sub_14101d400
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_14101c720_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14101c720_ctx;

// Opaque_14101c720_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14101c720_extra;

extern "C" float DAT_1420cff5c;
extern "C" float DAT_1420cff60;
extern "C" float DAT_1420cff64;

namespace {

struct alignas(16) StateBlock {
    __m128 vecs[3];
    char buf70[0x40];
    char bufb0[0x40];
    char buff0[0x180];
    __m128 field230;
    __m128 field240;
};

}  // namespace

extern "C" StateBlock DAT_1420cff80;

extern "C" void BSGraphics_State_CalculateCameraViewProj(void* ctx /* src: GUESS (low) */, void* out70 /* src: GUESS (low) */, void* outB0 /* src: GUESS (low) */, void* outF0 /* src: GUESS (low) */, const void* vecA /* src: GUESS (low) */, const void* vecB /* src: GUESS (low) */, const void* vecC /* src: GUESS (low) */, void* extra /* src: GUESS (low) */);  // 14101d400

extern "C" void sub_14101c720(
    Opaque_14101c720_ctx* ctx /* src: GUESS (low) */,
    const float* camPos /* src: GUESS (medium) */,
    const float* vecA /* src: GUESS (low) */,
    const float* vecB /* src: GUESS (low) */,
    const float* vecC /* src: GUESS (low) */,
    Opaque_14101c720_extra* extra /* src: GUESS (low) */,
    const __m128* tailVec /* src: GUESS (low) */) {
    g_BSGraphics_UpdateCameraState_float = camPos[0];
    g_BSGraphics_UpdateCameraState_float_2 = camPos[1];
    g_BSGraphics_UpdateCameraState_float_3 = camPos[2];

    // Snapshot the global block, then patch its three direction rows before publishing.
    StateBlock patched = g_NiParticles_BuildBillboardQuads_float;  // src: GUESS (medium) (working copy of global block)

    __m128 vecB_y = _mm_load_ss(&vecB[1]);  // src: GUESS (medium) (component of vecB)
    __m128 vecB_x = _mm_load_ss(&vecB[0]);  // src: GUESS (medium) (component of vecB)
    __m128 vecB_z = _mm_load_ss(&vecB[2]);  // src: GUESS (medium) (component of vecB)
    patched.vecs[0] = _mm_unpacklo_ps(_mm_unpacklo_ps(vecB_x, vecB_z), _mm_unpacklo_ps(vecB_y, _mm_setzero_ps()));

    __m128 vecC_z = _mm_load_ss(&vecC[2]);  // src: GUESS (medium) (component of vecC)
    __m128 vecC_y = _mm_load_ss(&vecC[1]);  // src: GUESS (medium) (component of vecC)
    __m128 vecC_x = _mm_load_ss(&vecC[0]);  // src: GUESS (medium) (component of vecC)
    patched.vecs[1] = _mm_unpacklo_ps(_mm_unpacklo_ps(vecC_x, vecC_z), _mm_unpacklo_ps(vecC_y, _mm_setzero_ps()));

    __m128 vecA_z = _mm_load_ss(&vecA[2]);  // src: GUESS (medium) (component of vecA)
    __m128 vecA_y = _mm_load_ss(&vecA[1]);  // src: GUESS (medium) (component of vecA)
    __m128 vecA_x = _mm_load_ss(&vecA[0]);  // src: GUESS (medium) (component of vecA)
    patched.vecs[2] = _mm_unpacklo_ps(_mm_unpacklo_ps(vecA_x, vecA_z), _mm_unpacklo_ps(vecA_y, _mm_setzero_ps()));

    BSGraphics_State_CalculateCameraViewProj(ctx, patched.buf70, patched.bufb0, patched.buff0, vecA, vecB, vecC, extra);

    g_NiParticles_BuildBillboardQuads_float = patched;
    _ReadWriteBarrier();

    // Publish a second copy with the tail vector stored in field230.
    StateBlock published = patched;  // src: GUESS (medium) (copy for tail write)
    _ReadWriteBarrier();
    published.field230 = _mm_loadu_ps((const float*)tailVec);
    g_NiParticles_BuildBillboardQuads_float = published;
}
