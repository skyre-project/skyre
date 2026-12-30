// name: std::vector<0x1F8>::~vector  // src: GUESS (confidence: high) (destroy-range over element array (stride 0x1f8), optional free hook, zero the vector header)
// sub_1414437a0: destroy-range over element array (stride 0x1f8), optional free hook, zero the vector header
#include "global_names.h"  // global names

namespace {
// Struct_1414437a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414437a0_a1 {
    char* first;                        // 00  src: GUESS (medium)
    char* last;                        // 08  src: GUESS (medium)
    void* end;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414437a0_a1) == 0x18, "Struct_1414437a0_a1 layout");
}
extern "C" void sub_1414422c0(void* p, int z);
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" __int64 sub_1414437a0(Struct_1414437a0_a1* self /* src: GUESS (high) */) {
    char* b = self->first;
    if (!b) {
        __int64 r;
        return r;
    }
    char* e = self->last;
    if (b != e) {
        do {
            if (b)
                sub_1414422c0(b, 0);
            b += 0x1f8;
        } while (b != e);
    }
    b = self->first;
    if (g_bnet_ModDetails_dtor_pItem) {
        if (g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(b);
    }
    self->first = 0;
    self->last = 0;
    self->end = 0;
    return 0;
}
