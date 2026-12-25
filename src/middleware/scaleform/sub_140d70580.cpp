// name: GStrFormatter::GStrFormatter  // src: GUESS (confidence: medium) (constructor with the parent formatter and a text; sets the vtable 141a2cfe0)
// sub_140d70580 -- construct a Scaleform string-source object: vtable 0x141a2cfe0, owner at +8, flag +0x10 cleared,
// the C string at +0x18 and its length (strlen, 0 for null) at +0x20. Returns the object.

namespace {
// Struct_140d70580_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d70580_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
    char* unk18;                        // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140d70580_self) == 0x28, "Struct_140d70580_self layout");
}
extern "C" char vtbl_141a2cfe0[];

extern "C" void* sub_140d70580(Struct_140d70580_self* self, void* owner, const char* text) {
    self->unk08 = owner;
    *(void**)self = vtbl_141a2cfe0;
    self->unk10 = 0;
    *(const char**)&self->unk18 = text;
    unsigned long long n = 0;
    if (text) {
        n = -1;
        do
            ++n;
        while (text[n]);
    }
    self->unk20 = n;
    return self;
}
