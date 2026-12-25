// name: bnet::FullObj::`scalar deleting destructor'  // src: GUESS (confidence: medium) (Releases two owned slots (+0x7a0, +0x738), runs two cleanup calls, optionally calls sub_1415a743c(this, 0x800); returns this)
// Releases two owned slots (+0x7a0, +0x738), runs two cleanup calls, optionally calls sub_1415a743c(this, 0x800); returns this.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14126fe60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126fe60_self {
    unsigned char _pad_0[0x738];
    void* unk738;                       // 738
    void* unk740;                       // 740
    void* unk748;                       // 748
    unsigned char _pad_750[0x50];
    void* unk7A0;                       // 7A0
    void* unk7A8;                       // 7A8
    void* unk7B0;                       // 7B0
};
static_assert(sizeof(Struct_14126fe60_self) == 0x7B8, "Struct_14126fe60_self layout");
}

extern "C" void bnet_FixedVector_clear_747a0(void*);  // 1412747a0
extern "C" void std_vector_dtor_73ee0(void*);  // 141273ee0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14126fe60(void* object /* src: GUESS (low) */, char flags) {
    Struct_14126fe60_self* self = (Struct_14126fe60_self*)object;
    try {
        void* unk7A0 = self->unk7A0;
        if (unk7A0) {
            if (g_bnet_ModDetails_dtor_pItem != 0 && g_bnet_ModDetails_dtor_ptr != 0)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(unk7A0);
            self->unk7A0 = 0;
            self->unk7A8 = 0;
            self->unk7B0 = 0;
        }
        void* unk738 = self->unk738;
        if (unk738) {
            if (g_bnet_ModDetails_dtor_pItem != 0 && g_bnet_ModDetails_dtor_ptr != 0)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(unk738);
            self->unk738 = 0;
            self->unk740 = 0;
            self->unk748 = 0;
        }
        bnet_FixedVector_clear_747a0(object);
        std_vector_dtor_73ee0(object);
        if (flags & 1)
            ((void (*)(void*, unsigned int))operator_delete_sized)(object, 0x800u);
    } catch (...) {
        throw;
    }
    return object;
}
