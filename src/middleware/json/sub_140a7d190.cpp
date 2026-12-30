// name: Json::Value::CZString::operator==  // src: FO4_PDB (order: between 140a7cd50 and 140a7d430; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 70, here 69)
// sub_140a7d190: compare two {ptr,size} records (size>>2 prefix via memcmp when ptr non-null)

namespace {
// Struct_140a7d190_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CZString at the same offsets
struct Struct_140a7d190_a1 {
    void* text;                        // 00
    unsigned int lengthAndFlags;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a7d190_a1) == 0x10, "Struct_140a7d190_a1 layout");
}

namespace {
// Struct_140a7d190_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7d190_a2 {
    void* text;                        // 00  src: GUESS (medium)
    unsigned int rhsLength;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a7d190_a2) == 0x10, "Struct_140a7d190_a2 layout");
}
extern "C" int crt_memcmp(void* a, void* b, unsigned int n);  // 1415a9804

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140a7d190(Struct_140a7d190_a1* self /* src: GUESS (medium) */, Struct_140a7d190_a2* object /* src: GUESS (low) */) {
    const void* unk00 = self->text;
    unsigned int unk08 = self->lengthAndFlags;
    unsigned int rhsLen = object->rhsLength;
    if (!unk00)
        return unk08 == rhsLen;
    unk08 >>= 2;
    rhsLen >>= 2;
    if (unk08 == rhsLen)
        return crt_memcmp((void*)unk00, object->text, unk08) == 0;
    return false;
}
