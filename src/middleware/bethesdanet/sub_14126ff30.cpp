// name: bnet::RecordC0::`scalar deleting destructor'  // src: GUESS (confidence: medium) (release two pointer slots via the free hook (+0x50, +0x0), then optional sub_1415a743c when a2&1; returns this)
// sub_14126ff30: release two pointer slots via the free hook (+0x50, +0x0), then optional sub_1415a743c when a2&1; returns this.
#include "global_names.h"  // global names

namespace {
// Struct_14126ff30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126ff30_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x38];
    void* unk50;                        // 50
    void* unk58;                        // 58
    void* unk60;                        // 60
};
static_assert(sizeof(Struct_14126ff30_a1) == 0x68, "Struct_14126ff30_a1 layout");
}
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void operator_delete_sized(unsigned long long*, unsigned long long);  // 1415a743c

extern "C" unsigned long long* sub_14126ff30(Struct_14126ff30_a1* self, char flags) {
    void* v = self->unk50;
    if (v) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(v);
        self->unk50 = 0;
        self->unk58 = 0;
        self->unk60 = 0;
    }
    if (self->unk00) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(self->unk00);
        self->unk00 = 0;
        self->unk08 = 0;
        self->unk10 = 0;
    }
    if ((flags & 1) != 0)
        operator_delete_sized((unsigned long long*)self, 0xc0);
    return (unsigned long long*)self;
}
