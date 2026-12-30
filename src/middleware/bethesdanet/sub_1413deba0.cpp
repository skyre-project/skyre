// name: std::vector<T32>::_Emplace_reallocate  // src: GUESS (confidence: medium) (32-byte trivially copied elements, max_size 0x7ffffffffffffff, 1.5x growth, _Xlength sub_1413e24f0, _Change_array sub_1413e2390)
// Grows a vector of 32-byte elements: allocates through the Bethesda.net alloc hook, copies *val into the insert
// position, copies the old elements around it, swaps the storage in (sub_1413e2390) and returns the new element.
// The retail EH frame (catch: free + rethrow) is dropped: the copies cannot throw.
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void std_vector_Xlen_e24f0(void);  // 1413e24f0
extern "C" void* std_vector_bnet_HttpHeader_Change_array(void** self, char* newBuffer, int64_t size, int64_t capacity);  // 1413e2390

namespace {
struct Elem {
    unsigned long long q[4];
};
}

extern "C" unsigned long long sub_1413deba0(char** v, char* where, unsigned long long* val) {
    const size_t MAXN = 0x7ffffffffffffffULL;
    char* first = v[0];
    size_t offBytes = where - first;
    size_t oldSize = (v[1] - first) >> 5;
    if (oldSize == MAXN)
        std_vector_Xlen_e24f0();
    size_t newSize = oldSize + 1;
    size_t oldCap = (v[2] - first) >> 5;
    size_t newCap;
    if (oldCap > MAXN - (oldCap >> 1)) {
        newCap = newSize;
    } else {
        newCap = oldCap + (oldCap >> 1);
        if (newCap < newSize)
            newCap = newSize;
    }
    char* nv = (char*)g_bnet_ModDetails_dtor_pItem(newCap << 5);
    offBytes &= ~(size_t)0x1F;
    Elem* pos = (Elem*)(nv + offBytes);
    pos->q[0] = val[0];
    pos->q[1] = val[1];
    pos->q[2] = val[2];
    pos->q[3] = val[3];

    char* last = v[1];
    char* src = v[0];
    if (where == last) {
        Elem* d = (Elem*)nv;
        for (Elem* s = (Elem*)src; (char*)s != last; ++s, ++d)
            *d = *s;
    } else {
        Elem* d = (Elem*)nv;
        if (src != where) {
            for (Elem* s = (Elem*)src; (char*)s != where; ++s, ++d)
                *d = *s;
            last = v[1];
        }
        d = pos + 1;
        for (Elem* s = (Elem*)where; (char*)s != last; ++s, ++d)
            *d = *s;
    }
    std_vector_bnet_HttpHeader_Change_array((void**)v, nv, newSize, newCap);
    return (unsigned long long)(v[0] + offBytes);
}
