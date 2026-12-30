// name: FixedString::FixedString_Copy_1412631a0  // src: GUESS (confidence: high) (clears the string and copies the text of another)
// sub_1412631a0: zero-init 0x21-byte container at a1, self-link +8 to +0, call sub_141271510(a1, begin-or-sentinel, a2[3]), return a1.

namespace {
// Struct_1412631a0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412631a0_a2 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412631a0_a2) == 0x28, "Struct_1412631a0_a2 layout");
}

namespace {
// Struct_1412631a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412631a0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412631a0_a1) == 0x28, "Struct_1412631a0_a1 layout");
}
extern "C" void FixedString_Append_71510(void*, void*, void*);  // 141271510

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412631a0(Struct_1412631a0_a1* self, Struct_1412631a0_a2* source /* src: GUESS (medium) */) {
    try {
        unsigned long long* p = (unsigned long long*)self;
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
        p[3] = 0;
        *(unsigned char*)&self->inlineBuffer = 0;
        p[1] = p[0];
        void* length = ((void**)source)[3];
        void* unk20 = ((void**)source)[0];
        if (((void**)source)[2] == unk20)
            unk20 = &source->inlineBuffer;
        FixedString_Append_71510(self, unk20, length);
    } catch (...) {
        throw;
    }
    return self;
}
