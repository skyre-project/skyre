// name: BSGraphics::Renderer::UpdateConstantBuffer  // src: GUESS (confidence: low) (copies 0xB0 bytes into a pooled slot, then dispatches vfuncs on the renderer singleton; called from )
// Copies a 0xB0-byte block into an allocated slot (or zeroes it on null src), then dispatches two vfuncs on the singleton.
#include "d3d11_slots.h"
#include "types/BSShader.h"
#include "types/BSImagespaceShaderISSAOCompositeSAOFog.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_14158bd80_alloc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158bd80_alloc;

// Opaque_14158bd80_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158bd80_src;

extern "C" char DAT_143331f40[];
extern "C" char* DAT_143331f30;
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" long long* sub_1410104f0(void* a, void* b, void* out, int mode);

extern "C" void sub_14158bd80(BSImagespaceShaderISSAOCompositeSAOFog* self /* src: GUESS (medium) */, Opaque_14158bd80_src* src /* src: GUESS (medium) */) {
    Opaque_14158bd80_alloc* alloc;  // src: GUESS (medium)
    if (self->isComputeShader)
        return;
    self->FindShaderPair(0, 0, 0);
    long long* slot = sub_1410104f0(BSGraphics_gRenderer, (void*)0x2c, &alloc, 2);  // src: GUESS (medium)
    Opaque_14158bd80_alloc* block = alloc;  // src: GUESS (medium)
    long long* handle = slot;  // src: GUESS (low)
    if (!alloc)
        goto L6;
    if (!src) {
        crt_memset(block, 0, 0xb0);
    L6:
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        goto L7;
    }
    {
        const float* s = (const float*)src;
        float* d = (float*)block;
        _mm_storeu_ps(d + 0x00, _mm_loadu_ps(s + 0x00));
        _mm_storeu_ps(d + 0x04, _mm_loadu_ps(s + 0x04));
        _mm_storeu_ps(d + 0x08, _mm_loadu_ps(s + 0x08));
        _mm_storeu_ps(d + 0x0c, _mm_loadu_ps(s + 0x0c));
        _mm_storeu_ps(d + 0x10, _mm_loadu_ps(s + 0x10));
        _mm_storeu_ps(d + 0x14, _mm_loadu_ps(s + 0x14));
        _mm_storeu_ps(d + 0x18, _mm_loadu_ps(s + 0x18));
        _mm_storeu_ps(d + 0x1c, _mm_loadu_ps(s + 0x1c));
        _mm_storeu_ps(d + 0x20, _mm_loadu_ps(s + 0x20));
        _mm_storeu_ps(d + 0x24, _mm_loadu_ps(s + 0x24));
        _mm_storeu_ps(d + 0x28, _mm_loadu_ps(s + 0x28));
    }
L7:
    if (*handle)
        ((void (*)(void*, long long, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *handle, 0);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, handle);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, handle);
}
