// name: GPrimitiveBufferD3D1x::DrawIndexedTriList_Split  // src: GUESS (confidence: medium) (draws a triangle list at once or, by the kind of data, in parts that fit into the vertex buffer)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14118b790: if type==1 tail-dispatch vfunc; else tiled vfunc-driven copy loops for types 3 and 2.
#include "types/GPrimitiveDeviceD3D1x.h"

namespace {
// Struct_14118b790_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14118b790_a1 {
    unsigned char _pad_0[0x64];
    unsigned char vertexBufferOffset[0xC];           // 64  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char vertexBufferStride[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14118b790_a1) == 0x78, "Struct_14118b790_a1 layout");
}
extern "C" void* D3D1xRenderer_LockVertices(GPrimitiveDeviceD3D1x* self, unsigned count, unsigned elem);  // 14118d6b0
extern "C" void* GPrimitiveBufferD3D1x_LockVertices(GPrimitiveDeviceD3D1x* self, unsigned count, unsigned elem);  // 14118d610
extern "C" void GPrimitiveBufferD3D1x_CopyIndexedVertices(GPrimitiveDeviceD3D1x* self, void* p, unsigned a, unsigned b, int c, int d);  // 14118d350
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14118b790(GPrimitiveDeviceD3D1x* self /* src: GUESS (medium) */) {
    long long result;
    int i, j, unk8C, instancesLeft, batchCount, remaining;
    unsigned indexSize;
    if (self->drawMode == 1) {
        (*(void (**)(void*, int))(*(char**)(self->deviceContext) + 0xC0))(self->deviceContext, 4);
        return (*(long long (**)(void*, unsigned, unsigned, unsigned))(*(char**)(self->deviceContext) + 0x60))(
            self->deviceContext,
            3 * (int)self->triangleCount,
            self->startIndex + (self->indexBufferOffset >> 1),
            self->baseVertex);
    }
    result = self->drawMode;
    if (result == 3) {
        result = self->triangleCount;
        for (i = 0; i < (int)result; i += unk8C) {
            unk8C = self->trianglesPerBatch;
            instancesLeft = (int)result - i;
            if (instancesLeft < unk8C)
                unk8C = instancesLeft;
            result = (long long)D3D1xRenderer_LockVertices(self, 3 * unk8C, self->vertexSize);
            if (!result)
                break;
            GPrimitiveBufferD3D1x_CopyIndexedVertices(self, (void*)result, self->baseVertex, self->vertexSize, self->startIndex + 3 * i, unk8C);
            (*(void (**)(void*, void*, int))(*(char**)(self->deviceContext) + 0x78))(
                self->deviceContext, self->vertexBuffer, 0);
            (*(void (**)(void*, int, int, void*, void*, void*))(*(char**)(self->deviceContext) + 0x90))(
                self->deviceContext, 0, 1, &self->vertexBuffer, ((Struct_14118b790_a1*)self)->vertexBufferStride, ((Struct_14118b790_a1*)self)->vertexBufferOffset);
            (*(void (**)(void*, int))(*(char**)(self->deviceContext) + 0xC0))(self->deviceContext, 4);
            (*(void (**)(void*, int, unsigned))(*(char**)(self->deviceContext) + 0x68))(
                self->deviceContext, 3 * unk8C, self->unk68);
            result = self->triangleCount;
        }
        return result;
    }
    if (result == 2) {
        result = self->triangleCount;
        for (j = 0; j < (int)result; j += batchCount) {
            batchCount = self->trianglesPerBatch;
            remaining = (int)result - j;
            indexSize = 4;
            if (remaining < batchCount)
                batchCount = remaining;
            if ((int)self->indexFormat == 0x39)
                indexSize = 2;
            result = (long long)GPrimitiveBufferD3D1x_LockVertices(self, 3 * batchCount, indexSize);
            if (!result)
                break;
            crt_memcpy((void*)result,
                       (const char*)self->indices + indexSize * (3 * j + self->startIndex),
                       3 * batchCount * indexSize);
            (*(void (**)(void*, void*, int))(*(char**)(self->deviceContext) + 0x78))(
                self->deviceContext, self->indexBuffer, 0);
            (*(void (**)(void*, void*, int, int))(*(char**)(self->deviceContext) + 0x98))(
                self->deviceContext, self->indexBuffer, self->indexFormat, 0);
            (*(void (**)(void*, int))(*(char**)(self->deviceContext) + 0xC0))(self->deviceContext, 4);
            (*(void (**)(void*, int, unsigned, unsigned))(*(char**)(self->deviceContext) + 0x60))(
                self->deviceContext, 3 * batchCount, self->indexBufferOffset >> 1, self->baseVertex);
            result = self->triangleCount;
        }
    }
    return result;
}
