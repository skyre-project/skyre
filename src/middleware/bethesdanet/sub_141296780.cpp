// name: std::function::_Move_From  // src: GUESS (confidence: medium) (move-style transfer of the pointer at +0x38 from a2 to a1 (self-ref aware, vfunc release on a2's old target))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141296780: move-style transfer of the pointer at +0x38 from a2 to a1 (self-ref aware, vfunc release on a2's old target)

namespace {
// Struct_141296780_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141296780_dst {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141296780_dst) == 0x40, "Struct_141296780_dst layout");
}

namespace {
// Struct_141296780_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141296780_src {
    unsigned char _pad_0[0x38];
    void* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_141296780_src) == 0x40, "Struct_141296780_src layout");
}
extern "C" void sub_141296780(Struct_141296780_dst* dst, Struct_141296780_src* src) {
    void* unk38 = src->function;
    if (unk38) {
        if (unk38 == (void*)src) {
            dst->callable = (*(void* (**)(void*, void*))(*(char**)unk38 + 8))(unk38, dst);
            void* function = src->function;
            if (function) {
                bool b = function != (void*)src;
                (*(void (**)(void*, bool))(*(char**)function + 0x20))(function, b);
                src->function = 0;
            }
        } else {
            dst->callable = unk38;
            src->function = 0;
        }
    }
}
