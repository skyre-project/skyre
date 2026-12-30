// name: GHeapListLBin::GHeapListLBin_141191050  // src: GUESS (confidence: low) (clears a number and a table of 0x200 bytes behind it and returns the object)
#include <string.h>
// sub_141191050: zero *p, memset(p+8, 0, 0x200), return p.
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8

extern "C" unsigned long long* sub_141191050(unsigned long long* bin /* src: GUESS (low) */) {
    *bin = 0;
    crt_memset(bin + 1, 0, 0x200);
    return bin;
}
