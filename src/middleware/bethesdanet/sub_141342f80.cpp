// name: std::vector<wchar_t>::reserve  // src: GUESS (confidence: high) (Reallocates a vector<unsigned short>-like buffer to capacity n via global allocator fn pointers; returns new cap end)
// Reallocates a vector<unsigned short>-like buffer to capacity n via global allocator fn pointers; returns new cap end.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void (*DAT_143356370)(void*);

extern "C" unsigned long long sub_141342f80(unsigned long long* v, unsigned long long n) {
    try {
        long long oldCount = (long long)(v[1] - v[0]) >> 1;
        unsigned long long bytes = n * 2;
        char* nb = (char*)g_bnet_ModDetails_dtor_pItem(bytes);
        unsigned short* src = (unsigned short*)v[0];
        unsigned long long cnt = (v[1] - (unsigned long long)src + 1) >> 1;
        if ((unsigned long long)src > v[1]) cnt = 0;
        if (cnt) {
            unsigned long long i = 0;
            long long diff = (long long)nb - (long long)src;
            do {
                *(unsigned short*)((char*)src + diff) = *src;
                ++src;
                ++i;
            } while (i != cnt);
        }
        if (v[0] && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr((void*)v[0]);
        v[0] = (unsigned long long)nb;
        v[1] = (unsigned long long)nb + oldCount * 2;
        v[2] = bytes + (unsigned long long)nb;
        return bytes + (unsigned long long)nb;
    } catch (...) {
        throw;
    }
}
