// name: bnet::CallbackImpl::`scalar deleting destructor'_1412bc3b0  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<>)
// sub_1412bc3b0: invoke optional cleanup callback at +0x10 on +0x8, zero +0x8, conditionally sized-delete this (size 0x4c8) when a2&1.

namespace {
// Struct_1412bc3b0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bc3b0_p {
    unsigned char _pad_0[0x8];
    void* resource;                        // 08  src: GUESS (medium)
    unsigned char deleter[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bc3b0_p) == 0x18, "Struct_1412bc3b0_p layout");
}
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" long long sub_1412bc3b0(long long block /* src: GUESS (medium) */, unsigned flags) noexcept {
    Struct_1412bc3b0_p* p = (Struct_1412bc3b0_p*)block;
    try {
        void (*fn)(void*) = *(void (**)(void*))(&p->deleter);
        if (fn)
            fn(p->resource);
        p->resource = nullptr;
        if ((flags & 1) != 0)
            ((void (*)(void*, unsigned int))operator_delete_sized)((void*)block, 0x4c8u);
    } catch (...) {
        throw;
    }
    return block;
}
