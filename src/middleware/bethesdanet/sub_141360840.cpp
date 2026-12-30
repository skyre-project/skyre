// name: bnet::Mods::DeleteDownloadsResponse_141360840  // src: GUESS (confidence: medium) (null-safe teardown of object at a1 (sub-object dtor at +0x48, owned ptr release via hooks, zero 3 slots))
// sub_141360840: null-safe teardown of object at a1 (sub-object dtor at +0x48, owned ptr release via hooks, zero 3 slots).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141360840_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141360840_a1 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141360840_a1) == 0x50, "Struct_141360840_a1 layout");
}

typedef void* (*hook_fn)(void*);

extern "C" void sub_141361000(void*);
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_141360840(Struct_141360840_a1* self /* src: GUESS (medium) */) {
    try {
        void* result = 0;
        if (!self)
            return 0;
        sub_141361000(&self->unk48);
        if (((void**)self)[0]) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((hook_fn)g_bnet_ModDetails_dtor_ptr)(((void**)self)[0]);
            result = 0;
            ((void**)self)[0] = 0;
            ((void**)self)[1] = 0;
            ((void**)self)[2] = 0;
        }
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                return ((hook_fn)g_bnet_ModDetails_dtor_ptr)(self);
        }
        return result;
    } catch (...) {
        throw;
    }
}
