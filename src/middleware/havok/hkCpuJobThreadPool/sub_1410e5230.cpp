// name: hkCpuThreadPool::WorkerThreadData::WorkerThreadData  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.778))
// sub_1410e5230: init object at this (calls sub_140ab3650 on +8, sub_140c03bd0 on +0x28, zeroes fields, returns this)
#include <stdint.h>

namespace {
// Struct_1410e5230_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e5230_a1 {
    unsigned long long sharedData;           // 00  src: GUESS (medium)
    unsigned char thread[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int threadIndex;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned char unk20;  // 20
    unsigned char _pad_21[0x7];
    unsigned char semaphore[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long monitorStreamBegin;           // 30  src: GUESS (medium)
    unsigned long long monitorStreamEnd;           // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e5230_a1) == 0x40, "Struct_1410e5230_a1 layout");
}

extern "C" char* hkThread_ctor(char* a);  // 140ab3650
extern "C" void hkSemaphoreBusyWait_ctor(void* p, unsigned int a, unsigned int b);  // 140c03bd0

extern "C" char* sub_1410e5230(Struct_1410e5230_a1* self /* src: GUESS (high) */) {
    hkThread_ctor((char*)&self->thread);
    hkSemaphoreBusyWait_ctor(&self->semaphore, 0u, 1u);
    self->threadIndex = -1;
    self->monitorStreamBegin = 0;
    self->monitorStreamEnd = 0;
    self->unk20 = 0;
    self->sharedData = 0;
    return (char*)self;
}
