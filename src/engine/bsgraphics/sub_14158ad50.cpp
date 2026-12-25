// name: BSImagespaceShader::SetShaderConstants  // src: GUESS (confidence: low) (copies a 0x130-byte parameter block from src or zero-fills it, guarded by isComputeShader, then noti)
// sub_14158ad50: guarded state reset/copy of a 0x130-byte record, with errno/invalid-param fallback and vtable notifications.
#include "d3d11_slots.h"
#include "types/BSShader.h"
#include "types/BSImagespaceShader.h"
#include "global_names.h"  // global names
struct Blk16 {
    long long lo;
    long long hi;
};
extern "C" long long* sub_1410104f0(void* a, void* b, void* out, int mode);
extern "C" void* crt_memset(void* d, int c, unsigned long long n);  // 1415a97f8
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" char DAT_143331f40[];
extern "C" void* DAT_143331f30;

extern "C" void sub_14158ad50(BSImagespaceShader* self /* src: GUESS (high) */, Blk16* src /* src: GUESS (medium) */) {
    long long blockAddr;  // src: GUESS (medium)
    long long* handle;  // src: GUESS (low)
    Blk16* dst;  // src: GUESS (medium)
    Blk16 tmp;  // src: GUESS (medium)
    int count;  // src: GUESS (medium)
    // Bail out if the shader is already flagged as a compute shader.
    if (self->isComputeShader)
        return;
    // BSShader::FindShaderPair (known name, see sub_141579120)
    self->FindShaderPair(0, 0, 0);
    // BSGraphics::AcquireDeviceSlot (known name, see sub_1410104f0)
    handle = sub_1410104f0(BSGraphics_gRenderer, (void*)0x4c, &blockAddr, 2);
    dst = (Blk16*)blockAddr;
    if (!blockAddr)
        goto L8;
    if (!src) {
        crt_memset((void*)blockAddr, 0, 0x130u);
        goto L8;
    }
    count = 2;
    do {
        dst += 8;
        tmp = *src;
        src += 8;
        dst[-8] = tmp;
        dst[-7] = src[-7];
        dst[-6] = src[-6];
        dst[-5] = src[-5];
        dst[-4] = src[-4];
        dst[-3] = src[-3];
        dst[-2] = src[-2];
        dst[-1] = src[-1];
        --count;
    } while (count);
    *dst = *src;
    dst[1] = src[1];
    dst[2] = src[2];
    goto L9;
L8:
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
L9:
    if (*handle) {
        void* obj = BSGraphics_pContext;
        ((void (*)(void*, long long, unsigned long long))(*(ID3D11DeviceContext_vtbl**)obj)->Unmap)(obj, *handle, 0);
    }
    {
        void* obj = BSGraphics_pContext;
        ((void (*)(void*, unsigned int, unsigned int, long long*))(*(ID3D11DeviceContext_vtbl**)obj)->VSSetConstantBuffers)(obj, 2, 1, handle);
    }
    {
        void* obj = BSGraphics_pContext;
        ((void (*)(void*, unsigned int, unsigned int, long long*))(*(ID3D11DeviceContext_vtbl**)obj)->PSSetConstantBuffers)(obj, 2, 1, handle);
    }
}
