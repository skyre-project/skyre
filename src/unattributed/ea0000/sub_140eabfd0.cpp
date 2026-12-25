// name: ResetBuffer  // src: GUESS (confidence: low) (null-checks pointer, memsets 0x94 bytes to zero, then clears the first int; no owning class visible)
#include <string.h>
// sub_140eabfd0: if p, memset(p,0,0x94) and set *p=0; returns memset result (NULL if p is null)
#include <windows.h>
#include <stddef.h>

// Opaque_140eabfd0_memsetRet: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eabfd0_memsetRet;

extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8

extern "C" void* sub_140eabfd0(int* block /* src: GUESS (low) */) {
    Opaque_140eabfd0_memsetRet* memsetRet = 0;  // src: GUESS (medium)
    if (block) {
        memsetRet = (Opaque_140eabfd0_memsetRet*)crt_memset(block, 0, 0x94);  // src: GUESS (low)
        *block = 0;
    }
    return memsetRet;  // src: GUESS (low)
}
