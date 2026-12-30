// name: ElementBuffer_GetLast  // src: GUESS (confidence: medium) (returns last of count*0x5A8 elements; switches between heap pointer and inline buffer at +0x20)
// sub_141404420: return pointer to last 0x5A8-byte element in heap or inline (+0x20) buffer
#include "types/Struct_141404420.h"
#include <stdint.h>

extern "C" char* sub_141404420(Struct_141404420* buffer /* src: GUESS (medium) */) {
    char* data = (char*)buffer->elements;
    int64_t off = buffer->unk18 * 0x5A8;
    if (data != (char*)buffer->unk08)
        return data + off - 0x5A8;
    return (char*)buffer + off - 0x588;
}
