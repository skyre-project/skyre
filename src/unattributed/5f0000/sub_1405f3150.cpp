// name: InitTaggedNamedRecord  // src: GUESS (confidence: low) (writes tag at offset 0, string slot at +8 from name, value at +0x18, sub-object at +0x38, returns se)
// Constructs a 0x38-byte record: tag, string slot via sub_14010d710, int, zeroed fields, sub-object init via sub_1405fbbc0.
#include "types/Struct_1405fbbc0.h"

namespace {
// Struct_1405f3150_strSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f3150_strSlot {
    long long chars;                    // 00  src: GUESS (medium)
    int length;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1405f3150_strSlot) == 0x10, "Struct_1405f3150_strSlot layout");
}

namespace {
// Struct_1405f3150_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f3150_self {
    int typeId;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned char name[0x10];          // 08  src: GUESS (medium)
    int initialValue;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0xC];
    long long unk28;                    // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
    unsigned char nameRecords[0x1];  // 38 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f3150_self) == 0x40, "Struct_1405f3150_self layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char* BSTArray_TaggedNameRecord_ctor(void* self, void* arg);  // 1405fbbc0

extern "C" char* sub_1405f3150(Struct_1405f3150_self* self /* src: GUESS (high) */, int tag /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */, int value /* src: GUESS (low) */, Struct_1405fbbc0* arg /* src: GUESS (low) */) {
    try {
        self->typeId = tag;
        Struct_1405f3150_strSlot* strSlot = (Struct_1405f3150_strSlot*)&self->name;  // src: GUESS (medium)
        strSlot->chars = 0;
        strSlot->length = 0;
        BSString_Set_0d710(strSlot, name, 0u);
        self->initialValue = value;
        self->unk28 = 0;
        self->unk30 = 0;
        BSTArray_TaggedNameRecord_ctor(&self->nameRecords, arg);  // sub-object at +0x38 of the record
    } catch (...) {
        throw;
    }
    return (char*)self;
}
