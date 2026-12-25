// name: BSGraphics::ConstantGroup::SetVector4  // src: GUESS (confidence: low) (copies 16-byte float4 into an allocated buffer, then pushes it through global renderer vtable calls)
// sub_14158b0e0: guarded 16-byte store via global-object vtable dispatch with errno fallback
#include "d3d11_slots.h"
#include "types/BSImagespaceShader.h"
#include <intrin.h>
#include "types/BSShader.h"
#include "global_names.h"  // global names

extern "C" long long* sub_1410104f0(void* a, void* b, void* out, int mode);
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);
extern "C" char DAT_143331f40[];
extern "C" void* DAT_143331f30;

extern "C" void sub_14158b0e0(BSImagespaceShader* self /* src: GUESS (medium) */, __m128i* src /* src: GUESS (medium) */) {
    long long* storage;  // src: GUESS (medium) (16-byte destination written through out-pointer)
    if ((char)self->isComputeShader != 0)  // early-out flag at 0x1a1
        return;
    self->FindShaderPair(0, 0, 0);
    long long* token = sub_1410104f0(BSGraphics_gRenderer, (void*)4, &storage, 2);  // src: GUESS (low)
    if (!storage)
        goto invalidArg;  // src: GUESS (low)
    if (!src) {
        storage[0] = 0;
        storage[1] = 0;
    invalidArg:
        // null source or failed allocation: set errno to EINVAL and report invalid parameter
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    } else {
        _mm_storeu_si128((__m128i*)storage, _mm_loadu_si128(src));
    }
    if (*token) {
        void* obj = BSGraphics_pContext;  // src: GUESS (medium) (global dispatch object)
        ((void (*)(void*, long long, unsigned int))(*(ID3D11DeviceContext_vtbl**)obj)->Unmap)(obj, *token, 0);
    }
    {
        void* obj = BSGraphics_pContext;  // src: GUESS (medium) (global dispatch object)
        ((void (*)(void*, unsigned int, int, long long*))(*(ID3D11DeviceContext_vtbl**)obj)->VSSetConstantBuffers)(obj, 2, 1, token);
    }
    {
        void* obj = BSGraphics_pContext;  // src: GUESS (medium) (global dispatch object)
        ((void (*)(void*, unsigned int, int, long long*))(*(ID3D11DeviceContext_vtbl**)obj)->PSSetConstantBuffers)(obj, 2, 1, token);
    }
}
