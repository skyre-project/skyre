// name: StdCopyTrivialMemmove  // src: GUESS (confidence: medium) (memmove of [first,last to dest, returns dest+count, STL-style copy helper)
// Copies [first,last) to dest via memmove and returns dest + count.
#include <stddef.h>
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" char* sub_1401411c0(char* first, char* last, char* dest) {
    long long n = last - first;
    crt_memmove(dest, first, (unsigned long long)n);
    return dest + n;
}
