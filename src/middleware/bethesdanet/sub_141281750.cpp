// name: bnet::Callback::~Callback_141281750  // src: GUESS (confidence: high) (releases the kept answer at +0x80 and the function at +8 by their deleters)
// Teardown: invoke callback pairs at +0x88/+0x80 and +0x10/+0x8, clearing their slots; returns second callback result.

namespace {
// Struct_141281750_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141281750_p_2 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_141281750_p_2) == 0x10, "Struct_141281750_p_2 layout");
}

namespace {
// Struct_141281750_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141281750_p {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    unsigned char unk10[0x70];          // 10  src: SHAPE (embedded object: address only)
    void* unk80;                        // 80
    unsigned char unk88[0x8];           // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141281750_p) == 0x90, "Struct_141281750_p layout");
}
extern "C" long long sub_141281750(Struct_141281750_p* p) {
    try {
        void (*f1)(void*) = *(void (**)(void*))(&p->unk88);
        if (f1)
            f1(p->unk80);
        p->unk80 = nullptr;
        long long (*f2)(long long) = *(long long (**)(long long))(&p->unk10);
        long long r = 0;
        if (f2)
            r = f2(((Struct_141281750_p_2*)p)->unk08);
        ((Struct_141281750_p_2*)p)->unk08 = 0;
        return r;
    } catch (...) {
        throw;
    }
}
