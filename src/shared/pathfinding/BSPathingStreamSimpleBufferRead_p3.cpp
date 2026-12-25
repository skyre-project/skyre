// BSPathingStreamSimpleBufferRead: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingStreamSimpleBufferRead.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSPathingStreamSimpleBufferRead.cpp.
#include "types/BSPathingStreamSimpleBufferRead.h"
#include <stdint.h>
#include <stddef.h>
namespace {
struct BufferStream {
    void* vtbl;
    char* base;
    char* cur;
    uint32_t size;
};
}

// sub_1411eb770  name: BSPathingStreamSimpleBufferRead::DoRead  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1 of BSPathingStreamRead; 1 of 1 other sourced functions in this slot have the name)
// sub_1411eb770: bounded 32-bit read from a memory buffer stream
unsigned int BSPathingStreamSimpleBufferRead::DoRead_1411eb770(uint32_t* out) {
    SKD_FN(1411eb770);
    BufferStream* stream = (BufferStream*)this;
    char* cur = stream->cur;
    char* limit = stream->base + (static_cast<size_t>(stream->size) - 4);
    bool ok = cur <= limit;
    if (ok) {
        *out = *reinterpret_cast<uint32_t*>(cur);
        stream->cur += 4;
    }
    return (unsigned int)(bool)(ok);
}
