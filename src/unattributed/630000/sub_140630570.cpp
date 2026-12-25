// name: BSStringT<char,1024,FixedLengthMemoryManagementPolicy>::Set  // src: GUESS (confidence: high) (the twin of BSString::Set (sub_14010d710) for the string class with a built-in buffer)
// sub_140630570: copies a text into a string with a buffer of 1024 characters and cuts off what does not fit. Returns whether
// the result has any characters.
#include <string.h>
#include "types/_nested.h"

extern "C" int crt_memmove_s_0c1d0(void* destination, size_t size, const void* source, size_t count);  // 14010c1d0: memmove_s
extern "C" int crt_memcpy_s_0c240(void* destination, size_t size, const void* source, size_t count);  // 14010c240: memcpy_s

namespace {
const unsigned int kBufferSize = 1024;

// src: SHAPE (a BSString behind its own buffer)
struct Struct_140630570_string {
    char buffer[kBufferSize];
    clib::BSString string;  // 400
};
static_assert(sizeof(Struct_140630570_string) == 0x410, "Struct_140630570_string layout");

__forceinline unsigned short ToShort(unsigned int value) { return value <= 0xFFFF ? (unsigned short)value : 0xFFFF; }

__forceinline void Copy(char* destination, unsigned int size, const char* source, unsigned int count) {
    if (destination > source && destination <= source + count)
        crt_memmove_s_0c1d0(destination, size, source, count);
    else if (destination != source)
        crt_memcpy_s_0c240(destination, size, source, count);
}
}

extern "C" bool sub_140630570(Struct_140630570_string* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */, unsigned int capacity /* src: GUESS (medium) */) {
    clib::BSString& string = self->string;  // src: GUESS (high)
    const unsigned int textLength = text ? (unsigned int)strlen(text) : 0;  // src: GUESS (high)
    unsigned int needed = (capacity ? capacity : textLength) + 1;  // src: GUESS (high)
    if (needed > string.capacity) {
        string.data = self->buffer;
        string.capacity = kBufferSize;
        if (needed > kBufferSize)
            needed = kBufferSize;
    }
    const unsigned int length = needed > textLength ? textLength : needed - 1;  // src: GUESS (high)
    if (string.data) {
        if (text) {
            if (string.capacity) {
                Copy(string.data, string.capacity, text, length);
                string.data[length] = '\0';
                string.size = ToShort(length);
            } else {
                string.size = 0;
            }
        } else if (needed) {
            string.data[0] = '\0';
            string.size = 0;
        } else {
            string.data = nullptr;
            string.size = 0;
            string.capacity = 0;
        }
    }
    return length != 0;
}
