// name: BSGraphics::Renderer::QueueStateUpdate  // src: GUESS (confidence: low) (guarded 0x60-byte record copy into pooled slot, then vtable flush calls on global renderer)
// Guarded 0x60-byte record copy into a sub_1410104f0-allocated slot, errno/invalid-param on failure, then two vtable dispatches on the global.
#include "d3d11_slots.h"
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct BSShader;

extern "C" long long* sub_1410104f0(void* a, void* b, void* out, int mode);
extern "C" bool BSShader_FindShaderPair(BSShader* self, unsigned int a, unsigned int b, unsigned char flag);  // 141579120
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" char DAT_143331f40[];
extern "C" char* DAT_143331f30;

extern "C" void sub_14158c820(char* self /* src: GUESS (medium) */, void* record /* src: GUESS (medium) */) {
    long long slot;  // src: GUESS (low)
    // flag byte at 0x1a1 guards the whole operation
    if (self[0x1a1])
        return;
    BSShader_FindShaderPair((BSShader*)self, 0, 0, 0);
    long long* slotRef = sub_1410104f0(BSGraphics_gRenderer, (void*)0x18, &slot, 2);  // src: GUESS (medium)
    char* dst = (char*)slot;  // src: GUESS (medium)
    if (slot == 0)
        goto errpath;
    if (record == 0) {
        crt_memset(dst, 0, 0x60);
        goto errpath;
    }
    {
        char* src = (char*)record;  // src: GUESS (medium)
        _mm_storeu_ps((float*)(dst + 0x00), _mm_loadu_ps((float*)(src + 0x00)));
        _mm_storeu_ps((float*)(dst + 0x10), _mm_loadu_ps((float*)(src + 0x10)));
        _mm_storeu_ps((float*)(dst + 0x20), _mm_loadu_ps((float*)(src + 0x20)));
        _mm_storeu_ps((float*)(dst + 0x30), _mm_loadu_ps((float*)(src + 0x30)));
        _mm_storeu_ps((float*)(dst + 0x40), _mm_loadu_ps((float*)(src + 0x40)));
        _mm_storeu_ps((float*)(dst + 0x50), _mm_loadu_ps((float*)(src + 0x50)));
    }
    goto after;
errpath:
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
after:
    if (*slotRef)
        ((void (*)(void*, long long, void*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *slotRef, nullptr);
    ((void (*)(void*, unsigned, unsigned, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, slotRef);
    ((void (*)(void*, unsigned, unsigned, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, slotRef);
}
