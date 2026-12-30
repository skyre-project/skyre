// name: UninitializedCopyRange  // src: GUESS (confidence: medium) (loops over 0xF8-byte elements copy-constructing each into destination, returns end pointer)
// Copy-constructs [a1,a2) of 0xF8-byte objects into a3 via sub_14011e180 with a partial-range guard; returns end dest.
#include <windows.h>

extern "C" char* sub_14011e180(char* self, const char* src);

namespace {
struct RangeGuard {
    char* first;
    char* last;
    char* extra;
    RangeGuard(char* f, char* e) : first(f), last(f), extra(e) {}
    ~RangeGuard() {}
};
}

extern "C" char* sub_14011f940(char* srcBegin /* src: GUESS (medium) */, char* srcEnd /* src: GUESS (medium) */, char* dstBegin /* src: GUESS (medium) */, char* allocator /* src: GUESS (medium) */) {
    RangeGuard g(dstBegin, allocator);
    char* d = dstBegin;
    for (char* i = srcBegin; i != srcEnd; i += 0xF8) {
        sub_14011e180(d, i);
        d += 0xF8;
        g.last = d;
    }
    return d;
}
