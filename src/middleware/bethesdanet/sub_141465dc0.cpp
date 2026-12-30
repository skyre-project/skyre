// name: bnet::OwnedPointer::~OwnedPointer_At20D0  // src: GUESS (confidence: high) (if fn@+0x20d8 is set, call fn(arg@+0x20d0); then clear arg@+0x20d0)
// sub_141465dc0: if fn@+0x20d8 is set, call fn(arg@+0x20d0); then clear arg@+0x20d0.

namespace {
// Struct_141465dc0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141465dc0_p {
    unsigned char _pad_0[0x20D0];
    void* resource;                      // 20D0  src: GUESS (medium)
    unsigned char deleter[0x8];         // 20D8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141465dc0_p) == 0x20E0, "Struct_141465dc0_p layout");
}
extern "C" void sub_141465dc0(Struct_141465dc0_p* p) {
    void (*fn)(void*) = *(void (**)(void*))(&p->deleter);
    if (fn) {
        fn(p->resource);
        p->resource = nullptr;
    } else {
        p->resource = nullptr;
    }
}
