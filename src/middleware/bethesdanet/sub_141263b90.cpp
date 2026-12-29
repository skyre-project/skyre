// name: std::vector::assign<0x60>  // src: GUESS (confidence: high) (vector<0x60-byte element>::assign(first, last))
// sub_141263b90: vector<0x60-byte element>::assign(first, last)
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* std_Destroy_range_64ee0(void** first, void** last);  // 141264ee0
extern "C" long long std_Uninitialized_copy_0x60_68810(long long a1, unsigned long long* a2, unsigned long long* a3, unsigned long long* a4);  // 141268810
extern "C" char std_vector_Buy_73450(void** a1, unsigned long long a2, long long a3);  // 141273450
extern "C" void std_copy_648f0(void* first, void* last, void* dest);  // 1412648f0
extern "C" __declspec(noreturn) void std_vector_Xlen_74160();

extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Elem60 {
    char pad[0x60];
};

struct Vec60 {
    Elem60* first;
    Elem60* last;
    Elem60* end;
};
}

extern "C" void sub_141263b90(Vec60* self, Elem60* first, Elem60* last) {
    Elem60* myfirst = self->first;
    Elem60* mylast = self->last;
    size_t newsize = last - first;
    size_t oldsize = mylast - myfirst;
    size_t cap = self->end - myfirst;

    if (newsize > cap) {
        if (newsize > 0x2AAAAAAAAAAAAAAULL) {
            std_vector_Xlen_74160();
        }
        size_t half = cap >> 1;
        size_t newcap;
        if (cap > 0x2AAAAAAAAAAAAAAULL - half) {
            newcap = newsize;
        } else {
            newcap = half + cap;
            if (newcap < newsize) {
                newcap = newsize;
            }
        }
        if (myfirst) {
            reinterpret_cast<void* (*)(void*, void*, void*)>(std_Destroy_range_64ee0)(myfirst, mylast, self);
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr) {
                    g_bnet_ModDetails_dtor_ptr(self->first);
                }
            }
        }
        std_vector_Buy_73450(reinterpret_cast<void**>(self), newcap, oldsize);
        self->last = reinterpret_cast<Elem60*>(std_Uninitialized_copy_0x60_68810(
            reinterpret_cast<long long>(self),
            reinterpret_cast<unsigned long long*>(first),
            reinterpret_cast<unsigned long long*>(last),
            reinterpret_cast<unsigned long long*>(self->first)));
    } else if (newsize > oldsize) {
        Elem60* mid = first + oldsize;
        std_copy_648f0(first, mid, myfirst);
        self->last = reinterpret_cast<Elem60*>(std_Uninitialized_copy_0x60_68810(
            reinterpret_cast<long long>(self),
            reinterpret_cast<unsigned long long*>(mid),
            reinterpret_cast<unsigned long long*>(last),
            reinterpret_cast<unsigned long long*>(self->last)));
    } else {
        Elem60* newlast = myfirst + newsize;
        std_copy_648f0(first, last, myfirst);
        reinterpret_cast<void* (*)(void*, void*, void*)>(std_Destroy_range_64ee0)(newlast, self->last, self);
        self->last = newlast;
    }
}
