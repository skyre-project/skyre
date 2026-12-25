// name: BSGraphics::ConstantGroup::SetConstantData  // src: GUESS (confidence: low) (copies a 32-byte record into a pool slot, then issues renderer vtable calls on the slot handle)
// sub_14158b6c0: copy 32-byte record into pool slot (or errno/invalid-param on failure), then vtable dispatch on the global.
#include "d3d11_slots.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BSShader;

// Opaque_14158b6c0_record: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14158b6c0_record;

extern "C" long long* sub_1410104f0(void* a, void* b, void* out, int mode);
extern "C" bool BSShader_FindShaderPair(BSShader* self, unsigned int a, unsigned int b, unsigned char flag);  // 141579120
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" char DAT_143331f40[];
extern "C" void* DAT_143331f30;

extern "C" void sub_14158b6c0(char* self /* src: GUESS (medium) */, Opaque_14158b6c0_record* record /* src: GUESS (medium) */) {
    // Bail out if the flag byte at +0x1A1 is already set.
    if (self[0x1a1]) return;
    BSShader_FindShaderPair((BSShader*)self, 0, 0, 0);
    long long* slot = 0;  // src: GUESS (medium)
    long long* slotRef = sub_1410104f0(BSGraphics_gRenderer, (void*)8, &slot, 2);  // src: GUESS (medium)
    if (!slot) goto L6;
    if (!record) {
        slot[0] = 0;
        slot[1] = 0;
        slot[2] = 0;
        slot[3] = 0;
    L6:
        // Allocation failed or no source record: set errno to EINVAL and report invalid parameter.
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        goto L7;
    }
    _mm_storeu_ps((float*)slot, _mm_loadu_ps((const float*)record));
    _mm_storeu_ps((float*)slot + 4, _mm_loadu_ps((const float*)record + 4));
L7:
    if (*slotRef)
        ((void (*)(void*, long long, unsigned))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *slotRef, 0);
    ((void (*)(void*, unsigned, unsigned, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 2, 1, slotRef);
    ((void (*)(void*, unsigned, unsigned, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->PSSetConstantBuffers)(BSGraphics_pContext, 2, 1, slotRef);
}
