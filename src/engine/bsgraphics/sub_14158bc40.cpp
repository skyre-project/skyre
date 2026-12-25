// name: BSGraphics::State::SetCameraData  // src: GUESS (confidence: low) (copies 0xB0-byte block into renderer slot, notifies via vtable, called from RenderSSAO)
// sub_14158bc40: guarded 0xB0-byte record copy into an allocated slot, errno/invalid-param on failure, then vtable notify.
#include "d3d11_slots.h"
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct BSShader;

// Opaque_14158bc40_record: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158bc40_record;

// Opaque_14158bc40_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158bc40_src;

extern "C" long long* sub_1410104f0(void* a, void* b, void* out, int mode);
extern "C" bool BSShader_FindShaderPair(BSShader* self, unsigned int a, unsigned int b, unsigned char flag);  // 141579120
extern "C" void* crt_memset(void* d, int c, unsigned long long n);  // 1415a97f8
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" char DAT_143331f40[];
extern "C" void* DAT_143331f30;

extern "C" void sub_14158bc40(char* self, const Opaque_14158bc40_src* src) {
    Opaque_14158bc40_record* record;  // src: GUESS (medium) slot allocated by sub_1410104f0
    long long* notifyKey;  // src: GUESS (low) key passed to the notify vtable calls
    const float* s;  // src: GUESS (medium) source record viewed as floats
    float* d;  // src: GUESS (medium) destination record viewed as floats
    // Bail out if the flag at +0x1a1 is set.
    if (self[0x1a1])
        return;
    BSShader_FindShaderPair((BSShader*)self, 0, 0, 0);
    notifyKey = sub_1410104f0(BSGraphics_gRenderer, (void*)0x2c, &record, 2);
    if (!record)
        goto L6;
    // A null source zeroes the 0xB0-byte slot instead of copying.
    if (!src) {
        crt_memset(record, 0, 0xB0);
        goto L6;
    }
    s = (const float*)src;
    d = (float*)record;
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
    goto L7;
L6:
    // Allocation failed: set errno to EINVAL and raise the invalid-parameter handler.
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
L7:
    if (*notifyKey)
        ((void (*)(void*, long long, unsigned))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *notifyKey, 0);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, notifyKey);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, notifyKey);
}
