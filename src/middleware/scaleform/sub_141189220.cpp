// name: GTextureD3D1x::Bind  // src: GUESS (confidence: medium) (sets the texture's shader view and the sampler for wrap and filter mode on a stage)
// Two vtable dispatches on the object at [self+0x68]+0x498; the second is a tail jump.
#include "types/GVClass_141ab7618.h"
#include "types/GVClass_141ab7768.h"
#include "d3d11_slots.h"

namespace {
// Struct_141189220_mgr_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141189220_mgr_h {
    unsigned char _pad_0[0x3B8];
    unsigned char samplerStates[0x8];  // 3B8  src: GUESS (medium)
};
}

namespace {
// Struct_141189220_mgr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141189220_mgr_el {
    unsigned char unk00[0x8];  // 00
};
}
extern "C" long long sub_141189220(GVClass_141ab7618* self, unsigned int firstSlot /* src: GUESS (low) */, int samplerRow /* src: GUESS (low) */, int samplerCol /* src: GUESS (low) */) {
    char* obj = (char*)self->renderer->deviceContext;
    ((void (*)(void*, unsigned int, int, void*))(*(ID3D11DeviceContext_vtbl**)obj)->PSSetShaderResources)(obj, firstSlot, 1, &self->shaderResourceView);
    GVClass_141ab7768* mgr = self->renderer;
    char* obj2 = (char*)mgr->deviceContext;
    long long idx = (long long)(int)(samplerCol + 2 * samplerRow);
    return ((long long (*)(void*, unsigned int, int, void*))(*(ID3D11DeviceContext_vtbl**)obj2)->PSSetSamplers)(obj2, firstSlot, 1, (char*)&((Struct_141189220_mgr_el*)((Struct_141189220_mgr_h*)mgr)->samplerStates)[idx]);
}
