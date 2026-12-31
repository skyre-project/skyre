// name: bnet::Mods::ContentRecord::~ContentRecord_14134cc40  // src: GUESS (confidence: low) (if this->+0x5a8 is set, call optional DAT_143356370(ptr), zero +0x5a8/+0x5b0/+0x5b8, then tail-call bnet::AccountRecord::~AccountRecord(this))
// sub_14134cc40: if this->+0x5a8 is set, call optional DAT_143356370(ptr), zero +0x5a8/+0x5b0/+0x5b8, then tail-call sub_14126ee30(this).
#include "global_names.h"  // global names

namespace {
// Struct_14134cc40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14134cc40_self {
    unsigned char _pad_0[0x5A8];
    void* entriesBegin;                       // 5A8  src: GUESS (medium)
    void* entriesEnd;                       // 5B0  src: GUESS (medium)
    void* capacityEnd;                       // 5B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14134cc40_self) == 0x5C0, "Struct_14134cc40_self layout");
}
extern "C" void bnet_AccountRecord_dtor(char* self) noexcept;  // 14126ee30
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_14134cc40(Struct_14134cc40_self* self) noexcept {
    try {
        void* v = self->entriesBegin;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(v);
            self->entriesBegin = 0;
            self->entriesEnd = 0;
            self->capacityEnd = 0;
        }
    } catch (...) {
        throw;
    }
    return bnet_AccountRecord_dtor((char*)self);
}
