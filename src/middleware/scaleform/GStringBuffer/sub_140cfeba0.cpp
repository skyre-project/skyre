// name: GStringBuffer::GetLength  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.861; declared unsigned __int64 GStringBuffer::GetLength(void)const)
#include "types/GStringBuffer.h"
#include <windows.h>

// sub_140d05b60 is Utf8Length.
extern "C" long long Utf8Length(const unsigned char* s, long long maxBytes);  // 140d05b60

// Once the flag byte at +0x20 is set, return the stored length at +0x8 without rescanning.
extern "C" long long sub_140cfeba0(GStringBuffer* self /* src: GUESS (high) */) {
    if (self->LengthIsSize)
        return self->Size;
    size_t measured = Utf8Length((const unsigned char*)self->pData, self->Size);  // src: GUESS (medium)
    if (measured == (long long)self->Size)
        self->LengthIsSize = 1;
    return measured;  // src: GUESS (low)
}
