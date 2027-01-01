// name: GPrimitiveBufferD3D1x::UnlockAndBindIndices  // src: GUESS (confidence: medium) (unmaps the index buffer and binds it with its format)
// sub_1411901d0: calls obj->vf[0x78](obj, this->+0x48, 0), then tail-returns obj->vf[0x98](obj, this->+0x48, this->+0x30, 0).
#include "types/GPrimitiveDeviceD3D1x.h"
extern "C" long long sub_1411901d0(GPrimitiveDeviceD3D1x* self) {
    char* obj = (char*)self->deviceContext;
    (*(void (**)(void*, void*, int))(*(char**)obj + 0x78))(obj, self->indexBuffer, 0);
    obj = (char*)self->deviceContext;
    return (*(long long (**)(void*, void*, unsigned, int))(*(char**)obj + 0x98))(obj, self->indexBuffer, self->indexFormat, 0);
}
