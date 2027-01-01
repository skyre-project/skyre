// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_WithOwned10_14141da20  // src: GUESS (confidence: medium) (release payload via callback at +0x18, clear +0x10, optional free(this,0x20) if flags&1; returns this)
// sub_14141da20: release payload via callback at +0x18, clear +0x10, optional free(this,0x20) if flags&1; returns this.

namespace {
// Struct_14141da20_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14141da20_self {
    unsigned char _pad_0[0x10];
    void* resource;                        // 10  src: GUESS (medium)
    unsigned char deleter[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14141da20_self) == 0x20, "Struct_14141da20_self layout");
}
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14141da20(Struct_14141da20_self* self, unsigned flags) noexcept {
    try {
        void (*f)(void*) = *(void (**)(void*))self->deleter;
        if (f)
            f(self->resource);
        self->resource = 0;
        if (flags & 1)
            ((void (*)(void*, int))operator_delete_sized)(self, 0x20);
    } catch (...) {
        throw;
    }
    return self;
}
