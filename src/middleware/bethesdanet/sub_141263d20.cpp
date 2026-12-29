// name: std::vector::assign<0xA0>  // src: GUESS (confidence: high) (vector<0xA0-byte element>::assign(first, last))
// sub_141263d20: vector<0xA0-byte element>::assign(first, last)
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void std_Destroy_range_64f50(void** first, void** last);  // 141264f50
extern "C" char std_vector_Buy_73530(void** a1, unsigned long long a2, long long a3);  // 141273530
extern "C" void std_copy_64a20(void* first, void* last, void* dest);  // 141264a20
extern "C" void* std_vector_Ucopy_68950(void* self, void* first, void* last, void* dest);  // 141268950
extern "C" __declspec(noreturn) void std_vector_Xlen_741a0();

extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct ElemA0 {
    char pad[0xA0];
};

struct VecA0 {
    ElemA0* first;
    ElemA0* last;
    ElemA0* end;
};
}

extern "C" void sub_141263d20(VecA0* self, ElemA0* first, ElemA0* last) {
    ElemA0* myfirst = self->first;
    ElemA0* mylast = self->last;
    size_t newsize = last - first;
    size_t oldsize = mylast - myfirst;
    size_t cap = self->end - myfirst;

    if (newsize > cap) {
        if (newsize > 0x199999999999999ULL) {
            std_vector_Xlen_741a0();
        }
        size_t half = cap >> 1;
        size_t newcap;
        if (cap > 0x199999999999999ULL - half) {
            newcap = newsize;
        } else {
            newcap = half + cap;
            if (newcap < newsize) {
                newcap = newsize;
            }
        }
        if (myfirst) {
            reinterpret_cast<void (*)(void*, void*, void*)>(std_Destroy_range_64f50)(myfirst, mylast, self);
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr) {
                    g_bnet_ModDetails_dtor_ptr(self->first);
                }
            }
        }
        std_vector_Buy_73530(reinterpret_cast<void**>(self), newcap, oldsize);
        self->last = static_cast<ElemA0*>(std_vector_Ucopy_68950(self, first, last, self->first));
    } else if (newsize > oldsize) {
        ElemA0* mid = first + oldsize;
        std_copy_64a20(first, mid, myfirst);
        self->last = static_cast<ElemA0*>(std_vector_Ucopy_68950(self, mid, last, self->last));
    } else {
        ElemA0* newlast = myfirst + newsize;
        std_copy_64a20(first, last, myfirst);
        reinterpret_cast<void (*)(void*, void*, void*)>(std_Destroy_range_64f50)(newlast, self->last, self);
        self->last = newlast;
    }
}
