// name: CopyOrTransferOwnedChild  // src: GUESS (confidence: medium) (moves the +0x38 pointer; clones via vtable +8 if self-referential, else transfers ownership)
// Self-aware move of the +0x38 child pointer from a2 into a1 (clone-if-self, else transfer).

namespace {
// Struct_14064afe0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14064afe0_dst {
    unsigned char _pad_0[0x38];
    void* childAfterClone;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_14064afe0_dst) == 0x40, "Struct_14064afe0_dst layout");
}

extern "C" void sub_14064afe0(Struct_14064afe0_dst* dst /* src: GUESS (medium) */, Struct_14064afe0_dst* src /* src: GUESS (medium) */) {
    char* child = (char*)src->childAfterClone;  // src: GUESS (medium)
    if (child) {
        if (child == (char*)src) {
            // Child points back at src: clone it into dst, then release src's copy.
            dst->childAfterClone =
                (*(char* (**)(char*, char*))(*(char**)child + 8))(child, (char*)dst);
            char* srcChildAfterClone = (char*)src->childAfterClone;  // src: GUESS (medium)
            if (srcChildAfterClone) {
                bool notSelf = srcChildAfterClone != (char*)src;  // src: GUESS (medium)
                (*(void (**)(char*, bool))(*(char**)srcChildAfterClone + 0x20))(srcChildAfterClone, notSelf);
                src->childAfterClone = 0;
            }
        } else {
            // Child is foreign: transfer ownership to dst.
            dst->childAfterClone = child;
            src->childAfterClone = 0;
        }
    }
}
