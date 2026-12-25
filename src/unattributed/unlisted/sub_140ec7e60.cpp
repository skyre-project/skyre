// name: GetStoredPointer  // src: GUESS (confidence: low) (single-line dereference of a void** argument, no class context)
// sub_140ec7e60 -- getter: returns the pointer stored at *p.

namespace {
// Struct_140ec7e60_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec7e60_p {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140ec7e60_p) == 0x8, "Struct_140ec7e60_p layout");
}

extern "C" void* sub_140ec7e60(Struct_140ec7e60_p* p) {
    return p->unk00;
}
