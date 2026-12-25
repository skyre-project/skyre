// name: NamedIntEntry::NamedIntEntry  // src: GUESS (confidence: low) (initializes int kind, inline string from name, int value, zeroed trailing fields; returns self)
// sub_1405f3850: init record {int@0, string@8 (assigned from a3), int@0x18=a4, qword@0x28=0, int@0x30=0}; returns this.

namespace {
// Struct_1405f3850_nameStr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f3850_nameStr {
    unsigned long long unk00;           // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1405f3850_nameStr) == 0x10, "Struct_1405f3850_nameStr layout");
}

namespace {
// Struct_1405f3850_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f3850_entry {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x10];          // 08
    int unk18;                          // 18
    unsigned char _pad_1C[0xC];
    unsigned long long unk28;           // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1405f3850_entry) == 0x38, "Struct_1405f3850_entry layout");
}
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710

extern "C" void* sub_1405f3850(Struct_1405f3850_entry* self /* src: GUESS (high) */, int kind /* src: GUESS (low) */, const char* name /* src: GUESS (high) */, int value /* src: GUESS (medium) */) {
    Struct_1405f3850_entry* entry = self;  // record base; src: GUESS (medium)
    entry->unk00 = kind;
    Struct_1405f3850_nameStr* nameStr = (Struct_1405f3850_nameStr*)&entry->unk08;  // inline BSString field at +8; src: GUESS (medium)
    nameStr->unk00 = 0;
    nameStr->unk08 = 0;
    BSString_Set_0d710(nameStr, name, 0);  // BSString::Set; src: GUESS (medium)
    entry->unk18 = value;
    entry->unk28 = 0;
    entry->unk30 = 0;
    return self;
}
