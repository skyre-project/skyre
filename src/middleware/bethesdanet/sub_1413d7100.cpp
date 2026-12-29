// name: FixedString::Format_1413d7100  // src: GUESS (confidence: medium) (formats the arguments into the string; returns the length)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_1413d7100_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d7100_a1 {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413d7100_a1) == 0x18, "Struct_1413d7100_a1 layout");
}
extern "C" void bnet_FormatText_Thunk();  // 14128f170

extern "C" void* sub_1413d7100(Struct_1413d7100_a1* self /* src: GUESS (medium) */, const char* format /* src: GUESS (medium) */, ...) {
    typedef int (*FmtFn)(char*, unsigned, const char*, char**);
    char* ap = (char*)&format + sizeof(void*);
    int unk08 = ((FmtFn)bnet_FormatText_Thunk)(nullptr, 0, format, &ap);
    if (unk08 >= 0) {
        unk08 = ((FmtFn)bnet_FormatText_Thunk)((char*)&self->unk10, 0x3c, format, &ap);
        if (unk08 >= 0 && (unsigned long long)(long long)unk08 <= 0x3b) {
            self->unk08 = unk08;
            return self;
        }
        self->unk08 = 0x3b;
    }
    return self;
}
