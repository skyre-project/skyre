// name: bnet::Callback::~Callback_1413908e0  // src: GUESS (confidence: high) (destroys the kept answer at +0x78 and releases the function at +8)
// sub_1413908e0: release helper, calls sub_141390aa0(this+0x78), then optional fn(this+0x8) via this+0x10, clears this+0x8.

namespace {
// Struct_1413908e0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413908e0_a1_2 {
    unsigned char _pad_0[0x10];
    unsigned char deleter[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413908e0_a1_2) == 0x18, "Struct_1413908e0_a1_2 layout");
}

namespace {
// Struct_1413908e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413908e0_a1 {
    unsigned char _pad_0[0x8];
    void* resource;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x68];
    unsigned char response[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413908e0_a1) == 0x80, "Struct_1413908e0_a1 layout");
}
extern "C" void bnet_Response_dtor(void* p);  // 141390aa0

extern "C" void* sub_1413908e0(Struct_1413908e0_a1* self /* src: GUESS (medium) */) noexcept {
    try {
        bnet_Response_dtor(&self->response);
        void* (*r)(void*) = *(void* (**)(void*))((Struct_1413908e0_a1_2*)self)->deleter;
        if (r)
            r = (void* (*)(void*))r(self->resource);
        self->resource = 0;
        return (void*)r;
    } catch (...) {
        throw;
    }
}
