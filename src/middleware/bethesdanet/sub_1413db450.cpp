// name: bnet::Sha1State::~Sha1State  // src: GUESS (confidence: low) (if this->+0x1b8 is set, call guarded global hook with it, then clear +0x1b8/+0x1c0/+0x1c8)
// sub_1413db450: if this->+0x1b8 is set, call guarded global hook with it, then clear +0x1b8/+0x1c0/+0x1c8.
#include "global_names.h"  // global names

namespace {
// Struct_1413db450_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413db450_self {
    unsigned char _pad_0[0x1B8];
    void* unk1B8;                       // 1B8
    void* unk1C0;                       // 1C0
    void* unk1C8;                       // 1C8
};
static_assert(sizeof(Struct_1413db450_self) == 0x1D0, "Struct_1413db450_self layout");
}
extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];

extern "C" void sub_1413db450(Struct_1413db450_self* self) {
    try {
        void* v2 = self->unk1B8;
        if (v2) {
            if (*(void**)g_bnet_ModDetails_dtor_pItem) {
                void* fn = *(void**)g_bnet_ModDetails_dtor_ptr;
                if (fn)
                    ((void (*)(void*))fn)(v2);
            }
            self->unk1B8 = 0;
            self->unk1C0 = 0;
            self->unk1C8 = 0;
        }
    } catch (...) {
        throw;
    }
}
