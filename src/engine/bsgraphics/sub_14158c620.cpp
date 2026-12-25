// Guarded pool-slot fill: copies 0x60-byte record from a2 into a pool allocation, then vtable notifications.
// name: sub_14158c620 (pool slot fill)  // src: GUESS (confidence: low) (only the shape of the code is known)
#include "d3d11_slots.h"
#include "types/BSShader.h"
#include "types/BSImagespaceShader.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <emmintrin.h>
#include "global_names.h"  // global names

// Opaque_14158c620_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158c620_slot;

// Opaque_14158c620_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158c620_src;

extern "C" long long* sub_1410104f0(void* a, void* b, void* out, int mode);
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" char DAT_143331f40[];
extern "C" void* DAT_143331f30;

extern "C" void sub_14158c620(BSImagespaceShader* self /* src: GUESS (high) */, Opaque_14158c620_src* src /* src: GUESS (medium) */) {
    // Bail out if the object's busy/disabled flag (0x1a1) is set.
    if (*((char*)&self->isComputeShader))
        return;
    self->FindShaderPair(0, 0, 0);
    Opaque_14158c620_slot* slot;  // src: GUESS (medium)
    long long* handle = sub_1410104f0(BSGraphics_gRenderer, (void*)0x18, &slot, 2);  // src: GUESS (low)
    if (!slot)
        goto errpath;
    if (!src) {
        // No source record: zero the new slot and report failure.
        crt_memset(slot, 0, 0x60);
        goto errpath;
    }
    {
        const __m128i* s = (const __m128i*)src;  // src: GUESS (medium)
        __m128i* d = (__m128i*)slot;  // src: GUESS (medium)
        _mm_storeu_si128(d + 0, _mm_loadu_si128(s + 0));
        _mm_storeu_si128(d + 1, _mm_loadu_si128(s + 1));
        _mm_storeu_si128(d + 2, _mm_loadu_si128(s + 2));
        _mm_storeu_si128(d + 3, _mm_loadu_si128(s + 3));
        _mm_storeu_si128(d + 4, _mm_loadu_si128(s + 4));
        _mm_storeu_si128(d + 5, _mm_loadu_si128(s + 5));
    }
    goto done;
errpath:
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
done:
    if (*handle)
        ((void (*)(void*, long long, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *handle, 0);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, handle);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, handle);
}
