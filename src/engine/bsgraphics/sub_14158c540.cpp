// name: BSImagespaceShader::SetShaderParams32  // src: GUESS (confidence: low) (sole caller is RenderSnowSSS; copies or zeroes 32 bytes into a pooled slot, then releases the handle)
// sub_14158c540: guarded 32-byte copy-or-zero into a pool slot, then vtable release calls on the global service
#include "d3d11_slots.h"
#include "types/BSShader.h"
#include "types/BSImagespaceShaderISSnowSSS.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_14158c540_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158c540_src;

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" long long* sub_1410104f0(void* a, void* b, void* out, int mode);
extern "C" char DAT_143331f40[];
extern "C" void* DAT_143331f30;

extern "C" void sub_14158c540(BSImagespaceShaderISSnowSSS* self /* src: GUESS (high) */, Opaque_14158c540_src* src /* src: GUESS (medium) */) {
    long long* slot;  // src: GUESS (medium)
    long long* handle;  // src: GUESS (low)
    // bail out early when the compute-shader flag is set
    if (self->isComputeShader)
        return;
    self->FindShaderPair(0, 0, 0);
    handle = sub_1410104f0(BSGraphics_gRenderer, (void*)8, &slot, 2);
    if (!slot)
        goto L6;
    if (!src)
        goto Z;
    _mm_storeu_si128((__m128i*)slot, _mm_loadu_si128((const __m128i*)src));
    _mm_storeu_si128((__m128i*)slot + 1, _mm_loadu_si128((const __m128i*)src + 1));
    goto L7;
Z:
    // null source: zero the 32-byte slot
    slot[0] = 0;
    slot[1] = 0;
    slot[2] = 0;
    slot[3] = 0;
L6:
    // slot allocation failed: set errno to EINVAL and abort via CRT handler
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
L7:
    if (*handle)
        ((void (*)(void*, long long, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *handle, 0);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, handle);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, handle);
}
