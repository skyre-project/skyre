// name: NamedEntry_Init  // src: GUESS (confidence: low) (sets kind, copies name into string at +8, stores param and owner, returns self)

// Opaque_1405f3b80_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f3b80_owner;

namespace {
// Struct_1405f3b80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f3b80_self {
    int typeId;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned long long name;           // 08  src: GUESS (medium)
    unsigned int nameLength;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int param;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0xC];
    unsigned long long unk28;           // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    unsigned char previewInfo[0x1];  // 38 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f3b80_self) == 0x40, "Struct_1405f3b80_self layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* BSPlatform_Vccs_BundlePreviewInfo_ctor_86690(void* self, const void* arg);  // 141286690

extern "C" void* sub_1405f3b80(Struct_1405f3b80_self* self /* src: GUESS (medium) */, int kind /* src: GUESS (low) */, const char* name /* src: GUESS (medium) */, int param /* src: GUESS (low) */, Opaque_1405f3b80_owner* owner /* src: GUESS (low) */) {
    try {
        self->typeId = kind;
        BSStr* str = (BSStr*)&self->name;  // string buffer at +8, zeroed below (src: GUESS (low))
        self->name = 0;
        self->nameLength = 0;
        BSString_Set_0d710(str, name, 0);  // src: GUESS (low)
        self->param = param;
        self->unk28 = 0;
        self->unk30 = 0;
        BSPlatform_Vccs_BundlePreviewInfo_ctor_86690(&self->previewInfo, owner);
        return self;
    } catch (...) {
        throw;
    }
}
