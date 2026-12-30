// name: bnet::Task::`scalar deleting destructor'_1412fadb0  // src: GUESS (confidence: medium) (destroys two 0x40-byte lists, the task list base and by the flag frees the object)
// sub_1412fadb0: ctor-style init of object at this (array at +0xF8, vptr at +0xE8, base init; optional deleting call on flag&1)
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_1412fadb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fadb0_self {
    unsigned char _pad_0[0xE8];
    void* iProducerConsumerQueueJobVtbl;  // E8  src: GUESS (medium)
    unsigned char _pad_F0[0x8];
    unsigned char jobShards[0x8];  // F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412fadb0_self) == 0x100, "Struct_1412fadb0_self layout");
}

extern "C" void bnet_JobShard_dtor_f9f20(void* p);  // 1412f9f20
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" char DAT_141ae63e8[];

extern "C" void* sub_1412fadb0(Struct_1412fadb0_self* self, char flag) {
    try {
        CRT_EHVectorDestructorIterator(&self->jobShards, 0x40, 2, bnet_JobShard_dtor_f9f20);
        self->iProducerConsumerQueueJobVtbl = bnet_IProducerConsumerQueue_Job_vftable;
        bnet_TaskList_dtor((void**)self);
        if ((flag & 1) != 0)
            ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x178);
        return self;
    } catch (...) {
        throw;
    }
}
