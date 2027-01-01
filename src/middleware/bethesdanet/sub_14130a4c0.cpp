#include "global_names.h"
// name: bnet::Task::`scalar deleting destructor'_14130a4c0  // src: GUESS (confidence: medium) (destroys two 0x18-byte lists, the task list base and by the flag frees the object)
// Scalar deleting dtor: array-dtor +0xF0 (2x0x18), vptr at +0xE0, base dtor, optional delete(0x120).

namespace {
// Struct_14130a4c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130a4c0_self {
    unsigned char _pad_0[0xE0];
    void* iProducerConsumerQueueJobVtbl;  // E0  src: GUESS (medium)
    unsigned char _pad_E8[0x8];
    unsigned char jobShards[0x8];  // F0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14130a4c0_self) == 0xF8, "Struct_14130a4c0_self layout");
}
extern "C" char DAT_141ae63e8[];
extern "C" void std_vector_dtor_0a340(void* p);  // 14130a340
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void operator_delete_sized() throw(...);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

extern "C" void* sub_14130a4c0(Struct_14130a4c0_self* self, unsigned flags) noexcept {
    CRT_EHVectorDestructorIterator(&self->jobShards, 0x18, 2, std_vector_dtor_0a340);
    self->iProducerConsumerQueueJobVtbl = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor((void**)self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x120);
    return self;
}
