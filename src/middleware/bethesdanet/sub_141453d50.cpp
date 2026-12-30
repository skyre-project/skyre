// name: bnet::FixedVector<0x60>::Destroy_Inline40  // src: GUESS (confidence: medium) (Clears per-entry flags/handles in a 0x60-stride table at a1+0x40, invoking the release callback on non-null handles)
// Clears per-entry flags/handles in a 0x60-stride table at a1+0x40, invoking the release callback on non-null handles.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141453d50_p: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141453d50_p {
    unsigned char _pad_0[0x8];
    void* end;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x50];
};
static_assert(sizeof(Struct_141453d50_p) == 0x60, "Struct_141453d50_p layout");
}

namespace {
// Struct_141453d50_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141453d50_base {
    unsigned char _pad_0[0x18];
    unsigned long long count;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x20];
    unsigned char entries[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141453d50_base) == 0x48, "Struct_141453d50_base layout");
}

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct TableGuard {
    ~TableGuard() {}
};
}

extern "C" void sub_141453d50(Struct_141453d50_base* base) {
    TableGuard g;
    unsigned long long i = 0;
    if (base->count) {
        Struct_141453d50_p* p = (Struct_141453d50_p*)&base->entries;
        do {
            if (((char*)p)[0x38])
                ((char*)p)[0x38] = 0;
            void* h = *(void**)((char*)p - 8);
            if (h) {
                if (g_bnet_ModDetails_dtor_pItem) {
                    void* f = g_bnet_ModDetails_dtor_ptr;
                    if (f)
                        ((void (*)(void*))f)(h);
                }
                *(void**)((char*)p - 8) = 0;
                *(void**)p = 0;
                p->end = 0;
            } else {
                *(void**)((char*)p - 8) = 0;
                *(void**)p = 0;
                p->end = 0;
            }
            ++i;
            ++p;
        } while (i < base->count);
    }
}
