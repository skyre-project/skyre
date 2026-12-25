// name: bnet::Entitlements::ListResponse::~ListResponse  // src: GUESS (confidence: low) (release owned object at +0xd0 via global hook, clear three slots, tail-call EntitlementList::~EntitlementList)
// sub_1412a1fb0: release owned object at +0xd0 via global hook, clear three slots, tail-call sub_1412a2010.
#include "global_names.h"  // global names

namespace {
// Struct_1412a1fb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a1fb0_self {
    unsigned char _pad_0[0xD0];
    void* unkD0;                        // D0
    void* unkD8;                        // D8
    void* unkE0;                        // E0
};
static_assert(sizeof(Struct_1412a1fb0_self) == 0xE8, "Struct_1412a1fb0_self layout");
}
extern "C" void sub_1412a2010(void* self);
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1412a1fb0(Struct_1412a1fb0_self* self) {
    try {
        void* v = self->unkD0;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
            self->unkD0 = 0;
            self->unkD8 = 0;
            self->unkE0 = 0;
        }
    } catch (...) {
        throw;
    }
    sub_1412a2010(self);
}
