// name: std::allocator::deallocate  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// std::allocator<T>::deallocate for 0x60-byte elements: over-aligned blocks (>= 0x1000 bytes) keep the
// original allocation pointer in the word just before the user pointer; sized operator delete.
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417c8ed8[];  // api-ms-win-crt-runtime-l1-1-0.dll _invalid_parameter_noinfo_noreturn
typedef void (*sub_10000000000000188_fn)(void);
#define sub_10000000000000188 ((sub_10000000000000188_fn) * (void**)import_invalid_parameter_noinfo_noreturn)

extern "C" void sub_1412a3640(void* unusedArg /* src: GUESS (low) */, char* a2, unsigned long long a3) {
    unsigned long long size = 0x60 * a3;
    if (size >= 0x1000) {
        size += 0x27;
        char* p = *(char**)(a2 - 8);
        if ((unsigned long long)(a2 - p - 8) > 0x1F)
            sub_10000000000000188();
        a2 = p;
    }
    operator_delete_sized(a2, size);
}
