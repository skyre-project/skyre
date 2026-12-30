// name: std::_Func_class::_Reset_move  // src: GUESS (confidence: high) (Moves a std::function: embedded target through its move slot, heap target by pointer, then clears the source)
// sub_1406075d0: move-transfer of the +0x38 holder pointer from a2 to a1 (self-ref case calls vtbl[1]/vtbl[0x20])

namespace {
// Struct_1406075d0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406075d0_dst {
    unsigned char _pad_0[0x38];
    void* funcImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406075d0_dst) == 0x40, "Struct_1406075d0_dst layout");
}

extern "C" void sub_1406075d0(Struct_1406075d0_dst* dst /* src: GUESS (medium) */, Struct_1406075d0_dst* src /* src: GUESS (medium) */) {
    char* holder = (char*)src->funcImpl;  // src: GUESS (medium)
    if (holder) {
        if (holder == (char*)src) {
            // holder points back at src: hand it to dst, then release the old reference
            dst->funcImpl = (*(char* (**)(char*, char*))(*(char**)holder + 8))(holder, (char*)dst);
            char* holderAfter = (char*)src->funcImpl;  // src: GUESS (medium)
            if (holderAfter) {
                (*(void (**)(char*, bool))(*(char**)holderAfter + 0x20))(holderAfter, holderAfter != (char*)src);
                src->funcImpl = 0;
            }
        } else {
            // plain move: transfer the pointer and clear the source slot
            dst->funcImpl = holder;
            src->funcImpl = 0;
        }
    }
}
