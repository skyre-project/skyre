// name: GPrimitiveBufferD3D1x::DrawIndexedTriList_Split  // src: GUESS (confidence: medium) (draws a triangle list at once or, by the kind of data, in parts that fit into the vertex buffer)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14118b790: if type==1 tail-dispatch vfunc; else tiled vfunc-driven copy loops for types 3 and 2.
#include "types/Struct_14118b320.h"

namespace {
// Struct_14118b790_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14118b790_a1 {
    unsigned char _pad_0[0x64];
    unsigned char unk64[0xC];           // 64  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14118b790_a1) == 0x78, "Struct_14118b790_a1 layout");
}
extern "C" void* D3D1xRenderer_LockVertices(Struct_14118b320* self, unsigned count, unsigned elem);  // 14118d6b0
extern "C" void* GPrimitiveBufferD3D1x_LockVertices(Struct_14118b320* self, unsigned count, unsigned elem);  // 14118d610
extern "C" void GPrimitiveBufferD3D1x_CopyIndexedVertices(Struct_14118b320* self, void* p, unsigned a, unsigned b, int c, int d);  // 14118d350
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14118b790(Struct_14118b320* self /* src: GUESS (medium) */) {
    long long result;
    int i, j, unk8C, instancesLeft, batchCount, remaining;
    unsigned indexSize;
    if (self->unk88 == 1) {
        (*(void (**)(void*, int))(*(char**)(self->unk08) + 0xC0))(self->unk08, 4);
        return (*(long long (**)(void*, unsigned, unsigned, unsigned))(*(char**)(self->unk08) + 0x60))(
            self->unk08,
            3 * (int)self->unk84,
            self->unk80 + (self->unk6C >> 1),
            self->unk74);
    }
    result = self->unk88;
    if (result == 3) {
        result = self->unk84;
        for (i = 0; i < (int)result; i += unk8C) {
            unk8C = self->unk8C;
            instancesLeft = (int)result - i;
            if (instancesLeft < unk8C)
                unk8C = instancesLeft;
            result = (long long)D3D1xRenderer_LockVertices(self, 3 * unk8C, self->unk2C);
            if (!result)
                break;
            GPrimitiveBufferD3D1x_CopyIndexedVertices(self, (void*)result, self->unk74, self->unk2C, self->unk80 + 3 * i, unk8C);
            (*(void (**)(void*, void*, int))(*(char**)(self->unk08) + 0x78))(
                self->unk08, self->unk40, 0);
            (*(void (**)(void*, int, int, void*, void*, void*))(*(char**)(self->unk08) + 0x90))(
                self->unk08, 0, 1, &self->unk40, ((Struct_14118b790_a1*)self)->unk70, ((Struct_14118b790_a1*)self)->unk64);
            (*(void (**)(void*, int))(*(char**)(self->unk08) + 0xC0))(self->unk08, 4);
            (*(void (**)(void*, int, unsigned))(*(char**)(self->unk08) + 0x68))(
                self->unk08, 3 * unk8C, self->unk68);
            result = self->unk84;
        }
        return result;
    }
    if (result == 2) {
        result = self->unk84;
        for (j = 0; j < (int)result; j += batchCount) {
            batchCount = self->unk8C;
            remaining = (int)result - j;
            indexSize = 4;
            if (remaining < batchCount)
                batchCount = remaining;
            if ((int)self->unk30 == 0x39)
                indexSize = 2;
            result = (long long)GPrimitiveBufferD3D1x_LockVertices(self, 3 * batchCount, indexSize);
            if (!result)
                break;
            crt_memcpy((void*)result,
                       (const char*)self->unk20 + indexSize * (3 * j + self->unk80),
                       3 * batchCount * indexSize);
            (*(void (**)(void*, void*, int))(*(char**)(self->unk08) + 0x78))(
                self->unk08, self->unk48, 0);
            (*(void (**)(void*, void*, int, int))(*(char**)(self->unk08) + 0x98))(
                self->unk08, self->unk48, self->unk30, 0);
            (*(void (**)(void*, int))(*(char**)(self->unk08) + 0xC0))(self->unk08, 4);
            (*(void (**)(void*, int, unsigned, unsigned))(*(char**)(self->unk08) + 0x60))(
                self->unk08, 3 * batchCount, self->unk6C >> 1, self->unk74);
            result = self->unk84;
        }
    }
    return result;
}
