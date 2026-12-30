// name: bnet::Account::DeleteLinkingResponse_1413acba0  // src: GUESS (confidence: low) (frees the texts at +0x420 and +0 and the object)
#include "global_names.h"  // global names

namespace {
// Struct_1413acba0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413acba0_self {
    unsigned char _pad_0[0x420];
    void* stringBuffer;                       // 420  src: GUESS (low)
    void* unk428;                       // 428
    void* unk430;                       // 430
};
static_assert(sizeof(Struct_1413acba0_self) == 0x438, "Struct_1413acba0_self layout");
}
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1413acba0(void* rcx) {
    if (!rcx)
        return;
    Struct_1413acba0_self* self = (Struct_1413acba0_self*)rcx;
    try {
        void* stringBuffer = self->stringBuffer;
        if (stringBuffer) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    g_bnet_ModDetails_dtor_ptr(stringBuffer);
            }
            self->stringBuffer = 0;
            self->unk428 = 0;
            self->unk430 = 0;
        }
        void** pb = (void**)self;
        if (*pb) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    g_bnet_ModDetails_dtor_ptr(*pb);
            }
            pb[0] = 0;
            pb[1] = 0;
            pb[2] = 0;
        }
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(self);
        }
    } catch (...) {
        throw;
    }
}
