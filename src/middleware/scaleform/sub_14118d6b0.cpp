// name: D3D1xRenderer::LockVertices  // src: GUESS (confidence: medium) (maps a part of the buffer at +40 that is filled from its start to its end and then again)
// Gives the program room for `count` vertices in the buffer that the graphics card reads. The buffer is filled from its start to its end; after
// that its content is thrown away and it starts again. Returns null if there is no room.
#include <stddef.h>

namespace {
struct MappedSubresource {  // D3D11_MAPPED_SUBRESOURCE
    char* data;                         // 00
    unsigned rowPitch;                  // 08
    unsigned depthPitch;                // 0C
};
enum MapType { kMapWriteDiscard = 4,
               kMapWriteNoOverwrite = 5 };  // D3D11_MAP

struct DeviceContext {  // ID3D11DeviceContext; the methods before Map have nothing to do with us
    void** vtbl;  // 00

    __forceinline long Map(void* resource, unsigned subresource, MapType type, unsigned flags, MappedSubresource* mapped) {
        constexpr int kSlot = 14;
        using Function = long (*)(DeviceContext*, void*, unsigned, MapType, unsigned, MappedSubresource*);
        return ((Function)vtbl[kSlot])(this, resource, subresource, type, flags, mapped);
    }
};
struct VertexBuffer {
    void* unk00;                        // 00
    DeviceContext* context;             // 08
    bool isLocked;                      // 10  src: GUESS (confidence: medium)
    char unk11[0x2F];                   // 11
    void* buffer;                       // 40  ID3D11Buffer
    char unk48[8];                      // 48
    unsigned bufferSize;                // 50
    char unk54[8];                      // 54
    unsigned usedSize;                  // 5C  where the next vertices go
    bool unk60;                         // 60
    char unk61[3];                      // 61
    unsigned lockedStart;               // 64
    char unk68[8];                      // 68
    unsigned vertexSize;                // 70
};
static_assert(offsetof(VertexBuffer, buffer) == 0x40 && offsetof(VertexBuffer, bufferSize) == 0x50, "layout");
static_assert(offsetof(VertexBuffer, usedSize) == 0x5C && offsetof(VertexBuffer, vertexSize) == 0x70, "layout");
}  // namespace

extern "C" char* sub_14118d6b0(VertexBuffer* self, unsigned count, unsigned vertexSize) {
    if (self->isLocked)
        return nullptr;
    const unsigned byteCount = vertexSize * count;
    if (byteCount > self->bufferSize || !self->buffer)
        return nullptr;

    unsigned start = self->usedSize;
    self->unk60 = false;
    const bool hasRoom = start + byteCount + vertexSize < self->bufferSize;
    if (!hasRoom)
        start = 0;
    self->usedSize = start + byteCount;
    MappedSubresource mapped;
    if (self->context->Map(self->buffer, 0, hasRoom ? kMapWriteNoOverwrite : kMapWriteDiscard, 0, &mapped) < 0)
        return nullptr;
    self->lockedStart = start;
    self->vertexSize = vertexSize;
    return mapped.data + start;
}
