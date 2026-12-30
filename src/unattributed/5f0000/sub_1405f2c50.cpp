// name: NamedIdObject::NamedIdObject  // src: GUESS (confidence: low) (writes id, copies name string into BSString at +8, sets value at +0x18, zeroes tail fields, returns )
// sub_1405f2c50: init object {int id; BSStr str(+8); int a4 @+0x18; zero @+0x28/+0x30}; returns self

namespace {
// Struct_1405f2c50_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f2c50_base {
    int typeId;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    long long name;                    // 08  src: GUESS (medium)
    int nameLength;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int initialValue;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0xC];
    long long unk28;                    // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1405f2c50_base) == 0x38, "Struct_1405f2c50_base layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve /* src: GUESS (low) */);  // 14010d710

extern "C" void* sub_1405f2c50(Struct_1405f2c50_base* self, int id /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */, int value /* src: GUESS (low) */) {
    Struct_1405f2c50_base* base = self;  // src: GUESS (low) raw object base; no header types yet
    base->typeId = id;
    base->name = 0;
    base->nameLength = 0;
    BSString_Set_0d710(&base->name, name, 0);  // src: GUESS (low)
    base->initialValue = value;
    base->unk28 = 0;
    base->unk30 = 0;
    return base;  // src: GUESS (low)
}
