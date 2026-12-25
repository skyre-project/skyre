// name: BSTArrayBase::Resize  // src: GUESS (confidence: medium) (grows storage via allocator, zero-fills new slots, shrinks by moving last pointer, like a resize)
// sub_141334750: vector<uint64_t>-like resize(newsize) with zero-fill and custom allocator
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_141334750_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141334750_a1;

extern "C" void std_vector_Change_array_85160(void* a1, void* a2, unsigned long long a3, unsigned long long a4);  // 141285160
extern "C" __declspec(noreturn) void std_vector_Xlen_85a20();
extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*, size_t);

namespace {
struct Vec64 {
    uint64_t* first;
    uint64_t* last;
    uint64_t* end;
};
}  // namespace

extern "C" void sub_141334750(Opaque_141334750_a1* a1, u64 a2) {
    Vec64* v = (Vec64*)a1;
    uint64_t* last = v->last;
    uint64_t* first = v->first;
    size_t oldsize = last - first;
    size_t cap = v->end - first;

    if (a2 > cap) {
        const size_t maxsize = 0x1FFFFFFFFFFFFFFFULL;
        if (a2 > maxsize) {
            std_vector_Xlen_85a20();
        }
        size_t half = cap >> 1;
        size_t newcap;
        if (cap > maxsize - half) {
            newcap = a2;
        } else {
            newcap = half + cap;
            if (newcap < a2) {
                newcap = a2;
            }
        }

        uint64_t* newvec = 0;
        try {
            newvec = (uint64_t*)g_bnet_ModDetails_dtor_pItem(newcap * sizeof(uint64_t));
            memset(newvec + oldsize, 0, (a2 - oldsize) * sizeof(uint64_t));
            uint64_t* dst = newvec;
            for (uint64_t* src = v->first; src != v->last; ++src, ++dst) {
                *dst = *src;
            }
        } catch (...) {
            g_bnet_ModDetails_dtor_ptr(newvec, newcap * sizeof(uint64_t));
            throw;
        }
        std_vector_Change_array_85160(a1, newvec, a2, newcap);
        return;
    }

    if (a2 > oldsize) {
        size_t diff_bytes = (a2 - oldsize) * sizeof(uint64_t);
        memset(last, 0, diff_bytes);
        v->last = (uint64_t*)((char*)last + diff_bytes);
    } else if (a2 != oldsize) {
        v->last = first + a2;
    }
}
