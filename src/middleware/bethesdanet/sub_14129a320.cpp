// name: bnet::CallbackImpl::`scalar deleting destructor'_14129a320  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<1,bnet_std::void_t,bnet::HttpResponseInfo>)
// sub_14129a320: invoke callback at +0x10 on payload +0x8, clear payload, optionally free self (size 0x4c8).

namespace {
// Struct_14129a320_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129a320_p {
    unsigned char _pad_0[0x8];
    void* resource;                        // 08  src: GUESS (medium)
    unsigned char deleter[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14129a320_p) == 0x18, "Struct_14129a320_p layout");
}
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14129a320(void* self, unsigned flags) noexcept {
    Struct_14129a320_p* p = (Struct_14129a320_p*)self;
    void (*fn)(void*) = *(void (**)(void*))(&p->deleter);
    try {
        if (fn)
            fn(p->resource);
        p->resource = nullptr;
        if (flags & 1)
            ((void (*)(void*, int))operator_delete_sized)(self, 0x4c8);
    } catch (...) {
        throw;
    }
    return self;
}
