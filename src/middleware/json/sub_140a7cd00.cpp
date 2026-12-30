// name: Json::Value::CZString::operator=  // src: GUESS (confidence: high) (swaps text and length with the source and frees the old text when it was owned)
// sub_140a7cd00: swap {ptr,u32 tag} records; free(*a2) if non-null and (tag&3)==1; return a1

namespace {
// Struct_140a7cd00_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CZString at the same offsets
struct Struct_140a7cd00_a1 {
    long long text;                    // 00
    int typeFlags;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a7cd00_a1) == 0x10, "Struct_140a7cd00_a1 layout");
}

namespace {
// Struct_140a7cd00_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7cd00_a2 {
    long long text;                    // 00  src: GUESS (medium)
    int typeFlags;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a7cd00_a2) == 0x10, "Struct_140a7cd00_a2 layout");
}
extern "C" __declspec(dllimport) void __cdecl free(void* p);

extern "C" long long* sub_140a7cd00(Struct_140a7cd00_a1* self /* src: GUESS (medium) */, Struct_140a7cd00_a2* object /* src: GUESS (low) */) {
    long long unk00 = self->text;
    self->text = object->text;
    object->text = unk00;
    int unk08 = self->typeFlags;
    self->typeFlags = object->typeFlags;
    object->typeFlags = unk08;
    if (object->text && (unk08 & 3) == 1)
        free((void*)object->text);
    return (long long*)self;
}
