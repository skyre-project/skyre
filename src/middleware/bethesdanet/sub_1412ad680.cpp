// name: bnet::Callback::`scalar deleting destructor'_1412ad680  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<bool,bnet::HttpResponseInfo>)
// Calls a stored callback on a1+8 (clears it), then conditionally frees a1 with size 0x4c8 (bit 0 of a2).

namespace {
// Struct_1412ad680_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ad680_a1 {
    unsigned char _pad_0[0x8];
    void* resource;                        // 08  src: GUESS (medium)
    unsigned char deleter[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ad680_a1) == 0x18, "Struct_1412ad680_a1 layout");
}
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412ad680(Struct_1412ad680_a1* self, unsigned flags) noexcept {
    try {
        void (*fn)(void*) = *(void (**)(void*))(&self->deleter);
        if (fn)
            fn(self->resource);
        self->resource = nullptr;
        if (flags & 1)
            ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x4c8);
    } catch (...) {
        throw;
    }
    return self;
}
