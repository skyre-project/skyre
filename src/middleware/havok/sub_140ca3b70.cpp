// name: hkxVertexBuffer::copy  // src: HAVOK_SDK (matching code (stage gap, score 0.943))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ca3b70: conditional compare/copy of two 0x78-based sub-objects with per-field strided calls
#include "types/hkxVertexBuffer.h"
#include "types/Struct_140ca3b70.h"

namespace {
// Struct_140ca3b70_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ca3b70_a2 {
    unsigned char _pad_0[0x78];
    unsigned char declarations[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ca3b70_a2) == 0x80, "Struct_140ca3b70_a2 layout");
}
extern "C" char hkxVertexDescription_equals(char* a, char* b);  // 140ca3710
extern "C" char hkxVertexBuffer_setNumVertices(hkxVertexBuffer* a, unsigned int b, char* c);
extern "C" char hkxVertexBuffer_copyVertex(hkxVertexBuffer* a, Struct_140ca3b70* b, unsigned int i, unsigned int j);  // 140ca3ca0
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70

extern "C" char sub_140ca3b70(hkxVertexBuffer* self, Struct_140ca3b70* other, char resize) {
    char result;
    char curResult;
    unsigned int unk60;
    int unk74, unk70, unk6C, unk68, unk64;
    unsigned int i;
    result = hkxVertexDescription_equals((char*)&self->desc.decls.data, (char*)((Struct_140ca3b70_a2*)other)->declarations);
    curResult = result;
    if (resize)
        result = hkxVertexBuffer_setNumVertices(self, other->vertexCount, (char*)&self->desc.decls.data);
    if (curResult) {
        unk60 = self->data.numVerts;
        unk74 = self->data.uint8Stride;
        if (other->vertexCount < unk60)
            unk60 = other->vertexCount;
        if (unk74)
            hkString_memCpy((char*)self->data.uint8Data.data, (char*)other->unk50, (char*)(unsigned long long)(unk60 * unk74));
        unk70 = self->data.uint16Stride;
        if (unk70)
            hkString_memCpy((char*)self->data.uint16Data.data, (char*)other->unk40, (char*)(unsigned long long)(unk60 * unk70));
        unk6C = self->data.uint32Stride;
        if (unk6C)
            hkString_memCpy((char*)self->data.uint32Data.data, (char*)other->unk30, (char*)(unsigned long long)(unk60 * unk6C));
        unk68 = self->data.floatStride;
        if (unk68)
            hkString_memCpy((char*)self->data.floatData.data, (char*)other->unk20, (char*)(unsigned long long)(unk60 * unk68));
        unk64 = self->data.vectorStride;
        if (unk64)
            hkString_memCpy((char*)self->data.vectorData.data, (char*)other->unk10, (char*)(unsigned long long)(unk60 * unk64));
    } else {
        for (i = 0; i < other->vertexCount; ++i)
            result = hkxVertexBuffer_copyVertex(self, other, i, i);
    }
    return result;
}
