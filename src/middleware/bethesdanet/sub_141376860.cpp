// name: std::_Uninitialized_copy<0x2040>  // src: GUESS (confidence: high) (loop over [a2,a3) in 0x2040-byte steps, calling ConstructWStringPair(dst, src) and advancing dst; returns final dst)
// sub_141376860: loop over [a2,a3) in 0x2040-byte steps, calling sub_1413762f0(dst, src) and advancing dst; returns final dst.
#include <windows.h>
extern "C" void sub_1413762f0(void* dst, void* src);

extern "C" void* sub_141376860(void* unusedArg /* src: GUESS (low) */, char* cursor /* src: GUESS (medium) */, char* end /* src: GUESS (medium) */, char* dest /* src: GUESS (medium) */) {
    char* i = cursor;
    char* d = dest;
    try {
        for (i = cursor; i != end; i += 0x2040) {
            sub_1413762f0(d, i);
            d += 0x2040;
        }
    } catch (...) {
        throw;
    }
    return d;
}
