// name: InitTaggedNamedRecord  // src: GUESS (confidence: low) (writes int tag at +0, clears BSString-like field at +8, stores three pointers at +0x18..+0x28, zeroe)
// locals: src: GUESS (confidence: medium) (named from their use)
// Constructor-like init: sets int tag at +0, clears string at +8, stores three pointers at +0x18..+0x28, returns self.

namespace {
// Struct_140126790_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140126790_p {
    int kind;                          // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char name[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk18;                        // 18
    void* firstLink;                        // 20  src: GUESS (low)
    void* secondLink;                        // 28  src: GUESS (low)
    unsigned long long unk30;           // 30
};
static_assert(sizeof(Struct_140126790_p) == 0x38, "Struct_140126790_p layout");
}

namespace {
// Struct_140126790_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140126790_v7 {
    unsigned long long chars;           // 00  src: GUESS (medium)
    unsigned int lengthAndCapacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140126790_v7) == 0x10, "Struct_140126790_v7 layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710

extern "C" void* sub_140126790(void* dest /* src: GUESS (medium) */, int kind /* src: GUESS (medium) */, const char* text /* src: GUESS (low) */, void* a4, void* firstLink /* src: GUESS (medium) */, void* secondLink /* src: GUESS (medium) */) {
    Struct_140126790_p* p = (Struct_140126790_p*)dest;
    p->kind = kind;
    Struct_140126790_v7* name = (Struct_140126790_v7*)&p->name;
    name->chars = 0;
    name->lengthAndCapacity = 0;
    BSString_Set_0d710((BSStr*)name, text, 0);
    p->firstLink = firstLink;
    p->secondLink = secondLink;
    p->unk18 = a4;
    p->unk30 = 0;
    return dest;
}
