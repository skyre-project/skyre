// name: MoveTransferSelfRefPointer  // src: GUESS (confidence: low) (moves the +0x38 pointer from src to dst; self-referential case calls a vtable relocation hook)
// sub_1406112c0: move-transfer of the self-referential pointer at +0x38 from a2 to a1 (vtable-mediated when it points at a2)

namespace {
// Struct_1406112c0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406112c0_dst {
    unsigned char _pad_0[0x38];
    void* moved;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1406112c0_dst) == 0x40, "Struct_1406112c0_dst layout");
}

extern "C" void sub_1406112c0(Struct_1406112c0_dst* dst /* src: GUESS (medium) */, Struct_1406112c0_dst* src /* src: GUESS (medium) */) {
    Struct_1406112c0_dst* dstBytes = dst;  // src: GUESS (medium) alias of dst for +0x38 access
    Struct_1406112c0_dst* srcBytes = src;  // src: GUESS (medium) alias of src for +0x38 access
    void* inner = srcBytes->moved;  // src: GUESS (medium) pointer stored at +0x38 of src
    if (inner) {
        if (inner == src) {
            // Self-referential: ask the object to relocate itself onto dst.
            void* moved = (*(void* (**)(void*, void*))(*(char**)inner + 8))(inner, dst);  // src: GUESS (low) relocation result
            dstBytes->moved = moved;
            void* srcSlotAfter = srcBytes->moved;  // src: GUESS (low) re-read of src slot after relocation
            if (srcSlotAfter) {
                bool notSelf = srcSlotAfter != src;  // src: GUESS (low) whether the slot still refers to a different object
                (*(void (**)(void*, bool))(*(char**)srcSlotAfter + 0x20))(srcSlotAfter, notSelf);
                srcBytes->moved = 0;
            }
        } else {
            // Plain pointer: transfer ownership to dst and clear the source slot.
            dstBytes->moved = inner;
            srcBytes->moved = 0;
        }
    }
}
