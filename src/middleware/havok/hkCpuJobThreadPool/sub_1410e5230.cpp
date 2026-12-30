// name: hkCpuThreadPool::WorkerThreadData::WorkerThreadData  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.778))
// sub_1410e5230: init object at this (calls sub_140ab3650 on +8, sub_140c03bd0 on +0x28, zeroes fields, returns this)
#include <stdint.h>

namespace {
// Struct_1410e5230_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e5230_a1 {
    unsigned long long unk00;           // 00
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
    unsigned char unk20;  // 20
    unsigned char _pad_21[0x7];
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_1410e5230_a1) == 0x40, "Struct_1410e5230_a1 layout");
}

extern "C" char* hkThread_ctor(char* a);  // 140ab3650
extern "C" void hkSemaphoreBusyWait_ctor(void* p, unsigned int a, unsigned int b);  // 140c03bd0

extern "C" char* sub_1410e5230(Struct_1410e5230_a1* self /* src: GUESS (high) */) {
    hkThread_ctor((char*)&self->unk08);
    hkSemaphoreBusyWait_ctor(&self->unk28, 0u, 1u);
    self->unk18 = -1;
    self->unk30 = 0;
    self->unk38 = 0;
    self->unk20 = 0;
    self->unk00 = 0;
    return (char*)self;
}
