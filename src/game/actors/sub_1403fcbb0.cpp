// name: Actor::GetIndexedEntryPtr  // src: GUESS (confidence: low) (indexes a dword array at this+0x50 by a stride read from the object at this+8; returns null when the)
// sub_1403fcbb0 -- pointer to element idx*stride of the dword array at this+0x50, where stride is the byte at
// +0x139 of the object at this+8; null when that byte of the object at this+8+idx*8 is zero.
#include "types/Struct_1403fcbb0.h"

namespace {
// Struct_1403fcbb0_idx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403fcbb0_idx {
    unsigned char _pad_0[0x139];
    unsigned char elementStride;  // 139  src: GUESS (low)
};
}

namespace {
// Struct_1403fcbb0_unk50_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403fcbb0_unk50_el {
    unsigned char unk00[0x4];  // 00
};
}

namespace {
// Struct_1403fcbb0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403fcbb0_unk08 {
    unsigned char _pad_0[0x139];
    unsigned char elementStride;  // 139  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403fcbb0_unk08) == 0x13A, "Struct_1403fcbb0_unk08 layout");
}
extern "C" char* sub_1403fcbb0(Struct_1403fcbb0* self, int idx /* src: GUESS (high) */) {
    if (((Struct_1403fcbb0_idx*)(((char**)(&self->bodyA))[idx]))->elementStride > 0) {
        unsigned stride = ((Struct_1403fcbb0_unk08*)self->bodyA)->elementStride;  // src: GUESS (medium) per-element byte size
        char* base = (char*)self->unk50;  // src: GUESS (medium) dword array base
        return (char*)&((Struct_1403fcbb0_unk50_el*)base)[(int)(stride * (unsigned)idx)];
    }
    return 0;
}
