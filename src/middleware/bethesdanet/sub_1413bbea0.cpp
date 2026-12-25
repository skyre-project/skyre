// name: bnet::Account::DeleteSessionValidateResponse_1413bbea0  // src: GUESS (confidence: medium) (frees the strings of the answer and the object)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413bbea0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413bbea0_self {
    unsigned char _pad_0[0x170];
    unsigned char unk170[0x8];  // 170  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413bbea0_self) == 0x178, "Struct_1413bbea0_self layout");
}
extern "C" void sub_1413bc3d0(void* p);
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
namespace {
__forceinline void free_hook(void* p) {
    if (g_bnet_ModDetails_dtor_pItem) {
        void* f = g_bnet_ModDetails_dtor_ptr;
        if (f) ((void (*)(void*))f)(p);
    }
}
}
// teardown of a 0x... object: member sub-dtor, then release owned buffers and self
extern "C" void sub_1413bbea0(Struct_1413bbea0_self* self) {
    if (!self) return;
    void** a = (void**)self;
    sub_1413bc3d0(&self->unk170);
    if (a[0x1E]) {
        free_hook(a[0x1E]);
        a[0x1E] = 0;
        a[0x1F] = 0;
        a[0x20] = 0;
    }
    if (a[0x12]) {
        free_hook(a[0x12]);
        a[0x12] = 0;
        a[0x13] = 0;
        a[0x14] = 0;
    }
    if (a[9]) {
        free_hook(a[9]);
        a[9] = 0;
        a[0xA] = 0;
        a[0xB] = 0;
    }
    if (a[0]) {
        free_hook(a[0]);
        a[0] = 0;
        a[1] = 0;
        a[2] = 0;
    }
    free_hook(self);
}
