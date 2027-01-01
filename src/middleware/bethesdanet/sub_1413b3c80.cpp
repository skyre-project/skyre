// name: bnet::Callback::`scalar deleting destructor'_1413b3c80  // src: GUESS (confidence: high) (releases the function at +8 and by the flag frees 0x4C8 bytes)
// sub_1413b3c80: release callback at +0x10 on +0x8, clear +0x8, conditional sized free (0x4c8) if a2&1.

namespace {
// Struct_1413b3c80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b3c80_self {
    unsigned char _pad_0[0x8];
    void* resource;                        // 08  src: GUESS (medium)
    unsigned char deleter[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413b3c80_self) == 0x18, "Struct_1413b3c80_self layout");
}
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413b3c80(void* a1, unsigned flags) noexcept {
    Struct_1413b3c80_self* self = (Struct_1413b3c80_self*)a1;
    try {
        void (*fn)(void*) = *(void (**)(void*))(&self->deleter);
        if (fn)
            fn(self->resource);
        self->resource = nullptr;
        if (flags & 1)
            ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x4c8u);
    } catch (...) {
        throw;
    }
    return a1;
}
