// name: std::vector<0x1F8>::~vector  // src: GUESS (confidence: high) (destroy-range over element array (stride 0x1f8), optional free hook, zero the vector header)
// sub_1414437a0: destroy-range over element array (stride 0x1f8), optional free hook, zero the vector header
#include "global_names.h"  // global names

namespace {
// Struct_1414437a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414437a0_a1 {
    char* unk00;                        // 00
    char* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1414437a0_a1) == 0x18, "Struct_1414437a0_a1 layout");
}
extern "C" void sub_1414422c0(void* p, int z);
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" __int64 sub_1414437a0(Struct_1414437a0_a1* self /* src: GUESS (high) */) {
    char* b = self->unk00;
    if (!b) {
        __int64 r;
        return r;
    }
    char* e = self->unk08;
    if (b != e) {
        do {
            if (b)
                sub_1414422c0(b, 0);
            b += 0x1f8;
        } while (b != e);
    }
    b = self->unk00;
    if (g_bnet_ModDetails_dtor_pItem) {
        if (g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(b);
    }
    self->unk00 = 0;
    self->unk08 = 0;
    self->unk10 = 0;
    return 0;
}
