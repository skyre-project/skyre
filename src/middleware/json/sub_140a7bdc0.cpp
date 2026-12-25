// name: Json::Value::Value  // src: FO4_PDB (order: between 140a7bad0 and 140a7bf80; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 63, here 63)

namespace {
// Struct_140a7bdc0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a7bdc0_s {
    void* unk00;                        // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140a7bdc0_s) == 0x28, "Struct_140a7bdc0_s layout");
}
extern "C" void* Json_Value_duplicateAndPrefixStringValue(void* p, unsigned int n);  // 140a83e70

extern "C" void* sub_140a7bdc0(void* self, void* begin, int end) {
    Struct_140a7bdc0_s* s = (Struct_140a7bdc0_s*)self;
    s->unk08 = 4;
    *(unsigned*)&s->unk08 |= 0x100u;
    s->unk10 = 0;
    s->unk18 = 0;
    s->unk20 = 0;
    s->unk00 = Json_Value_duplicateAndPrefixStringValue(begin, end - (int)(unsigned long long)begin);
    return self;
}
