#include "global_names.h"
// name: bnet::Task::~Task_1413e3ed0  // src: GUESS (confidence: medium) (destroys two 0x40-byte lists and the task list base)
// sub_1413e3ed0: init object vtable at +0xe8, construct 2-elem vector at +0xf8, tail-call base init

namespace {
// Struct_1413e3ed0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e3ed0_self {
    unsigned char _pad_0[0xE8];
    void* iProducerConsumerQueueJobVtbl;  // E8  src: GUESS (medium)
    unsigned char _pad_F0[0x8];
    unsigned char jobShards[0x8];  // F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413e3ed0_self) == 0x100, "Struct_1413e3ed0_self layout");
}
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void bnet_JobShard_dtor_f9f20(void* p);  // 1412f9f20
extern "C" char DAT_141ae63e8[];

extern "C" void sub_1413e3ed0(Struct_1413e3ed0_self* self) {
    try {
        CRT_EHVectorDestructorIterator(&self->jobShards, 0x40, 2, bnet_JobShard_dtor_f9f20);
    } catch (...) {
        throw;
    }
    self->iProducerConsumerQueueJobVtbl = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor((void**)self);
}
