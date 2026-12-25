// name: BSFaceGenKeyframeMultiple::BSFaceGenKeyframeMultiple  // src: GUESS (confidence: low) (constructor zeroes fields, sets vtable at +0x18, builds sub-object at +0x30, returns this; class nam)
// Constructor: zero-init fields, set vtable at +0x18, construct sub-object at +0x30, clear flag at +0x38, return this.
#include "global_names.h"  // global names

namespace {
// Struct_140435e40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140435e40_self {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C
    unsigned int unk14;                 // 14
    void* unk18;                        // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;           // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    char unk38;  // 38
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(Struct_140435e40_self) == 0x40, "Struct_140435e40_self layout");
}
extern "C" char DAT_1420b07dc[];
extern "C" unsigned int* BSReadWriteLock_ctor(void* p);  // 140ce3230

extern "C" char* sub_140435e40(Struct_140435e40_self* self /* src: GUESS (high) */) {
    try {
        (*(unsigned long long*)&self->unk0C) = 0;
        self->unk14 = 0;
        self->unk18 = g_BSFaceGenKeyframeMultiple_ctor_data;
        self->unk28 = 0;
        BSReadWriteLock_ctor(&self->unk30);  // src: GUESS (low)
        self->unk38 = 0;
    } catch (...) {
        throw;
    }
    return (char*)self;  // src: GUESS (low)
}
