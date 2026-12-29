// name: GStrFormatter::GStrFormatter  // src: GUESS (confidence: medium) (constructor with the parent formatter and a text; sets the vtable 141a2cfe0)
// sub_140d70580 -- construct a Scaleform string-source object: vtable 0x141a2cfe0, owner at +8, flag +0x10 cleared,
// the C string at +0x18 and its length (strlen, 0 for null) at +0x20. Returns the object.

namespace {
// Struct_140d70580_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be GStrFormatter (confidence: medium), field names from there)
struct Struct_140d70580_self {
    unsigned char _pad_0[0x8];
    void* pParentFmt;                        // 08
    unsigned char IsConverted;                // 10
    unsigned char _pad_11[0x7];
    char* Value_pStr;                        // 18
    unsigned long long Value_Size;           // 20
};
static_assert(sizeof(Struct_140d70580_self) == 0x28, "Struct_140d70580_self layout");
}
extern "C" char vtbl_141a2cfe0[];

extern "C" void* sub_140d70580(Struct_140d70580_self* self, void* owner, const char* text) {
    self->pParentFmt = owner;
    *(void**)self = vtbl_141a2cfe0;
    self->IsConverted = 0;
    *(const char**)&self->Value_pStr = text;
    unsigned long long n = 0;
    if (text) {
        n = -1;
        do
            ++n;
        while (text[n]);
    }
    self->Value_Size = n;
    return self;
}
