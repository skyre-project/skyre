// name: VertexBuffer::setNumVertices  // src: GUESS (confidence: medium) (what it does: each stream's size is the number of vertices * its stride)
// Makes room for a number of vertices in the five streams of a vertex buffer.
#include "havok_bit_flags.h"
#include "havok_simd.h"

namespace {
struct VertexBuffer {  // one stream for the data of each alignment
    clib::hkArrayOf<clib::hkVector4f> vectors;  // 00
    clib::hkArrayOf<float> floats;              // 10
    clib::hkArrayOf<unsigned int> words;        // 20
    clib::hkArrayOf<unsigned short> halfWords;  // 30
    clib::hkArrayOf<unsigned char> bytes;       // 40
    int numVertices;                            // 50
    int vectorStride;                           // 54  bytes for each vertex
    int floatStride;                            // 58
    int wordStride;                             // 5C
    int halfWordStride;                         // 60
    int byteStride;                             // 64
};
static_assert(sizeof(VertexBuffer) == 0x68, "VertexBuffer layout");

template <class T>
__forceinline void SetSize(clib::hkArrayOf<T>& stream, int numVertices, int stride) {
    const int size = (int)((unsigned int)(numVertices * stride) / (unsigned int)sizeof(T));
    havok::Reserve(stream, havok::ContainerHeap(), size);
    stream.size = size;
}
}  // namespace

extern "C" void sub_140ca3f90(VertexBuffer* self, int numVertices) {
    self->numVertices = numVertices;
    SetSize(self->bytes, numVertices, self->byteStride);
    SetSize(self->halfWords, numVertices, self->halfWordStride);
    SetSize(self->words, numVertices, self->wordStride);
    SetSize(self->floats, numVertices, self->floatStride);
    SetSize(self->vectors, numVertices, self->vectorStride);
}
