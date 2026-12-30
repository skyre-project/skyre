// name: std::_Destroy_range<0x48>  // src: GUESS (confidence: high) (loop over 0x48-byte records [a2,a3), call optional callback on first slot, zero slots 0..2)
// sub_1412cbd60: loop over 0x48-byte records [a2,a3), call optional callback on first slot, zero slots 0..2
#include "global_names.h"  // global names

namespace {
// Struct_1412cbd60_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412cbd60_v {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412cbd60_v) == 0x50, "Struct_1412cbd60_v layout");
}
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_1412cbd60(void* unusedArg /* src: GUESS (low) */, void** cursor /* src: GUESS (medium) */, void** last /* src: GUESS (medium) */) {
    if (cursor == last) return;
    Struct_1412cbd60_v* v = (Struct_1412cbd60_v*)cursor;
    do {
        if (v && *(void**)v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                void (*fn)(void*) = g_bnet_ModDetails_dtor_ptr;
                if (fn) fn(*(void**)v);
            }
            ((void**)v)[0] = 0;
            ((void**)v)[1] = 0;
            ((void**)v)[2] = 0;
        }
        v = (Struct_1412cbd60_v*)&v->unk48;
    } while ((void**)v != last);
}
