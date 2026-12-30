// name: TransferOwnedPointer  // src: GUESS (confidence: low) (moves the +0x38 owned pointer src→dst, clones self-owner via vcall slot 1, releases via slot 4)
// sub_1406120c0: move-transfer of the +0x38 owned pointer from a2 to a1 (self-ref clones via vcall slot 1, slot 4 release)

namespace {
// Struct_1406120c0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406120c0_dst {
    unsigned char _pad_0[0x38];
    void* funcImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406120c0_dst) == 0x40, "Struct_1406120c0_dst layout");
}

extern "C" void sub_1406120c0(Struct_1406120c0_dst* dst /* src: GUESS (medium) */, Struct_1406120c0_dst* src /* src: GUESS (medium) */) {
    void* owned = src->funcImpl;  // src: GUESS (medium)
    if (owned) {
        if (owned == src) {
            // Self-referencing owner: clone it into dst via vcall slot 1.
            dst->funcImpl = (*(void* (**)(void*, void*))(*(char**)owned + 8))(owned, dst);
            void* remaining = src->funcImpl;  // src: GUESS (medium)
            if (remaining) {
                // Release the source's copy via vcall slot 4; the flag records whether it was not self-referencing.
                (*(void (**)(void*, bool))(*(char**)remaining + 0x20))(remaining, remaining != src);
                src->funcImpl = nullptr;
            }
        } else {
            // Plain move: hand the pointer over and clear the source slot.
            dst->funcImpl = owned;
            src->funcImpl = nullptr;
        }
    }
}
