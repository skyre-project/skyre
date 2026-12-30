// name: bnet::FixedVector<0x40>::clear  // src: GUESS (confidence: medium) (Clears the 0x40-stride record array at a1+0x20 (count at a1+0x18), releasing each non-null first pointer via the global hook)
// Clears the 0x40-stride record array at a1+0x20 (count at a1+0x18), releasing each non-null first pointer via the global hook.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141410ce0_e: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141410ce0_e {
    unsigned char _pad_0[0x8];
    void* last;                        // 08  src: GUESS (low)
    void* end;                        // 10  src: GUESS (low)
    unsigned char _pad_18[0x28];
};
static_assert(sizeof(Struct_141410ce0_e) == 0x40, "Struct_141410ce0_e layout");
}

namespace {
// Struct_141410ce0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141410ce0_p {
    unsigned char _pad_0[0x18];
    unsigned long long count;           // 18  src: GUESS (medium)
    unsigned char entries[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141410ce0_p) == 0x28, "Struct_141410ce0_p layout");
}

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_141410ce0(void* self /* src: GUESS (high) */) {
    unsigned long long i = 0;
    Struct_141410ce0_p* p = (Struct_141410ce0_p*)self;
    try {
        if (p->count) {
            Struct_141410ce0_e* e = (Struct_141410ce0_e*)&p->entries;
            do {
                if (*(void**)e) {
                    if (g_bnet_ModDetails_dtor_pItem) {
                        void* f = g_bnet_ModDetails_dtor_ptr;
                        if (f)
                            ((void (*)(void*))f)(*(void**)e);
                    }
                    *(void**)e = 0;
                    e->last = 0;
                    e->end = 0;
                }
                ++i;
                ++e;
            } while (i < p->count);
        }
    } catch (...) {
        throw;
    }
}
