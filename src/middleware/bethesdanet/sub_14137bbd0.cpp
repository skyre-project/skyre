// name: bnet::Messages::TextRecord::TextRecord_Move  // src: GUESS (confidence: low) (clears the record and takes the strings of the other over)

namespace {
// Struct_14137bbd0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137bbd0_p {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14137bbd0_p) == 0x21, "Struct_14137bbd0_p layout");
}

namespace {
// Struct_14137bbd0_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137bbd0_q {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14137bbd0_q) == 0x21, "Struct_14137bbd0_q layout");
}
extern "C" void FixedString_Append_70cc0(unsigned long long* self, const void* text, unsigned long long length);  // 141270cc0

extern "C" void* sub_14137bbd0(void* self, Struct_14137bbd0_q* q) {
    Struct_14137bbd0_p* p = (Struct_14137bbd0_p*)self;
    try {
        ((unsigned long long*)p)[0] = 0;
        ((unsigned long long*)p)[1] = 0;
        ((unsigned long long*)p)[2] = 0;
        ((unsigned long long*)p)[3] = 0;
        p->inlineBuffer = 0;
        ((unsigned long long*)p)[1] = ((unsigned long long*)p)[0];
        if (((unsigned long long*)q)[2] == ((unsigned long long*)q)[0]) {
            FixedString_Append_70cc0((unsigned long long*)p, &q->inlineBuffer, ((unsigned long long*)q)[3]);
        } else {
            if ((unsigned long long*)p != (unsigned long long*)q) {
                ((unsigned long long*)p)[0] = ((unsigned long long*)q)[0];
                ((unsigned long long*)p)[1] = ((unsigned long long*)q)[1];
                ((unsigned long long*)p)[2] = ((unsigned long long*)q)[2];
                ((unsigned long long*)q)[0] = 0;
                ((unsigned long long*)q)[1] = 0;
                ((unsigned long long*)q)[2] = 0;
            }
            ((unsigned long long*)p)[3] = ((unsigned long long*)q)[3];
        }
        ((unsigned long long*)q)[3] = 0;
        q->inlineBuffer = 0;
        ((unsigned long long*)q)[1] = ((unsigned long long*)q)[0];
    } catch (...) {
        throw;
    }
    return self;
}
