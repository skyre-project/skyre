// name: InitDefaultDescriptorState  // src: GUESS (confidence: low) (zeroes flag and pointer fields, stores default descriptor DAT_1420cfbe0 at +0x38, returns self)
// sub_141013cc0 -- constructor: clears flag/pointers and sets the default descriptor DAT_1420cfbe0 at +0x38.
#include "global_names.h"  // global names

namespace {
// Struct_141013cc0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141013cc0_self {
    char unk00;  // 00
    unsigned char _pad_1[0x7];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x1C];
    unsigned char unk2C[0x8];           // 2C
    unsigned int unk34;                 // 34
    void* unk38;                        // 38
    unsigned char _pad_40[0x8];
    unsigned long long unk48;  // 48
};
static_assert(sizeof(Struct_141013cc0_self) == 0x50, "Struct_141013cc0_self layout");
}
extern "C" char DAT_1420cfbe0[];

extern "C" char* sub_141013cc0(Struct_141013cc0_self* self) {
    self->unk00 = 0;
    self->unk08 = 0;
    self->unk38 = g_InitDefaultDescriptorState_data;
    (*(unsigned long long*)&self->unk2C) = 0;
    self->unk34 = 0;
    self->unk48 = 0;
    return (char*)self;
}
