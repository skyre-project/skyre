// name: GRendererD3D1xImpl::SetDependentVideoMode  // src: GUESS (confidence: medium) (takes over device, context and swap chain, creates the fixed resources and the buffers and marks the renderer as ready)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14118fc70: stateful set-request/acquire helper (fills request block, calls vtbl+0xb0, sets flag at +0xc0)
#include "types/GVClass_141ab7768.h"
#include <windows.h>
#include "d3d11_slots.h"
#include "array_element.h"

extern "C" char GRendererD3D1xImpl_CreateFixedResources(void* self);  // 14118c300
extern "C" void BSScaleformRenderer_ReleaseResources(GVClass_141ab7768* self);  // 14118ec60
extern "C" char GPrimitiveBufferD3D1x_Initialize(void* pair);  // 141189850
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

namespace {
struct Req {
    unsigned a;
    unsigned b;
    unsigned long long pad[2];
    unsigned long long c;
    unsigned d;
    unsigned e;
};
}

extern "C" char sub_14118fc70(GVClass_141ab7768* self /* src: GUESS (medium) */, void** device /* src: GUESS (medium) */, void* deviceContext /* src: GUESS (medium) */, int renderFlags /* src: GUESS (medium) */) {
    Req r;
    void* unk498;
    void* unk490;
    unsigned long long* viewSlot;
    unsigned idx;

    if (!device || !deviceContext)
        return 0;
    void* oldDevice = self->unk490;
    self->unkD4 = renderFlags;
    if (oldDevice) {
        if (device != oldDevice)
            return 0;
        goto LABEL_5;
    }
    self->unk490 = device;
    (*(void (**)(void*))((char*)*device + 8))(device);
    if (!GRendererD3D1xImpl_CreateFixedResources(self)) {
    LABEL_13:
        BSScaleformRenderer_ReleaseResources(self);
        {
            void* o = self->unk490;
            ((void (*)(void*))(*(ID3D11Device_vtbl**)o)->Release)(o);
        }
        self->unk490 = 0;
        self->unk498 = 0;
        return 0;
    }
    self->unk688 = device;
    self->unk690 = deviceContext;
    if (!GPrimitiveBufferD3D1x_Initialize(&self->unk688)) {
        self->unk688 = 0;
        self->unk690 = 0;
        goto LABEL_13;
    }
LABEL_5:
    unk498 = self->unk498;
    if (unk498)
        ((void (*)(void*))(*(ID3D11DeviceContext_vtbl**)unk498)->Release)(unk498);
    self->unk498 = deviceContext;
    (*(void (**)(void*))(*(char**)deviceContext + 8))(deviceContext);
    idx = (self->unkD4 >> 2) & 1;
    viewSlot = ARRAY_ELEMENT(unsigned long long, (&self->unk458), idx);
    if (*viewSlot) {
        self->unkC0 = 1;
        return 1;
    }
    r.d = idx;
    unk490 = self->unk490;
    r.pad[0] = 0;
    r.pad[1] = 0;
    r.a = 3;
    r.c = 0;
    r.b = 1;
    r.e = 1;
    if (((int (*)(void*, Req*, void*))(*(ID3D11Device_vtbl**)unk490)->CreateRasterizerState)(unk490, &r, viewSlot) >= 0) {
        self->unkC0 = 1;
        return 1;
    }
    return 0;
}
