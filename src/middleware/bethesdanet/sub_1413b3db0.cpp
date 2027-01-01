// name: bnet::Callback::`scalar deleting destructor'_1413b3db0  // src: GUESS (confidence: high) (releases the function at +8 and by the flag frees 0x4C8 bytes)
// sub_1413b3db0: invoke optional callback at +0x10 on +0x8, clear +0x8, conditionally free (size 0x4c8); returns this

namespace {
// Struct_1413b3db0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b3db0_p {
    unsigned char _pad_0[0x8];
    void* resource;                        // 08  src: GUESS (medium)
    unsigned char deleter[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413b3db0_p) == 0x18, "Struct_1413b3db0_p layout");
}
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413b3db0(void* self, unsigned flags) noexcept {
    Struct_1413b3db0_p* p = (Struct_1413b3db0_p*)self;
    void (*f)(void*) = *(void (**)(void*))(&p->deleter);
    if (f)
        f(p->resource);
    p->resource = nullptr;
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x4c8);
    return self;
}
