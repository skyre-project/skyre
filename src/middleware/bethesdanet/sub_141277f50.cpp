// name: bnet::OptionalPair30::OptionalPair30_Copy  // src: GUESS (confidence: medium) (Copy-constructs a 0x30-byte record with two conditionally copied slots (returns dst))
// Copy-constructs a 0x30-byte record with two conditionally copied slots (returns dst).

namespace {
// Struct_141277f50_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141277f50_a2 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_141277f50_a2) == 0x30, "Struct_141277f50_a2 layout");
}

namespace {
// Struct_141277f50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141277f50_a1 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_141277f50_a1) == 0x30, "Struct_141277f50_a1 layout");
}
extern "C" char* sub_141277f50(Struct_141277f50_a1* self, Struct_141277f50_a2* object /* src: GUESS (low) */) {
    try {
        ((char*)self)[8] = ((char*)object)[8];
        if (((char*)object)[8])
            self->unk00 = object->unk00;
        char* r8 = (char*)&self->unk10;
        r8 = r8;
        r8[8] = ((char*)object)[0x18];
        if (((char*)object)[0x18])
            *(unsigned long long*)r8 = object->unk10;
        self->unk20 = object->unk20;
        self->unk28 = object->unk28;
    } catch (...) {
        throw;
    }
    return (char*)self;
}
