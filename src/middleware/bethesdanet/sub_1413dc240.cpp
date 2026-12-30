// name: bnet::Uri::FindScheme  // src: GUESS (confidence: medium) (search UTF-16 string (ptr,len) for global needle; write match {ptr,index} to out struct)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413dc240: search UTF-16 string (ptr,len) for global needle; write match {ptr,index} to out struct
#include <stddef.h>
#include "global_names.h"

extern "C" int crt_memcmp(const void* a, const void* b, size_t n);  // 1415a9804
extern "C" long long DAT_1420d6240;
extern "C" void* DAT_1420d6238;

namespace {
struct StrRef {
    char* p;
    long long n;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" StrRef* sub_1413dc240(StrRef* self /* src: GUESS (medium) */, StrRef* address /* src: GUESS (medium) */) {
    long long textLength = address->n;
    char* textStart = address->p;
    char* cursor = address->p;
    long long byteLength = 2 * textLength;
    char* textEnd = address->p + 2 * textLength;
    const void* separator = g_pwszSchemeSeparator;
    size_t count = (size_t)(2 * g_uiSchemeSeparatorLength);
    long long markLength = (long long)(count >> 1);
    if (textLength >= markLength) {
        char* lastStart = textEnd - 2 * markLength;
        if (!crt_memcmp(textStart, g_pwszSchemeSeparator, count))
            goto found;
        while (cursor != lastStart) {
            cursor += 2;
            if (!crt_memcmp(cursor, separator, count))
                goto found;
        }
    }
    cursor = textEnd;
found:
    char* copy = nullptr;
    long long schemeLength;
    if (cursor == textStart + byteLength)
        schemeLength = 0;
    else
        schemeLength = (cursor - textStart) >> 1;
    if (cursor != textStart + byteLength)
        copy = textStart;
    self->p = copy;
    self->n = schemeLength;
    return self;
}
