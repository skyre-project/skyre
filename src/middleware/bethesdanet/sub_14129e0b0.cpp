// name: bnet::Callback::~Callback_14129e0b0  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// Teardown: invoke optional callbacks at +0x88/+0x10 with their paired context pointers, then clear both pairs.

namespace {
// Struct_14129e0b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129e0b0_self {
    unsigned char _pad_0[0x8];
    void* resource;                        // 08  src: GUESS (low)
    void* deleter;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x68];
    void* otherResource;                        // 80  src: GUESS (low)
    void* otherDeleter;                        // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_14129e0b0_self) == 0x90, "Struct_14129e0b0_self layout");
}
extern "C" void sub_14129e0b0(Struct_14129e0b0_self* self) noexcept {
    try {
        void* f1 = self->otherDeleter;
        if (f1) {
            (((void (*)(void*))self->otherDeleter))(self->otherResource);
        }
        self->otherResource = 0;
        void* f2 = self->deleter;
        if (f2) {
            (((void (*)(void*))self->deleter))(self->resource);
        }
        self->resource = 0;
    } catch (...) {
        throw;
    }
}
