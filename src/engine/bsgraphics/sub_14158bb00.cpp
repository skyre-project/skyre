// name: BSGraphics::Renderer::UpdateConstantGroupData  // src: GUESS (confidence: low) (copies a 0xB0-byte constant block into an allocated slot, then notifies the manager vtable; called f)
// sub_14158bb00: cloned from sub_14158bc40 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14158bb00: guarded 0xB0-byte record copy into an allocated slot, errno/invalid-param on failure, then vtable notify.
#include "d3d11_slots.h"
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct BSShader;

// Opaque_14158bb00_recordBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158bb00_recordBuf;

// Opaque_14158bb00_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158bb00_src;

extern "C" long long* sub_1410104f0(void* a, void* b, void* out, int mode);
extern "C" bool BSShader_FindShaderPair(BSShader* self, unsigned int a, unsigned int b, unsigned char flag);  // 141579120
extern "C" void* crt_memset(void* d, int c, unsigned long long n);  // 1415a97f8
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" char DAT_143331f40[];
extern "C" void* DAT_143331f30;

extern "C" void sub_14158bb00(char* self, const Opaque_14158bb00_src* src /* src: GUESS (medium) */) {
    Opaque_14158bb00_recordBuf* recordBuf;  // src: GUESS (medium)
    long long* slotInfo;  // src: GUESS (low)
    const float* srcf;  // src: GUESS (medium)
    float* dst;  // src: GUESS (medium)
    // bail out if the flag at 0x1a1 is already set
    if (self[0x1a1])
        return;
    BSShader_FindShaderPair((BSShader*)self, 0, 0, 0);
    slotInfo = sub_1410104f0(BSGraphics_gRenderer, (void*)0x2c, &recordBuf, 2);
    if (!recordBuf)
        goto L6;
    // no source: zero the 0xB0-byte record instead of copying
    if (!src) {
        crt_memset(recordBuf, 0, 0xB0);
        goto L6;
    }
    // 0xB0 bytes = 11 unaligned 16-byte SSE copies (0x2c floats total)
    srcf = (const float*)src;
    dst = (float*)recordBuf;
    _mm_storeu_ps(dst + 0x00, _mm_loadu_ps(srcf + 0x00));
    _mm_storeu_ps(dst + 0x04, _mm_loadu_ps(srcf + 0x04));
    _mm_storeu_ps(dst + 0x08, _mm_loadu_ps(srcf + 0x08));
    _mm_storeu_ps(dst + 0x0c, _mm_loadu_ps(srcf + 0x0c));
    _mm_storeu_ps(dst + 0x10, _mm_loadu_ps(srcf + 0x10));
    _mm_storeu_ps(dst + 0x14, _mm_loadu_ps(srcf + 0x14));
    _mm_storeu_ps(dst + 0x18, _mm_loadu_ps(srcf + 0x18));
    _mm_storeu_ps(dst + 0x1c, _mm_loadu_ps(srcf + 0x1c));
    _mm_storeu_ps(dst + 0x20, _mm_loadu_ps(srcf + 0x20));
    _mm_storeu_ps(dst + 0x24, _mm_loadu_ps(srcf + 0x24));
    _mm_storeu_ps(dst + 0x28, _mm_loadu_ps(srcf + 0x28));
    goto L7;
L6:
    // allocation failed: set errno to EINVAL and raise invalid-parameter
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
L7:
    // notify the manager's vtable slots with the slot's id
    if (*slotInfo)
        ((void (*)(void*, long long, unsigned))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *slotInfo, 0);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, slotInfo);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, slotInfo);
}
