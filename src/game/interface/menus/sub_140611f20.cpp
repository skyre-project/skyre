// name: Menu::ReleaseChild  // src: GUESS (confidence: medium) (nulls the +0x40 child after a vslot+0x20 call; bool flag tests embedded member at +8)
// sub_140611f20: if this->+0x40 is non-null, call its vslot+0x20 with (obj, obj != this+8), then null the +0x40 slot.

namespace {
// Struct_140611f20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140611f20_self {
    unsigned char _pad_0[0x8];
    unsigned char inlineStorage[0x38];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* callable;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140611f20_self) == 0x48, "Struct_140611f20_self layout");
}
extern "C" void sub_140611f20(Struct_140611f20_self* self) {
    char* child = (char*)self->callable;  // src: GUESS (medium) object stored at +0x40
    if (child) {
        // Flag passed to the child's vslot+0x20: true when the child is not the embedded member at +8.
        char* selfPlus8 = (char*)&self->inlineStorage;  // src: GUESS (low) address of an embedded member at +0x8
        (*(void (**)(void*, bool))(*(char**)child + 0x20))(child, child != selfPlus8);
        self->callable = 0;
    }
}
