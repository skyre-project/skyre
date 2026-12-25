// name: bnet::Callback::ReleaseAnswerAndFunction  // src: GUESS (confidence: medium) (invoke +0x88(+0x80) and +0x18(+0x10) if set, clear both slots, return second result)
// sub_1412597c0: invoke +0x88(+0x80) and +0x18(+0x10) if set, clear both slots, return second result

namespace {
// Struct_1412597c0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412597c0_p_2 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412597c0_p_2) == 0x20, "Struct_1412597c0_p_2 layout");
}

namespace {
// Struct_1412597c0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412597c0_p {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x68];
    void* unk80;                        // 80
    unsigned char unk88[0x8];           // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412597c0_p) == 0x90, "Struct_1412597c0_p layout");
}
extern "C" void* sub_1412597c0(Struct_1412597c0_p* p) {
    try {
        void (*f)(void*) = *(void (**)(void*))(&p->unk88);
        if (f)
            f(p->unk80);
        p->unk80 = nullptr;
        void* (*g)(void*) = *(void* (**)(void*))((Struct_1412597c0_p_2*)p)->unk18;
        void* r = 0;
        if (g)
            r = g(p->unk10);
        p->unk10 = nullptr;
        return r;
    } catch (...) {
        throw;
    }
}
