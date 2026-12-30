// name: Json::Value::Value  // src: FO4_PDB (order: between 140a7bad0 and 140a7bf80; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 63, here 63)

namespace {
// Struct_140a7bdc0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a7bdc0_s {
    void* stringValue;                        // 00  src: GUESS (medium)
    unsigned char valueType;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
    unsigned long long comments;           // 10  src: GUESS (low)
    unsigned long long startOffset;           // 18  src: GUESS (medium)
    unsigned long long limitOffset;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a7bdc0_s) == 0x28, "Struct_140a7bdc0_s layout");
}
extern "C" void* Json_Value_duplicateAndPrefixStringValue(void* p, unsigned int n);  // 140a83e70

extern "C" void* sub_140a7bdc0(void* self, void* begin, int end) {
    Struct_140a7bdc0_s* s = (Struct_140a7bdc0_s*)self;
    s->valueType = 4;
    *(unsigned*)&s->valueType |= 0x100u;
    s->comments = 0;
    s->startOffset = 0;
    s->limitOffset = 0;
    s->stringValue = Json_Value_duplicateAndPrefixStringValue(begin, end - (int)(unsigned long long)begin);
    return self;
}
