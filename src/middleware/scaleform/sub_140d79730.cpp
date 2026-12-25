// name: GFxStream::ReadStringWithLength  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.654, 2 matched callees agree; declared char * GFxStream::ReadStringWithLength(GMemoryHeap *))
// Reads a text that has its length in front, at most 255 characters. The caller owns the result; it is null for an empty text.
#include "gfx_object.h"
#include "gfx_stream.h"

extern "C" char* sub_140d79730(gfx::Stream* self, GMemoryHeap* heap) {
    const size_t length = self->NextByte();
    if (length == 0)
        return nullptr;
    auto* text = (char*)gfx::AllocateIn(heap, length + 1);
    for (size_t i = 0; i < length; ++i)
        text[i] = self->NextByte();
    text[length] = 0;
    return text;
}
