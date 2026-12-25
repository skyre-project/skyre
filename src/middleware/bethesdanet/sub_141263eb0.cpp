// name: std::vector::assign<0x5A8>  // src: GUESS (confidence: high) (vector<0x5A8-byte element>::assign(first, last))
// sub_141263eb0: vector<0x5A8-byte element>::assign(first, last)
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char* std_Uninitialized_copy_0x5A8(void* a1, char* a2, char* a3, char* a4);  // 141268ba0
extern "C" void bnet_AccountRecord_dtor(char* self) noexcept;  // 14126ee30
extern "C" char std_vector_Buy_73680(long long* a1, unsigned long long a2, long long a3);  // 141273680
extern "C" __declspec(noreturn) void std_vector_Xlen_74280();
extern "C" void* std_Uninitialized_copy_64400(void* first, void* last, void* dest, int tag);  // 141264400

extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Elem5A8 {
    char pad[0x5A8];
    ~Elem5A8() noexcept {
        bnet_AccountRecord_dtor(pad);
    }
};

struct Vec5A8 {
    Elem5A8* first;
    Elem5A8* last;
    Elem5A8* end;
};
}

extern "C" void sub_141263eb0(Vec5A8* self, Elem5A8* first, Elem5A8* last) {
    Elem5A8* myfirst = self->first;
    Elem5A8* mylast = self->last;
    size_t newsize = last - first;
    size_t oldsize = mylast - myfirst;
    size_t cap = self->end - myfirst;

    if (newsize > cap) {
        if (newsize > 0x2D4279A2A6E520ULL) {
            std_vector_Xlen_74280();
        }
        size_t half = cap >> 1;
        size_t newcap;
        if (cap > 0x2D4279A2A6E520ULL - half) {
            newcap = newsize;
        } else {
            newcap = half + cap;
            if (newcap < newsize) {
                newcap = newsize;
            }
        }
        if (myfirst) {
            for (Elem5A8* p = myfirst; p != mylast; ++p) {
                if (p) {
                    bnet_AccountRecord_dtor(reinterpret_cast<char*>(p));
                }
            }
            myfirst = self->first;
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr) {
                    g_bnet_ModDetails_dtor_ptr(myfirst);
                }
            }
        }
        std_vector_Buy_73680(reinterpret_cast<long long*>(self), newcap, oldsize);
        self->last = reinterpret_cast<Elem5A8*>(std_Uninitialized_copy_0x5A8(
            self,
            reinterpret_cast<char*>(first),
            reinterpret_cast<char*>(last),
            reinterpret_cast<char*>(self->first)));
    } else if (newsize > oldsize) {
        Elem5A8* mid = first + oldsize;
        std_Uninitialized_copy_64400(first, mid, myfirst, 0);
        self->last = reinterpret_cast<Elem5A8*>(std_Uninitialized_copy_0x5A8(
            self,
            reinterpret_cast<char*>(mid),
            reinterpret_cast<char*>(last),
            reinterpret_cast<char*>(self->last)));
    } else {
        Elem5A8* newlast = myfirst + newsize;
        std_Uninitialized_copy_64400(first, last, myfirst, 0);
        Elem5A8* curlast = self->last;
        for (Elem5A8* p = newlast; p != curlast; ++p) {
            if (p) {
                bnet_AccountRecord_dtor(reinterpret_cast<char*>(p));
            }
        }
        self->last = newlast;
    }
}
