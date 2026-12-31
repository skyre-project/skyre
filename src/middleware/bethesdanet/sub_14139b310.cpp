// name: bnet::DeleteMember10  // src: GUESS (confidence: medium) (calls the destructor of the object at +0x10 and frees it)
#include "global_names.h"  // global names

namespace {
// Struct_14139b310_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139b310_a1 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_14139b310_a1) == 0x18, "Struct_14139b310_a1 layout");
}
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// sub_14139b310: if this->+0x10 is set, call its vtable[0](obj,0); then if DAT_143356368 && DAT_143356370, call DAT_143356370(obj).
extern "C" void sub_14139b310(Struct_14139b310_a1* self /* src: GUESS (medium) */) noexcept {
    try {
        char* rbx = self->unk10;
        if (rbx) {
            (*(void (**)(void*, int))(*(char**)rbx))(rbx, 0);
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(rbx);
            }
        }
    } catch (...) {
        throw;
    }
}
