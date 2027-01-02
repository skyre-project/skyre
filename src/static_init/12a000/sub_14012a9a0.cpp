// name: std::_Func_class::_Reset_move  // src: GUESS (confidence: high) (takes over another std::function's target, by its move slot when stored inline; swap and move assignment use it)
// Move-with-self-fixup of the +0x38 child slot: src->child to dst->child (vtbl dispatch when self-referential).
#include "types/std__function.h"

namespace {
// Struct_14012a9a0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14012a9a0_dst {
    unsigned char _pad_0[0x38];
    char* target;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14012a9a0_dst) == 0x40, "Struct_14012a9a0_dst layout");
}

extern "C" void sub_14012a9a0(void* dest /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    Struct_14012a9a0_dst* dst = (Struct_14012a9a0_dst*)dest;
    std__function* src = (std__function*)other;
    char* v = (char *)src->impl;
    if (v) {
        if (v == (char*)src) {
            dst->target = (*(char* (**)(char*, void*))(*(char**)v + 8))(v, dst);
            v = (char *)src->impl;
            if (v) {
                bool nz = (v != (char*)src);
                (*(void (**)(char*, bool))(*(char**)v + 0x20))(v, nz);
                src->impl = 0;
            }
        } else {
            dst->target = v;
            src->impl = 0;
        }
    }
}
