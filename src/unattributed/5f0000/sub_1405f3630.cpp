// name: NamedRecord::NamedRecord  // src: GUESS (confidence: low) (ctor-style init of a 0x40-byte record: sets int, BSString name at +8, int at +0x18, zeroes fields, i)
// sub_1405f3630: ctor-like init of a 0x40-byte record (int, BSString at +8, int at +0x18, qword/dword zero, sub-object at +0x38); returns this.
#include "types/Struct_1405acdb0.h"
struct BSPlatform__BSUserContentCollection;

namespace {
// Struct_1405f3630_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f3630_self {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;                    // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    int unk18;  // 18
    unsigned char _pad_1C[0xC];
    long long unk28;                    // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
    unsigned char unk38[0x1];  // 38 only its address is used: extent unknown
};
static_assert(sizeof(Struct_1405f3630_self) == 0x40, "Struct_1405f3630_self layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char* BSPlatform_BSUserContentCollection_ctor(BSPlatform__BSUserContentCollection* self, void* arg);  // 1405acdb0

extern "C" char* sub_1405f3630(Struct_1405f3630_self* self /* src: GUESS (high) */, int value /* src: GUESS (low) */, const char* src /* src: GUESS (high) */, int extra /* src: GUESS (low) */, Struct_1405acdb0* subArg /* src: GUESS (low) */) {
    try {
        self->unk00 = value;
        BSStr* name = (BSStr*)&self->unk08;  // src: GUESS (medium) — BSString member at +8
        self->unk08 = 0;
        self->unk10 = 0;
        BSString_Set_0d710(name, src, 0);
        self->unk18 = extra;
        self->unk28 = 0;
        self->unk30 = 0;
        BSPlatform_BSUserContentCollection_ctor((BSPlatform__BSUserContentCollection*)&self->unk38, subArg);
        return (char*)self;
    } catch (...) {
        throw;
    }
}
