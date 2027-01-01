// name: GRendererD3D1xImpl::UpdatePixelConstants  // src: GUESS (confidence: low) (writes the block at +0x1C0 into the constant buffer at +0x1B8)
// Thunk: dispatches vfunc +0x180 on object at this+0x498 with this+0x1b8 and this+0x1c0 args.
#include "types/GRendererD3D1xImpl.h"
#include <windows.h>
#include "d3d11_slots.h"

extern "C" long long sub_14118ffc0(GRendererD3D1xImpl* renderer /* src: GUESS (medium) */) {
    void* obj = renderer->deviceContext;
    return ((long long (*)(void*, void*, int, int, void*, int, int))(*(ID3D11DeviceContext_vtbl**)obj)->UpdateSubresource)(obj, renderer->vertexConstantBuffer, 0, 0, &renderer->vertexConstants, 0, 0);
}
