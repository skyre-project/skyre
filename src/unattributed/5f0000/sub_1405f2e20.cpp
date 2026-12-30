// name: InitThreeStringRecord  // src: GUESS (confidence: low) (writes id and value at +0/+0x18, initializes three BSString slots via sub_14010d710, returns record)
// Init of a 3-string record: dword id at +0, dword at +0x18, BSStr slots at +0x8/+0x38/+0x48 filled via sub_14010d710.

namespace {
// Struct_1405f2e20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f2e20_self {
    unsigned int entryId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* primaryText;                        // 08  src: GUESS (low)
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0xC];
    void* unk28;                        // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    void* secondaryText;                        // 38  src: GUESS (low)
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x4];
    void* tertiaryText;                        // 48  src: GUESS (low)
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1405f2e20_self) == 0x58, "Struct_1405f2e20_self layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710: BSString::Set

extern "C" void* sub_1405f2e20(Struct_1405f2e20_self* record /* src: GUESS (medium) */, unsigned id /* src: GUESS (medium) */, const char* str0 /* src: GUESS (low) */, unsigned value18 /* src: GUESS (low) */, const char* str1 /* src: GUESS (low) */, const char* str2 /* src: GUESS (low) */) {
    Struct_1405f2e20_self* self = record;  // src: GUESS (low)
    try {
        self->entryId = id;
        self->primaryText = 0;
        self->unk10 = 0;
        BSString_Set_0d710(&self->primaryText, str0, 0);
        self->unk18 = value18;
        self->unk28 = 0;
        self->unk30 = 0;
        self->secondaryText = 0;
        self->unk40 = 0;
        BSString_Set_0d710(&self->secondaryText, str1, 0);
        self->tertiaryText = 0;
        self->unk50 = 0;
        BSString_Set_0d710(&self->tertiaryText, str2, 0);
    } catch (...) {
        throw;
    }
    return record;  // src: GUESS (low)
}
