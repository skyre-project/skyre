// name: ConstructNamedObject  // src: GUESS (confidence: low) (writes kind at +0, initializes BSString at +8 from srcStr, sets fields, returns self)
// Constructs object: dword@0, BSStr@8, dword@0x18, qword@0x28, dword@0x30, sub-object@0x38.
#include "types/Struct_1405fbd30.h"

namespace {
// Struct_1405f3580_str: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f3580_str {
    long long chars;                    // 00  src: GUESS (medium)
    int length;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1405f3580_str) == 0x10, "Struct_1405f3580_str layout");
}

namespace {
// Struct_1405f3580_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f3580_self {
    int typeId;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned char name[0x10];          // 08  src: GUESS (medium)
    int initialValue;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0xC];
    long long unk28;                    // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
    unsigned char modRecords[0x1];  // 38 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f3580_self) == 0x40, "Struct_1405f3580_self layout");
}
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char* BSTArray_ModListRecord_ctor(void* self, void* arg);  // 1405fbd30

extern "C" void* sub_1405f3580(Struct_1405f3580_self* self /* src: GUESS (high) */, int kind /* src: GUESS (low) */, const char* srcStr /* src: GUESS (medium) */, int value /* src: GUESS (low) */, Struct_1405fbd30* arg /* src: GUESS (low) */) {
    try {
        self->typeId = kind;
        Struct_1405f3580_str* str = (Struct_1405f3580_str*)&self->name;  // BSString field at +8 (src: GUESS (low))
        str->chars = 0;
        str->length = 0;
        BSString_Set_0d710(str, srcStr, 0);  // src: GUESS (low)
        self->initialValue = value;
        self->unk28 = 0;
        self->unk30 = 0;
        BSTArray_ModListRecord_ctor(&self->modRecords, arg);  // sub-object init
    } catch (...) {
        throw;
    }
    return self;
}
