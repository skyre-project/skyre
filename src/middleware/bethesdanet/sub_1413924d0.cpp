// name: bnet::Callback::`scalar deleting destructor'_1413924d0  // src: GUESS (confidence: high) (releases the kept answer and the function and by the flag frees 0x4D0 bytes)
// sub_1413924d0: release two owned pointers at +0x80/+0x8 (indirect), clear them, optionally free this (size 0x4d0).

namespace {
// Struct_1413924d0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413924d0_p {
    unsigned char _pad_0[0x8];
    void* resource;                        // 08  src: GUESS (medium)
    unsigned char deleter[0x70];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* otherResource;                        // 80  src: GUESS (medium)
    unsigned char otherDeleter[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413924d0_p) == 0x90, "Struct_1413924d0_p layout");
}
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413924d0(Struct_1413924d0_p* p, unsigned flags /* src: GUESS (medium) */) noexcept {
    try {
        void (*f1)(void*) = *(void (**)(void*))p->otherDeleter;
        if (f1)
            f1(p->otherResource);
        p->otherResource = 0;
        void (*f2)(void*) = *(void (**)(void*))p->deleter;
        if (f2)
            f2(p->resource);
        p->resource = 0;
        if ((flags & 1) != 0)
            ((void (*)(void*, unsigned))(void*)operator_delete_sized)(p, 0x4d0);
        return p;
    } catch (...) {
        throw;
    }
}
