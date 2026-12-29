// name: std::_Func_class::_Reset_move  // src: GUESS (confidence: high) (Same std::function move for another signature; used by the inlined swap in the callback setters)
// sub_140607640: transfer holder at a2+0x38 into a1+0x38 (self-ref clone/release via vtable)

namespace {
// Struct_140607640_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140607640_dst {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_140607640_dst) == 0x40, "Struct_140607640_dst layout");
}

extern "C" void sub_140607640(Struct_140607640_dst* dst /* src: GUESS (medium) */, Struct_140607640_dst* src /* src: GUESS (medium) */) {
    char* holder = (char*)src->unk38;  // src: GUESS (medium)
    if (holder) {
        if (holder == (char*)src) {
            // self-referencing holder: clone it into dst, then release the original
            dst->unk38 = (*(void* (**)(void*, void*))(*(char**)holder + 8))(holder, dst);
            char* released = (char*)src->unk38;  // src: GUESS (medium)
            if (released) {
                bool isOther = released != (char*)src;  // src: GUESS (medium)
                (*(void (**)(void*, bool))(*(char**)released + 0x20))(released, isOther);
                src->unk38 = 0;
            }
        } else {
            // plain holder: move the pointer over and clear the source slot
            dst->unk38 = holder;
            src->unk38 = 0;
        }
    }
}
