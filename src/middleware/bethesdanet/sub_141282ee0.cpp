// name: bnet::CallbackImpl::`scalar deleting destructor'_141282ee0  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<1,bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// sub_141282ee0: release two owned slots (fn@0x88/arg@0x80, fn@0x10/arg@0x8); if flag&1, sized free of this (0x4d0).

namespace {
// Struct_141282ee0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141282ee0_a1 {
    unsigned char _pad_0[0x8];
    void* resource;                        // 08  src: GUESS (low)
    void* deleter;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x68];
    void* otherResource;                        // 80  src: GUESS (low)
    void* otherDeleter;                        // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_141282ee0_a1) == 0x90, "Struct_141282ee0_a1 layout");
}
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141282ee0(Struct_141282ee0_a1* self, unsigned flags) noexcept {
    try {
        typedef void (*FnP)(void*);
        FnP unk88 = (FnP)(self->otherDeleter);
        if (unk88)
            unk88(self->otherResource);
        self->otherResource = 0;
        FnP unk10 = (FnP)(self->deleter);
        if (unk10)
            unk10(self->resource);
        self->resource = 0;
        if (flags & 1)
            ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x4d0u);
        return self;
    } catch (...) {
        throw;
    }
}
