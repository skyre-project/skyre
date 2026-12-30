// name: NamedObjectInfo::NamedObjectInfo  // src: GUESS (confidence: low) (Constructor-shaped: sets flags, inits an inline string from name, zeroes fields, copies a sub-object)

// Opaque_1405f3370_other: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405f3370_other;

namespace {
// Struct_1405f3370_nameStr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f3370_nameStr {
    long long chars;                    // 00  src: GUESS (medium)
    int length;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1405f3370_nameStr) == 0x10, "Struct_1405f3370_nameStr layout");
}

namespace {
// Struct_1405f3370_info: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f3370_info {
    int flags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned char name[0x10];          // 08  src: GUESS (medium)
    int extraValue;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0xC];
    long long unk28;                    // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
    unsigned char userContent[0x1];  // 38 only its address is used: extent unknown  src: GUESS (low)
};
static_assert(sizeof(Struct_1405f3370_info) == 0x40, "Struct_1405f3370_info layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* BSPlatform_BSUserContent_ctor_84ba0(void* self, const void* src);  // 140584ba0

extern "C" void* sub_1405f3370(Struct_1405f3370_info* self /* src: GUESS (high) */, int flags /* src: GUESS (low) */, const char* name /* src: GUESS (medium) */, int extra /* src: GUESS (low) */, Opaque_1405f3370_other* other /* src: GUESS (low) */) {
    try {
        Struct_1405f3370_info* info = self;  // src: GUESS (high) object base used for all field writes
        info->flags = flags;
        Struct_1405f3370_nameStr* nameStr = (Struct_1405f3370_nameStr*)&info->name;  // src: GUESS (medium) inline BSString at +8
        nameStr->chars = 0;  // reset string storage before Set
        nameStr->length = 0;
        BSString_Set_0d710(nameStr, name, 0);
        info->extraValue = extra;  // src: GUESS (low) stored value
        info->unk28 = 0;
        info->unk30 = 0;
        BSPlatform_BSUserContent_ctor_84ba0(&info->userContent, other);  // copy embedded sub-object
        return self;
    } catch (...) {
        throw;
    }
}
