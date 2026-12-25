// name: std::operator< (std::string)  // src: GUESS (confidence: high) (memcmp over the shorter length, then the lengths)
// Alphabetical order of two strings: compare the common part, and if that is equal the shorter one comes first.
#include "msvc_std.h"

extern "C" int crt_memcmp(const void* a, const void* b, size_t size);  // 1415a9804: memcmp

extern "C" bool sub_140110bf0(void* /*self*/, const msvc::String* a, const msvc::String* b) {
    const char* textB = b->Data();
    const char* textA = a->Data();
    const size_t sizeB = b->size;
    const size_t sizeA = a->size;
    int order = crt_memcmp(textA, textB, sizeB < sizeA ? sizeB : sizeA);  // src: GUESS (high)
    if (order == 0)
        order = sizeA < sizeB ? -1 : sizeA > sizeB;
    return order < 0;
}
