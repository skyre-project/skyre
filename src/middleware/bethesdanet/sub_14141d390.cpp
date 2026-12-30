// name: bnet::Callback::~Callback_14141d390  // src: GUESS (confidence: high) (destroys the kept answer at +0x78 and releases the function at +8)
// Calls sub_14141d410 on a+0x78, then invokes the fn ptr at a+0x10 on a+8 (if set) and zeroes a+8.

namespace {
// Struct_14141d390_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14141d390_a1_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14141d390_a1_2) == 0x18, "Struct_14141d390_a1_2 layout");
}

namespace {
// Struct_14141d390_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141d390_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x68];
    unsigned char unk78[0x8];  // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14141d390_a1) == 0x80, "Struct_14141d390_a1 layout");
}
extern "C" void bnet_ReceivedMessage_dtor(void* p);  // 14141d410

extern "C" void* sub_14141d390(Struct_14141d390_a1* self /* src: GUESS (high) */) {
    try {
        bnet_ReceivedMessage_dtor(&self->unk78);
        void* (*f)(void*) = *(void* (**)(void*))((Struct_14141d390_a1_2*)self)->unk10;
        void* result = 0;
        if (f)
            result = f(self->unk08);
        self->unk08 = 0;
        return result;
    } catch (...) {
        throw;
    }
}
