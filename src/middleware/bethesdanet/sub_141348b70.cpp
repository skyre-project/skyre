// name: bnet::FreeMember10_141348b70  // src: GUESS (confidence: medium) (frees the block that +0x10 points to through the library's free function)
#include "global_names.h"  // global names

namespace {
// Struct_141348b70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141348b70_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_141348b70_self) == 0x18, "Struct_141348b70_self layout");
}
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void* sub_141348b70(Struct_141348b70_self* self) {
    try {
        void* p = self->unk10;
        void* r = g_bnet_ModDetails_dtor_ptr;
        if (p && g_bnet_ModDetails_dtor_pItem) {
            if (r) return ((void* (*)(void*))r)(p);
        }
        return r;
    } catch (...) {
        throw;
    }
}
