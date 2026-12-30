// name: std::vector<wchar_t>::resize  // src: GUESS (confidence: high) (resize(n) for a vector of 16-bit elements {begin, end, capEnd} with zero fill. Growth allocates through the function pointer DAT_143356368)
// sub_1412dbe30: resize(n) for a vector of 16-bit elements {begin, end, capEnd} with zero fill. Growth
// allocates through the function pointer DAT_143356368, copies the old elements and releases the old block
// through DAT_143356370.
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void std_vector_Xlen_ea3d0(unsigned long long);  // 1412ea3d0: length error (noreturn)
extern "C" void* crt_memset(void* dst, int c, size_t n);  // 1415a97f8: memset
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_1412dbe30(unsigned long long* vector /* src: GUESS (medium) */, unsigned long long n) {
    try {
        unsigned short* oldEnd = (unsigned short*)vector[1];
        unsigned short* oldBegin = (unsigned short*)vector[0];
        long long size = oldEnd - oldBegin;
        unsigned long long cap = (unsigned short*)vector[2] - oldBegin;
        if (n > cap) {
            if (n > 0x7FFFFFFFFFFFFFFFULL)
                std_vector_Xlen_ea3d0(0x7FFFFFFFFFFFFFFFULL);
            unsigned long long newCap;
            if (cap <= 0x7FFFFFFFFFFFFFFFULL - (cap >> 1)) {
                newCap = cap + (cap >> 1);
                if (newCap < n)
                    newCap = n;
            } else {
                newCap = n;
            }
            unsigned long long bytes = 2 * newCap;
            unsigned short* nb = (unsigned short*)g_bnet_ModDetails_dtor_pItem(bytes);
            crt_memset(nb + size, 0, 2 * (n - size));
            unsigned short* d = nb;
            unsigned long long i = 0;
            unsigned long long cnt = ((unsigned long long)((char*)vector[1] - (char*)vector[0]) + 1) >> 1;
            if (vector[0] > vector[1])
                cnt = 0;
            if (cnt) {
                long long delta = (char*)vector[0] - (char*)nb;
                do {
                    *d = *(unsigned short*)((char*)d + delta);
                    ++d;
                    ++i;
                } while (i != cnt);
            }
            if (vector[0] && g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    g_bnet_ModDetails_dtor_ptr((void*)vector[0]);
            }
            vector[0] = (unsigned long long)nb;
            vector[1] = (unsigned long long)(nb + n);
            vector[2] = (unsigned long long)nb + bytes;
        } else if (n > (unsigned long long)size) {
            unsigned long long bytes = 2 * (n - size);
            crt_memset(oldEnd, 0, bytes);
            vector[1] = (unsigned long long)oldEnd + bytes;
        } else if (n != (unsigned long long)size) {
            vector[1] = (unsigned long long)(oldBegin + n);
        }
    } catch (...) {
        throw;
    }
}
