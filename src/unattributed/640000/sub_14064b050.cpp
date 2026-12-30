// name: TransferChildPointer  // src: GUESS (confidence: low) (copies the +0x38 child from src to dst and nulls src; self-ref case calls vfuncs to hand off)
// sub_14064b050: move/transfer child pointer at +0x38 from a2 to a1 (self-ref case calls vfuncs)

namespace {
// Struct_14064b050_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14064b050_dst {
    unsigned char _pad_0[0x38];
    void* funcImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14064b050_dst) == 0x40, "Struct_14064b050_dst layout");
}

extern "C" void sub_14064b050(Struct_14064b050_dst* dst /* src: GUESS (medium) */, Struct_14064b050_dst* src /* src: GUESS (medium) */) {
    char* child = (char*)src->funcImpl;  // src: GUESS (medium) child pointer at +0x38
    if (!child) return;
    if (child == (char*)src) {
        // self-referencing child: let it hand itself over to dst
        dst->funcImpl = (*(void* (**)(void*, void*))(*(char**)child + 8))(child, dst);
        char* remaining = (char*)src->funcImpl;  // src: GUESS (low) child after the handover
        if (remaining) {
            (*(void (**)(void*, bool))(*(char**)remaining + 0x20))(remaining, remaining != (char*)src);
            src->funcImpl = 0;
        }
    } else {
        dst->funcImpl = child;
        src->funcImpl = 0;
    }
}
