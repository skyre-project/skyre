// name: ConstructTaggedNamedRecord  // src: GUESS (confidence: low) (writes tag at +0, zeroes a BSString-style field at +8, sets int at +0x18, inits sub-object at +0x38,)
// sub_1405f30a0: init record {int tag@0; BSStr@8; int@0x18; ptr@0x28; int@0x30; obj@0x38}; returns record
#include "types/Struct_1405ac9f0.h"

namespace {
// Struct_1405f30a0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f30a0_record {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    int unk18;  // 18
    unsigned char _pad_1C[0xC];
    unsigned long long unk28;           // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    unsigned char unk38[0x1];  // 38 only its address is used: extent unknown
};
static_assert(sizeof(Struct_1405f30a0_record) == 0x40, "Struct_1405f30a0_record layout");
}
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void BSTArray_BSString_ctor(void* self, void* arg);  // 1405ac9f0

extern "C" void* sub_1405f30a0(Struct_1405f30a0_record* record /* src: GUESS (medium) */, int tag /* src: GUESS (medium) */, const char* src /* src: GUESS (medium) */, int value /* src: GUESS (low) */, Struct_1405ac9f0* arg /* src: GUESS (low) */) {
    try {
        record->unk00 = tag;
        record->unk08 = 0;
        record->unk10 = 0;
        // BSString::Set(field@+8, src, reserve=0)
        BSString_Set_0d710(&record->unk08, src, 0);  // src: GUESS (low)
        record->unk18 = value;
        record->unk28 = 0;
        record->unk30 = 0;
        // sub-object at +0x38 is initialised from arg
        BSTArray_BSString_ctor(&record->unk38, arg);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return record;  // src: GUESS (low)
}
