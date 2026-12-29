// name: BSImagespaceShader::SetVectorConstant  // src: GUESS (confidence: medium) (uploads one four-float vector as constant buffer slot 2 before the callers render the shader)
// Guarded 16-byte store into an out-slot from sub_1410104f0, then vtable dispatch on the global object.
#include "d3d11_slots.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BSShader;

// Opaque_14158c470_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158c470_src;

extern "C" long long* sub_1410104f0(void* a, void* b, void* out, int mode);
extern "C" bool BSShader_FindShaderPair(BSShader* self, unsigned int a, unsigned int b, unsigned char flag);  // 141579120
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" char DAT_143331f40[];
extern "C" void* DAT_143331f30;

extern "C" void sub_14158c470(char* self /* src: GUESS (high) */, Opaque_14158c470_src* src /* src: GUESS (medium) */) {
    long long* outSlot = 0;  // src: GUESS (medium)
    // Bail out when the flag byte at +0x1A1 is already set.
    if (self[0x1a1])
        return;
    BSShader_FindShaderPair((BSShader*)self, 0, 0, 0);
    // Acquire the destination slot; outSlot receives the mapped pointer.
    long long* slotRef = sub_1410104f0(BSGraphics_gRenderer, (void*)4, &outSlot, 2);  // src: GUESS (medium)
    if (!outSlot)
        goto LABEL_6;
    if (!src) {
        outSlot[0] = 0;
        outSlot[1] = 0;
    LABEL_6:
        // No valid slot or source: set errno to EINVAL and report invalid parameter.
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        goto LABEL_7;
    }
    _mm_storeu_ps((float*)outSlot, _mm_loadu_ps((float*)src));
LABEL_7:
    if (*slotRef)
        ((void (*)(void*, long long, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *slotRef, 0);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, slotRef);
    ((void (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, slotRef);
}
