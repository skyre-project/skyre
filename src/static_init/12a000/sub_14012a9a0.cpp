// name: std::_Func_class::_Reset_move  // src: GUESS (confidence: high) (takes over another std::function's target, by its move slot when stored inline; swap and move assignment use it)
// Move-with-self-fixup of the +0x38 child slot: src->child to dst->child (vtbl dispatch when self-referential).

namespace {
// Struct_14012a9a0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14012a9a0_dst {
    unsigned char _pad_0[0x38];
    char* target;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14012a9a0_dst) == 0x40, "Struct_14012a9a0_dst layout");
}

namespace {
// Struct_14012a9a0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14012a9a0_src {
    unsigned char _pad_0[0x38];
    char* target;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14012a9a0_src) == 0x40, "Struct_14012a9a0_src layout");
}
extern "C" void sub_14012a9a0(void* dest /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    Struct_14012a9a0_dst* dst = (Struct_14012a9a0_dst*)dest;
    Struct_14012a9a0_src* src = (Struct_14012a9a0_src*)other;
    char* v = src->target;
    if (v) {
        if (v == (char*)src) {
            dst->target = (*(char* (**)(char*, void*))(*(char**)v + 8))(v, dst);
            v = src->target;
            if (v) {
                bool nz = (v != (char*)src);
                (*(void (**)(char*, bool))(*(char**)v + 0x20))(v, nz);
                src->target = 0;
            }
        } else {
            dst->target = v;
            src->target = 0;
        }
    }
}
