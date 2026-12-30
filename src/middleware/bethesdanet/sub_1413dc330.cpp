// name: bnet::Uri::GetPath  // src: GUESS (confidence: medium) (string-pair slice helper; memchr for '/' with fallback to the helper-computed length)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413dc330: string-pair slice helper; memchr for '/' with fallback to the helper-computed length.
#include <stddef.h>

namespace {
struct Pair {
    char* a;
    char* b;
};
}

extern "C" unsigned long long* bnet_Uri_SplitPort(unsigned long long* out, const unsigned long long* a2);  // 1413dbff0
extern "C" const void* SkipScheme_dbbc0(Pair* p);  // 1413dbbc0
extern "C" void* crt_memchr(const void* p, int c, size_t n);  // 1415a9828

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" Pair* sub_1413dc330(Pair* self /* src: GUESS (medium) */, Pair* object /* src: GUESS (low) */) {
    char* start = object->a;
    char* length = object->b;
    Pair addressCopy;
    addressCopy.a = start;
    addressCopy.b = length;
    Pair addressPart;
    bnet_Uri_SplitPort(reinterpret_cast<unsigned long long*>(&addressPart),
                       reinterpret_cast<const unsigned long long*>(&addressCopy));
    if (addressPart.b) {
        length = (char*)(addressPart.a - start - 1);
    } else {
        char* end = start + (size_t)length;
        Pair t;
        t.a = start;
        t.b = length;
        const void* afterScheme = SkipScheme_dbbc0(&t);
        char* slash = (char*)crt_memchr(afterScheme, 0x2F, (start + (size_t)length) - (char*)afterScheme);
        if (slash)
            end = slash;
        if (end != start + (size_t)length)
            length = (char*)(end - start);
    }
    self->a = start;
    self->b = length;
    return self;
}
