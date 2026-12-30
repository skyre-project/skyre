// name: FixedString::FixedString_Copy_141262fb0  // src: GUESS (confidence: high) (clears the string and copies the text of another)

namespace {
// Struct_141262fb0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141262fb0_a1 {
    unsigned long long begin;           // 00  src: GUESS (low)
    unsigned long long end;           // 08  src: GUESS (low)
    unsigned long long capacityEnd;           // 10  src: GUESS (low)
    unsigned long long length;           // 18  src: GUESS (low)
    unsigned char inlineText;                // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141262fb0_a1) == 0x28, "Struct_141262fb0_a1 layout");
}

namespace {
// Struct_141262fb0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141262fb0_a2 {
    unsigned char _pad_0[0x20];
    unsigned char inlineText[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141262fb0_a2) == 0x28, "Struct_141262fb0_a2 layout");
}
struct Buf;
extern "C" void FixedString_39_Append(Buf* self, const char* s, unsigned long long n);  // 141270740

struct Buf {
    char data[0x21];
};

extern "C" Buf* sub_141262fb0(Buf* self, Struct_141262fb0_a2* source /* src: GUESS (medium) */) {
    try {
        ((Struct_141262fb0_a1*)self)->begin = 0;
        ((Struct_141262fb0_a1*)self)->end = 0;
        ((Struct_141262fb0_a1*)self)->capacityEnd = 0;
        ((Struct_141262fb0_a1*)self)->length = 0;
        ((Struct_141262fb0_a1*)self)->inlineText = 0;
        ((Struct_141262fb0_a1*)self)->end = *(unsigned long long*)self;
        unsigned long long n = ((unsigned long long*)source)[3];
        const char* unk20 = (const char*)((unsigned long long*)source)[0];
        if (((unsigned long long*)source)[2] == ((unsigned long long*)source)[0])
            unk20 = (const char*)&source->inlineText;
        FixedString_39_Append(self, unk20, n);
        return self;
    } catch (...) {
        throw;
    }
}
