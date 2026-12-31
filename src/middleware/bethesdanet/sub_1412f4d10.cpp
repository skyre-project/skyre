// name: std::allocator<0x58>::deallocate  // src: GUESS (confidence: high) (Sized deallocate for an array of 0x58-byte elements (MSVC aligned big-block path): when the byte count is >= 0x1000 the real base pointer is stored just before the user)
// Sized deallocate for an array of 0x58-byte elements (MSVC aligned big-block path): when the byte count is
// >= 0x1000 the real base pointer is stored just before the user pointer; validate it, then sized-free.
#include "msvc_std.h"

extern "C" void sub_1412f4d10(void* /*unused*/, char* p, unsigned long long n) {
    unsigned long long bytes = 0x58 * n;
    msvc::Deallocate((void*)p, bytes);
}
