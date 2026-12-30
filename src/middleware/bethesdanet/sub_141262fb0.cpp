// name: FixedString::FixedString_Copy_141262fb0  // src: GUESS (confidence: high) (clears the string and copies the text of another)

namespace {
// Struct_141262fb0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141262fb0_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141262fb0_a1) == 0x28, "Struct_141262fb0_a1 layout");
}

namespace {
// Struct_141262fb0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141262fb0_a2 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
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
        ((Struct_141262fb0_a1*)self)->unk00 = 0;
        ((Struct_141262fb0_a1*)self)->unk08 = 0;
        ((Struct_141262fb0_a1*)self)->unk10 = 0;
        ((Struct_141262fb0_a1*)self)->unk18 = 0;
        ((Struct_141262fb0_a1*)self)->unk20 = 0;
        ((Struct_141262fb0_a1*)self)->unk08 = *(unsigned long long*)self;
        unsigned long long n = ((unsigned long long*)source)[3];
        const char* unk20 = (const char*)((unsigned long long*)source)[0];
        if (((unsigned long long*)source)[2] == ((unsigned long long*)source)[0])
            unk20 = (const char*)&source->unk20;
        FixedString_39_Append(self, unk20, n);
        return self;
    } catch (...) {
        throw;
    }
}
