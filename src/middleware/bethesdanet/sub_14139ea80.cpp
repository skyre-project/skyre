// name: std::_Destroy_range<0x88>_14139ea80  // src: GUESS (confidence: high) (for each 0x88-byte record in [a1,a2), call the release hook on the +8 field (when set) and zero +8,+0x10,+0x18)
// sub_14139ea80: for each 0x88-byte record in [a1,a2), call the release hook on the +8 field (when set) and zero +8,+0x10,+0x18.
#include "global_names.h"  // global names

namespace {
// Struct_14139ea80_rbx: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14139ea80_rbx {
    unsigned char _pad_0[0x8];
    void* entriesEnd;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x70];
};
static_assert(sizeof(Struct_14139ea80_rbx) == 0x88, "Struct_14139ea80_rbx layout");
}

namespace {
// Struct_14139ea80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139ea80_a1 {
    unsigned char _pad_0[0x8];
    unsigned char entriesBegin[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14139ea80_a1) == 0x10, "Struct_14139ea80_a1 layout");
}
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_14139ea80(Struct_14139ea80_a1* self /* src: GUESS (medium) */, void* end /* src: GUESS (medium) */) {
    if (self == end) return end;
    char* base = (char*)self;
    try {
        Struct_14139ea80_rbx* rbx = (Struct_14139ea80_rbx*)&self->entriesBegin;
        do {
            base = (char*)rbx - 8;
            if (base != 0 && *(void**)rbx != 0) {
                if (g_bnet_ModDetails_dtor_pItem != 0) {
                    if (g_bnet_ModDetails_dtor_ptr != 0)
                        ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(*(void**)rbx);
                }
                *(void**)rbx = 0;
                rbx->entriesEnd = 0;
                rbx->capacityEnd = 0;
            }
            ++rbx;
            base = (char*)rbx - 8;
        } while (base != (char*)end);
    } catch (...) {
        throw;
    }
    return base;
}
