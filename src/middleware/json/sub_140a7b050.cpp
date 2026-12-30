// name: Json::Value::CZString::CZString  // src: FO4_PDB (order: between 140a7afa0 and 140a7b100; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 118, here 114)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140a7b050_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CZString at the same offsets
struct Struct_140a7b050_a1 {
    void* text;                        // 00
    unsigned int policyAndLength;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a7b050_a1) == 0x10, "Struct_140a7b050_a1 layout");
}

namespace {
// Struct_140a7b050_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7b050_a2 {
    void* text;                        // 00  src: GUESS (medium)
    unsigned int policyAndLength;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a7b050_a2) == 0x10, "Struct_140a7b050_a2 layout");
}
extern "C" void* Json_duplicateStringValue(void* p, unsigned long long n);  // 140a83ff0

extern "C" void* sub_140a7b050(Struct_140a7b050_a1* self, Struct_140a7b050_a2* object /* src: GUESS (low) */) {
    unsigned int unk08 = object->policyAndLength;
    void* unk00;
    if ((unk08 & 3) != 0 && object->text)
        unk00 = Json_duplicateStringValue(object->text, (unsigned long long)unk08 >> 2);
    else
        unk00 = object->text;
    self->text = unk00;
    int storagePolicy;
    if (object->text)
        storagePolicy = (int)(object->policyAndLength << 0x1E) >> 0x1E != 0;
    else
        storagePolicy = (int)(object->policyAndLength << 0x1E) >> 0x1E;
    self->policyAndLength ^= (self->policyAndLength ^ (unsigned int)storagePolicy) & 3;
    self->policyAndLength = object->policyAndLength ^ ((object->policyAndLength ^ self->policyAndLength) & 3);
    return self;
}
