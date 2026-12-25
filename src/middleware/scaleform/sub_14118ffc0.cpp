// name: GRendererD3D1xImpl::UpdatePixelConstants  // src: GUESS (confidence: low) (writes the block at +0x1C0 into the constant buffer at +0x1B8)
// Thunk: dispatches vfunc +0x180 on object at this+0x498 with this+0x1b8 and this+0x1c0 args.
#include "types/GVClass_141ab7768.h"
#include <windows.h>
#include "d3d11_slots.h"

extern "C" long long sub_14118ffc0(GVClass_141ab7768* a1) {
    void* obj = a1->unk498;
    return ((long long (*)(void*, void*, int, int, void*, int, int))(*(ID3D11DeviceContext_vtbl**)obj)->UpdateSubresource)(obj, a1->unk1B8, 0, 0, &a1->unk1C0, 0, 0);
}
