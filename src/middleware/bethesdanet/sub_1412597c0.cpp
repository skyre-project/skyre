// name: bnet::Callback::ReleaseAnswerAndFunction  // src: GUESS (confidence: medium) (invoke +0x88(+0x80) and +0x18(+0x10) if set, clear both slots, return second result)
// sub_1412597c0: invoke +0x88(+0x80) and +0x18(+0x10) if set, clear both slots, return second result

namespace {
// Struct_1412597c0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412597c0_p_2 {
    unsigned char _pad_0[0x18];
    unsigned char deleter[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412597c0_p_2) == 0x20, "Struct_1412597c0_p_2 layout");
}

namespace {
// Struct_1412597c0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412597c0_p {
    unsigned char _pad_0[0x10];
    void* resource;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x68];
    void* otherResource;                        // 80  src: GUESS (low)
    unsigned char otherDeleter[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412597c0_p) == 0x90, "Struct_1412597c0_p layout");
}
extern "C" void* sub_1412597c0(Struct_1412597c0_p* p) {
    try {
        void (*f)(void*) = *(void (**)(void*))(&p->otherDeleter);
        if (f)
            f(p->otherResource);
        p->otherResource = nullptr;
        void* (*g)(void*) = *(void* (**)(void*))((Struct_1412597c0_p_2*)p)->deleter;
        void* r = 0;
        if (g)
            r = g(p->resource);
        p->resource = nullptr;
        return r;
    } catch (...) {
        throw;
    }
}
