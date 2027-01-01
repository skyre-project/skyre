// name: bnet::CallbackImpl::`scalar deleting destructor'_1412ada60  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<1,bool,bnet::HttpResponseInfo>)
// sub_1412ada60: call stored cleanup fn on +8 payload, null it, optionally sized-free this (0x4c8)

namespace {
// Struct_1412ada60_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412ada60_self {
    unsigned char _pad_0[0x8];
    void* resource;                        // 08  src: GUESS (medium)
    unsigned char deleter[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ada60_self) == 0x18, "Struct_1412ada60_self layout");
}
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412ada60(Struct_1412ada60_self* self, unsigned flags) noexcept {
    try {
        void (*fn)(void*) = *(void (**)(void*))self->deleter;
        if (fn)
            fn(self->resource);
        self->resource = 0;
        if (flags & 1)
            ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x4c8);
    } catch (...) {
        throw;
    }
    return self;
}
