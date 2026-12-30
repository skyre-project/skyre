// name: bnet::Optional::Optional_Copy60  // src: GUESS (confidence: medium) (copies the has-data flag at +0x60 and, when it is set, the value)

namespace {
// Struct_141334f00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141334f00_self {
    long long begin;                    // 00  src: GUESS (medium)
    long long end;                    // 08  src: GUESS (medium)
    long long capacityEnd;                    // 10  src: GUESS (medium)
    long long length;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141334f00_self) == 0x20, "Struct_141334f00_self layout");
}

namespace {
// Struct_141334f00_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141334f00_src {
    long long begin;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long capacityEnd;                    // 10  src: GUESS (medium)
    unsigned long long length;           // 18  src: GUESS (medium)
    unsigned char inlineBuffer[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141334f00_src) == 0x28, "Struct_141334f00_src layout");
}
extern "C" void FixedString_Append_70a00(long long* target, long long from, unsigned long long size);  // 141270a00

namespace {
struct SelfGuard {
    char* p;
    ~SelfGuard() {}
};
}

extern "C" void* sub_141334f00(Struct_141334f00_self* self, Struct_141334f00_src* src) {
    ((char*)self)[0x60] = ((char*)src)[0x60];
    if (((char*)src)[0x60]) {
        SelfGuard g = {(char*)self};
        self->begin = 0;
        self->end = 0;
        self->capacityEnd = 0;
        self->length = 0;
        ((char*)self)[0x20] = 0;
        *(volatile long long*)&self->end = *(volatile long long*)&self->begin;
        long long unk00 = src->begin;
        if (src->capacityEnd == src->begin)
            unk00 = (long long)&src->inlineBuffer;
        FixedString_Append_70a00((long long*)self, unk00, src->length);
    }
    return self;
}
