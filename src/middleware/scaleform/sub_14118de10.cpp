// name: GPrimitiveBufferD3D1x::PrepareVertexArray  // src: GUESS (confidence: medium) (works out whether the vertex and index data fit into the buffers and, when so, copies and binds them)
// sub_14118de10: capture 16-byte header into +0x74, compute buffer sizing/alloc state (+0x88/+0x8c), copy buffers.
#include "types/Struct_14118b320.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>

namespace {
// Struct_14118de10_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14118de10_a2 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14118de10_a2) == 0x18, "Struct_14118de10_a2 layout");
}

extern "C" long long GPrimitiveBufferD3D1x_UnlockAndBindVertices(Struct_14118b320* self);  // 141190210
extern "C" long long GPrimitiveBufferD3D1x_UnlockAndBindIndices(Struct_14118b320* self);  // 1411901d0
extern "C" void* D3D1xRenderer_LockVertices(Struct_14118b320* self, unsigned int a, unsigned int b);  // 14118d6b0
extern "C" void* GPrimitiveBufferD3D1x_LockVertices(Struct_14118b320* self, unsigned int a, unsigned int b);  // 14118d610
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_14118de10(Struct_14118b320* self /* src: GUESS (medium) */, Struct_14118de10_a2* vertexFormat /* src: GUESS (medium) */) {
    if (self->unk10)
        return 0;
    _mm_storeu_si128((__m128i*)&self->unk74, _mm_loadu_si128((const __m128i*)vertexFormat));
    unsigned int unk10 = vertexFormat->unk10;
    unsigned int unk34 = self->unk34;
    self->unk84 = unk10;
    if (unk34 < 0x20) {
        self->unk8C = self->unk50 / (3u * self->unk2C);
        self->unk88 = 3;
        return 1;
    }
    if (!self->unk60) {
        unsigned int unk50 = self->unk50;
        unsigned int unk2C = self->unk2C;
        if (unk34 * unk2C > unk50) {
            self->unk8C = unk50 / (3u * unk2C);
            self->unk88 = 3;
            return 1;
        }
        void* vertexBuf = D3D1xRenderer_LockVertices(self, unk34, unk2C);
        if (!vertexBuf)
            goto LABEL_18;
        crt_memcpy(vertexBuf, self->unk18,
                   self->unk2C * self->unk34);
        GPrimitiveBufferD3D1x_UnlockAndBindVertices(self);
        self->unk60 = 1;
    }
    if (self->unk61) {
    LABEL_17:
        self->unk88 = 1;
        return 1;
    }
    {
        unsigned int stride = (self->unk30 == 0x39) ? 2u : 4u;
        unsigned int unk38 = self->unk38;
        unsigned int unk54 = self->unk54;
        if (stride * unk38 > unk54) {
            self->unk88 = 2;
            self->unk8C = unk54 / (3u * stride);
            return 1;
        }
        void* indexBuf = GPrimitiveBufferD3D1x_LockVertices(self, unk38, stride);
        if (indexBuf) {
            crt_memcpy(indexBuf, self->unk20, stride * self->unk38);
            GPrimitiveBufferD3D1x_UnlockAndBindIndices(self);
            self->unk61 = 1;
            goto LABEL_17;
        }
    }
LABEL_18:
    self->unk88 = 0;
    return 0;
}
