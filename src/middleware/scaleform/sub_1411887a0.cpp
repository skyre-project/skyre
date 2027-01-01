// name: GRendererD3D1xImpl::ApplyPShaderCxform  // src: GUESS (confidence: medium) (writes the factors and added values of a colour transform into the pixel constants)
// Builds an 8-dword colour-parameter block from a2 (scaled by 1/255 in the odd slots) and dispatches vtable slot 0x180 on *(a1+0x498).
#include "types/GRendererD3D1xImpl.h"
#include "d3d11_slots.h"

namespace {
// Struct_1411887a0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411887a0_a2 {
    unsigned int redScale;                 // 00  src: GUESS (medium)
    float redOffset;                        // 04  src: GUESS (medium)
    unsigned int greenScale;                 // 08  src: GUESS (medium)
    float greenOffset;                        // 0C  src: GUESS (medium)
    unsigned int blueScale;                 // 10  src: GUESS (medium)
    float blueOffset;                        // 14  src: GUESS (medium)
    unsigned int alphaScale;                 // 18  src: GUESS (medium)
    float alphaOffset;                        // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411887a0_a2) == 0x20, "Struct_1411887a0_a2 layout");
}
#pragma strict_gs_check(on)
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" __int64 sub_1411887a0(GRendererD3D1xImpl* renderer /* src: GUESS (medium) */, Struct_1411887a0_a2* cxformValues /* src: GUESS (medium) */) {
    unsigned int v[8];
    v[0] = cxformValues->redScale;
    v[1] = cxformValues->greenScale;
    v[2] = cxformValues->blueScale;
    v[3] = cxformValues->alphaScale;
    ((float*)v)[4] = cxformValues->redOffset * 0.0039215689f;
    ((float*)v)[5] = cxformValues->greenOffset * 0.0039215689f;
    ((float*)v)[6] = cxformValues->blueOffset * 0.0039215689f;
    ((float*)v)[7] = cxformValues->alphaOffset * 0.0039215689f;
    char* obj = (char*)renderer->deviceContext;
    char* arg = (char*)renderer->pixelConstantBuffer;
    return ((__int64 (*)(void*, void*, int, int, void*, int, int))(*(ID3D11DeviceContext_vtbl**)obj)->UpdateSubresource)(obj, arg, 0, 0, v, 0, 0);
}
