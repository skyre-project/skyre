// name: bnet_Vector4_ResizeFill  // src: GUESS (confidence: medium) (std::vector<4-byte value>::resize(n, value) via a fill functor whose +8 points at the value)
// self = {begin, end, cap} of 4-byte values; fill->+8 points at the fill value. n > capacity: grow (1.5x, at
// least n; n > 0x3fffffffffffffff -> sub_141348e80 length error), fill [size, n) of the new block, copy the old
// values over and tail-call sub_141348950 to adopt the block. n > size: fill up to n. n < size: end = begin + n.
// Retail leaves rax as scratch on the non-grow paths (callers that read a result get garbage), so: void.
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void* std_vector_Change_array_48950(void** self, void* items, long long size, long long capacity);  // 141348950
extern "C" __declspec(noreturn) void std_vector_Xlen_48e80();

extern "C" void sub_1413450a0(long long* self, unsigned long long n, void** fill) {
    unsigned int* end = (unsigned int*)self[1];
    unsigned long long size = (unsigned long long)(self[1] - self[0]) >> 2;
    unsigned long long cap = (unsigned long long)(self[2] - self[0]) >> 2;
    if (n > cap) {
        if (n > 0x3fffffffffffffffULL)
            std_vector_Xlen_48e80();
        unsigned long long half = cap >> 1;
        unsigned long long newCap;
        if (cap > 0x3fffffffffffffffULL - half) {
            newCap = n;
        } else {
            newCap = half + cap;
            if (newCap < n)
                newCap = n;
        }
        unsigned int* buf = (unsigned int*)g_bnet_ModDetails_dtor_pItem(newCap * 4);
        unsigned int* d = buf + size;
        const unsigned int* v = (const unsigned int*)fill[1];
        for (unsigned long long k = n - size; k; --k)
            *d++ = *v;
        unsigned int* s = (unsigned int*)self[0];
        unsigned long long cnt = ((unsigned long long)(self[1] - self[0]) + 3) >> 2;
        if ((unsigned long long)self[0] > (unsigned long long)self[1])
            cnt = 0;
        unsigned int* o = buf;
        for (unsigned long long i = 0; i != cnt; ++i)
            *o++ = *s++;
        std_vector_Change_array_48950((void**)self, buf, n, newCap);
        return;
    }
    if (n > size) {
        const unsigned int* v = (const unsigned int*)fill[1];
        for (unsigned long long k = n - size; k; --k)
            *end++ = *v;
        self[1] = (long long)end;
        return;
    }
    if (n != size)
        self[1] = self[0] + (long long)(n * 4);
}
