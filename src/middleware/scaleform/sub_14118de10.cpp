// name: GPrimitiveBufferD3D1x::PrepareVertexArray  // src: GUESS (confidence: medium) (works out whether the vertex and index data fit into the buffers and, when so, copies and binds them)
// sub_14118de10: capture 16-byte header into +0x74, compute buffer sizing/alloc state (+0x88/+0x8c), copy buffers.
#include "types/GPrimitiveDeviceD3D1x.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>

namespace {
// Struct_14118de10_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14118de10_a2 {
    unsigned char _pad_0[0x10];
    unsigned int triangleCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14118de10_a2) == 0x18, "Struct_14118de10_a2 layout");
}

extern "C" long long GPrimitiveBufferD3D1x_UnlockAndBindVertices(GPrimitiveDeviceD3D1x* self);  // 141190210
extern "C" long long GPrimitiveBufferD3D1x_UnlockAndBindIndices(GPrimitiveDeviceD3D1x* self);  // 1411901d0
extern "C" void* D3D1xRenderer_LockVertices(GPrimitiveDeviceD3D1x* self, unsigned int a, unsigned int b);  // 14118d6b0
extern "C" void* GPrimitiveBufferD3D1x_LockVertices(GPrimitiveDeviceD3D1x* self, unsigned int a, unsigned int b);  // 14118d610
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_14118de10(GPrimitiveDeviceD3D1x* self /* src: GUESS (medium) */, Struct_14118de10_a2* vertexFormat /* src: GUESS (medium) */) {
    if (self->unk10)
        return 0;
    _mm_storeu_si128((__m128i*)&self->baseVertex, _mm_loadu_si128((const __m128i*)vertexFormat));
    unsigned int unk10 = vertexFormat->triangleCount;
    unsigned int unk34 = self->vertexCount;
    self->triangleCount = unk10;
    if (unk34 < 0x20) {
        self->trianglesPerBatch = self->vertexBufferSize / (3u * self->vertexSize);
        self->drawMode = 3;
        return 1;
    }
    if (!self->hasUploadedVertices) {
        unsigned int unk50 = self->vertexBufferSize;
        unsigned int unk2C = self->vertexSize;
        if (unk34 * unk2C > unk50) {
            self->trianglesPerBatch = unk50 / (3u * unk2C);
            self->drawMode = 3;
            return 1;
        }
        void* vertexBuf = D3D1xRenderer_LockVertices(self, unk34, unk2C);
        if (!vertexBuf)
            goto LABEL_18;
        crt_memcpy(vertexBuf, self->vertices,
                   self->vertexSize * self->vertexCount);
        GPrimitiveBufferD3D1x_UnlockAndBindVertices(self);
        self->hasUploadedVertices = 1;
    }
    if (self->hasUploadedIndices) {
    LABEL_17:
        self->drawMode = 1;
        return 1;
    }
    {
        unsigned int stride = (self->indexFormat == 0x39) ? 2u : 4u;
        unsigned int unk38 = self->indexCount;
        unsigned int unk54 = self->indexBufferSize;
        if (stride * unk38 > unk54) {
            self->drawMode = 2;
            self->trianglesPerBatch = unk54 / (3u * stride);
            return 1;
        }
        void* indexBuf = GPrimitiveBufferD3D1x_LockVertices(self, unk38, stride);
        if (indexBuf) {
            crt_memcpy(indexBuf, self->indices, stride * self->indexCount);
            GPrimitiveBufferD3D1x_UnlockAndBindIndices(self);
            self->hasUploadedIndices = 1;
            goto LABEL_17;
        }
    }
LABEL_18:
    self->drawMode = 0;
    return 0;
}
