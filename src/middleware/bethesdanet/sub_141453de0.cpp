// name: bnet::FixedVector<0x60>::Destroy_Inline28  // src: GUESS (confidence: medium) (Walks self+0x28 array (stride 0x60, count at +0x18): calls hook on live entries and clears them)
// Walks self+0x28 array (stride 0x60, count at +0x18): calls hook on live entries and clears them.
#include "global_names.h"  // global names

namespace {
// Struct_141453de0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141453de0_p {
    unsigned char _pad_0[0x18];
    unsigned long long entryCount;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned char entries[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141453de0_p) == 0x30, "Struct_141453de0_p layout");
}
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_141453de0(Struct_141453de0_p* p) {
    try {
        unsigned long long i = 0;
        if (p->entryCount != 0) {
            unsigned long long* v = (unsigned long long*)&p->entries;
            do {
                if (*v) {
                    if (g_bnet_ModDetails_dtor_pItem) {
                        void* f = g_bnet_ModDetails_dtor_ptr;
                        if (f)
                            ((void (*)(void*))f)((void*)*v);
                    }
                    v[0] = 0;
                    v[1] = 0;
                    v[2] = 0;
                }
                ++i;
                v += 12;
            } while (i < p->entryCount);
        }
    } catch (...) {
        throw;
    }
}
