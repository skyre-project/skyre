// name: bnet::SocketPeer::~SocketPeer  // src: GUESS (confidence: medium) (Releases the two owned pointers at +0x60 and +0x00 through the global free hook, then zeroes their slots)
// Releases the two owned pointers at +0x60 and +0x00 through the global free hook, then zeroes their slots.
#include "global_names.h"  // global names

namespace {
// Struct_1414619c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414619c0_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x48];
    void* unk60;                        // 60
    void* unk68;                        // 68
    void* unk70;                        // 70
};
static_assert(sizeof(Struct_1414619c0_self) == 0x78, "Struct_1414619c0_self layout");
}
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1414619c0(Struct_1414619c0_self* self) {
    try {
        void* v = self->unk60;
        if (v) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
            }
            self->unk60 = 0;
            self->unk68 = 0;
            self->unk70 = 0;
        }
        void* p = self->unk00;
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(p);
            }
            self->unk00 = 0;
            self->unk08 = 0;
            self->unk10 = 0;
        }
    } catch (...) {
        throw;
    }
}
