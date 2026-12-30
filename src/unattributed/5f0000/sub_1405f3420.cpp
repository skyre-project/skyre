// name: InitNamedRecord  // src: GUESS (confidence: low) (sets kind int, copies name into BSString at +8, sets extra at +0x18, zeroes fields, sub-inits traili)
// Init record: int@0, string@8 (via sub_14010d710), int@0x18, zero@0x28/0x30, sub-init@0x38; returns self.
#include "types/Struct_1405fbd30.h"

namespace {
// Struct_1405f3420_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f3420_self {
    int typeId;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned long long name;           // 08  src: GUESS (medium)
    unsigned int nameLength;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int extraValue;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0xC];
    unsigned long long unk28;           // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
    unsigned char modRecords[0x1];  // 38 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f3420_self) == 0x40, "Struct_1405f3420_self layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char* BSTArray_ModListRecord_ctor(void* self, void* arg);  // 1405fbd30

extern "C" void* sub_1405f3420(Struct_1405f3420_self* self /* src: GUESS (high) */, int kind /* src: GUESS (low) */, const char* name /* src: GUESS (high) */, int extra /* src: GUESS (low) */, Struct_1405fbd30* arg /* src: GUESS (low) */) {
    try {
        self->typeId = kind;
        self->name = 0;
        self->nameLength = 0;
        BSString_Set_0d710(&self->name, name, 0);
        self->extraValue = extra;
        self->unk28 = 0;
        self->unk30 = 0;
        // sub-init of the trailing member block
        BSTArray_ModListRecord_ctor(&self->modRecords, arg);
    } catch (...) {
        throw;
    }
    return self;
}
