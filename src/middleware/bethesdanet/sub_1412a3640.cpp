// name: std::allocator::deallocate  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// std::allocator<T>::deallocate for 0x60-byte elements: over-aligned blocks (>= 0x1000 bytes) keep the
// original allocation pointer in the word just before the user pointer; sized operator delete.
#include "msvc_std.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417c8ed8[];  // api-ms-win-crt-runtime-l1-1-0.dll _invalid_parameter_noinfo_noreturn
typedef void (*sub_10000000000000188_fn)(void);
#define sub_10000000000000188 ((sub_10000000000000188_fn) * (void**)import_invalid_parameter_noinfo_noreturn)

extern "C" void sub_1412a3640(void* unusedArg /* src: GUESS (low) */, char* block /* src: GUESS (medium) */, unsigned long long count /* src: GUESS (medium) */) {
    unsigned long long size = 0x60 * count;
    msvc::Deallocate((void*)block, size);
}
