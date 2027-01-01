// name: bnet::Callback::`scalar deleting destructor'_1412ad500  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_1412ad500_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412ad500_a1 {
    unsigned char _pad_0[0x8];
    void* resource;                        // 08  src: GUESS (low)
    unsigned char deleter[0x70];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* otherResource;                        // 80  src: GUESS (low)
    unsigned char otherDeleter[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ad500_a1) == 0x90, "Struct_1412ad500_a1 layout");
}

extern "C" void operator_delete_sized();  // 1415a743c

// Releases two owned callbacks/handles, then optionally frees the 0x4d0-byte object (flag bit 0); returns this.
extern "C" void* sub_1412ad500(Struct_1412ad500_a1* self, unsigned flags) noexcept {
    void (*function)(void*) = *(void (**)(void*))self->otherDeleter;
    if (function)
        function(self->otherResource);
    self->otherResource = 0;
    void (*release)(void*) = *(void (**)(void*))self->deleter;
    if (release)
        release(self->resource);
    self->resource = 0;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x4d0u);
    return self;
}
