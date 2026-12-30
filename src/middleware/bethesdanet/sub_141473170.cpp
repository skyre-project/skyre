// name: bnet::Catalog::Fulfillment::~Fulfillment  // src: GUESS (confidence: medium) (mode-dependent release of owned pointer slots in an object (size 362))
// sub_141473170: mode-dependent release of owned pointer slots in an object (size 362).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141473170_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141473170_p {
    unsigned char _pad_0[0x238];
    int type;  // 238  src: GUESS (medium)
};
static_assert(sizeof(Struct_141473170_p) == 0x23C, "Struct_141473170_p layout");
}

extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct Frame {
    char* p;
    __forceinline ~Frame() {}
};

__forceinline void RelSlot(char* a, int off) {
    void* p = *(void**)(a + off);
    if (p) {
        if (g_bnet_ModDetails_dtor_pItem) {
            void* f = g_bnet_ModDetails_dtor_ptr;
            if (f) ((void (*)(void*))f)(p);
        }
        *(void**)(a + off) = 0;
        *(void**)(a + off + 8) = 0;
        *(void**)(a + off + 0x10) = 0;
    }
}
}

extern "C" void sub_141473170(char* self /* src: GUESS (medium) */) {
    Frame fr = {self};
    int v = ((Struct_141473170_p*)fr.p)->type;
    if (v != 0x7FFFFFFF) {
        if (v != 0) {
            if (v == 1) {
                RelSlot(fr.p, 0x68);
                RelSlot(fr.p, 0x30);
                RelSlot(fr.p, 0x0);
            }
        } else {
            RelSlot(fr.p, 0x1E8);
            RelSlot(fr.p, 0x68);
            RelSlot(fr.p, 0x8);
        }
    }
}
