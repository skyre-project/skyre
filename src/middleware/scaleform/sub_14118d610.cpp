// name: GPrimitiveBufferD3D1x::LockVertices  // src: GUESS (confidence: medium) (maps the vertex buffer behind the used part, or from its start with discard when it is full)
// sub_14118d610: map ring-buffered resource with discard/no-overwrite
#include "types/GPrimitiveDeviceD3D1x.h"
#include <stdint.h>

namespace {
struct MapSubresource {
    char* pData;
    uint32_t rowPitch;
    uint32_t depthPitch;
};
}

extern "C" char* sub_14118d610(GPrimitiveDeviceD3D1x* self, uint32_t count, uint32_t stride) {
    if (self->unk10)
        return nullptr;

    uint32_t totalSize = self->indexBufferSize;
    uint32_t reqSize = count * stride;
    if (reqSize > totalSize)
        return nullptr;

    void* resource = self->indexBuffer;
    if (!resource)
        return nullptr;

    uint32_t offset = self->unk58;
    uint32_t rem = totalSize - offset;
    self->hasUploadedIndices = 0;

    uint32_t nextOffset = offset + reqSize;
    if (rem <= reqSize)
        nextOffset = reqSize;
    self->unk58 = nextOffset;

    uint32_t mapType = (rem > reqSize) ? 5u : 4u;
    if (rem <= reqSize)
        offset = 0;

    MapSubresource mapped;
    void* ctx = self->deviceContext;
    int hr = (*(int (**)(void*, void*, uint32_t, uint32_t, uint32_t, MapSubresource*))(*(char**)ctx + 0x70))(
        ctx, resource, 0u, mapType, 0u, &mapped);
    if (hr < 0)
        return nullptr;

    char* result = mapped.pData + offset;
    self->indexBufferOffset = offset;
    return result;
}
