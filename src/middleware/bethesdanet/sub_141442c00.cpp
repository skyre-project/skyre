// name: std::_Destroy_range<0x60>_141442c00  // src: GUESS (confidence: high) (destroy range [first,last) of 0x60-byte elements, each owning a buffer (ptr at +8, begin/end/cap triple at +8..+0x18) freed through the game allocator hook)
// sub_141442c00: destroy range [first,last) of 0x60-byte elements, each owning a buffer (ptr at +8, begin/end/cap triple at +8..+0x18) freed through the game allocator hook.
#include "global_names.h"  // global names

namespace {
// Struct_141442c00_e: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141442c00_e {
    unsigned char _pad_0[0x8];
    void* buffer;                        // 08  src: GUESS (low)
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned char _pad_20[0x40];
};
static_assert(sizeof(Struct_141442c00_e) == 0x60, "Struct_141442c00_e layout");
}
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_141442c00(void* unused, char* first, char* last) {
    if (first == last) return;
    try {
        Struct_141442c00_e* e = (Struct_141442c00_e*)first;
        do {
            if (e) {
                void* buf = e->buffer;
                if (buf) {
                    if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                        g_bnet_ModDetails_dtor_ptr(buf);
                    e->buffer = 0;
                    e->unk10 = 0;
                    e->unk18 = 0;
                }
            }
            ++e;
        } while ((char*)e != last);
    } catch (...) { throw; }
}
