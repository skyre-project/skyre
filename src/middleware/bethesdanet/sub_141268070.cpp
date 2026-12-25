// name: FixedString::resize_141268070  // src: GUESS (confidence: medium) (std::vector<char>/BSString-buffer grow/resize-to(n). p = { char* begin@0, char* end@8, char* cap@0x10 }; n = requested used-size. Shrink/extend within capacity)
// sub_141268070 -- std::vector<char>/BSString-buffer grow/resize-to(n).
//   p = { char* begin@0, char* end@8, char* cap@0x10 }; n = requested used-size.
//   Shrink/extend within capacity (zero the new gap); else reallocate with the
//   1.5x growth rule via the global allocator pointer, copy, free old. Throws
//   length_error (sub_141274120, noreturn) when n > SIZE_MAX/2.
#include "global_names.h"  // global names
extern "C" void std_vector_Xlen_74120();  // 141274120: _Xlength_error (noreturn)
extern "C" void* (*DAT_143356368)(unsigned long long);  // allocate(size) -> ptr
extern "C" void (*DAT_143356370)(void*);  // free(ptr)
extern "C" void* memset(void*, int, unsigned long long);

extern "C" void sub_141268070(unsigned long long* p, unsigned long long n) {
    char* end = (char*)p[1];
    unsigned long long beg = p[0];
    unsigned long long cursize = (unsigned long long)end - beg;
    unsigned long long cap = p[2] - beg;

    if (n <= cap) {
        if (n <= cursize) {
            if (n != cursize)
                p[1] = beg + n;
            return;
        }
        memset(end, 0, (n + beg) - (unsigned long long)end);
        p[1] = n + beg;
        return;
    }

    if (n > 0x7fffffffffffffffULL)
        std_vector_Xlen_74120();

    unsigned long long newcap = n;
    if (cap <= 0x7fffffffffffffffULL - (cap >> 1)) {
        newcap = (cap >> 1) + cap;
        if (newcap < n)
            newcap = n;
    }

    char* nb = (char*)(*g_bnet_ModDetails_dtor_pItem)(newcap);
    memset(nb + cursize, 0, (n + (unsigned long long)nb) - (unsigned long long)(nb + cursize));

    unsigned long long ob = p[0];
    long long i = 0;
    long long cnt = p[1] - ob;
    if (p[1] < ob)
        cnt = 0;
    if (cnt != 0) {
        do {
            *(char*)(i + (unsigned long long)nb) = *(char*)(ob + i);
            i = i + 1;
        } while (i != cnt);
    }

    if (p[0] != 0 && g_bnet_ModDetails_dtor_pItem != 0 && g_bnet_ModDetails_dtor_ptr != 0)
        (*g_bnet_ModDetails_dtor_ptr)((void*)p[0]);

    p[0] = (unsigned long long)nb;
    p[1] = n + (unsigned long long)nb;
    p[2] = (unsigned long long)nb + newcap;
}
