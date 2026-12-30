// name: bnet::Mods::ContentRecord::~ContentRecord_14134b680  // src: GUESS (confidence: low) (Teardown: if slot +0x5a8 is live, run the release hook, clear +0x5a8/+0x5b0/+0x5b8, then tail-call bnet::AccountRecord::~AccountRecord)
// Teardown: if slot +0x5a8 is live, run the release hook, clear +0x5a8/+0x5b0/+0x5b8, then tail-call sub_14126ee30.
#include "global_names.h"  // global names

namespace {
// Struct_14134b680_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14134b680_self {
    unsigned char _pad_0[0x5A8];
    void* entriesBegin;                       // 5A8  src: GUESS (medium)
    void* entriesEnd;                       // 5B0  src: GUESS (medium)
    void* capacityEnd;                       // 5B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14134b680_self) == 0x5C0, "Struct_14134b680_self layout");
}
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void bnet_AccountRecord_dtor(char* self) noexcept;  // 14126ee30

extern "C" void sub_14134b680(Struct_14134b680_self* self) {
    try {
        void* v = self->entriesBegin;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                void* f = g_bnet_ModDetails_dtor_ptr;
                if (f) ((void (*)(void*))f)(v);
            }
            self->entriesBegin = 0;
            self->entriesEnd = 0;
            self->capacityEnd = 0;
        }
        return bnet_AccountRecord_dtor((char*)self);
    } catch (...) {
        throw;
    }
}
