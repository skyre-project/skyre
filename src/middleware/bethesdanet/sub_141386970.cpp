// name: bnet::Task::~Task_141386970  // src: GUESS (confidence: medium) (destroys two 0x40-byte lists and the task list base)
// sub_141386970: init vector of 2x0x40-byte elements at +0xf8, set vptr at +0xe8, tail-call base init.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_141386970_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141386970_a1 {
    unsigned char _pad_0[0xF8];
    unsigned char jobShards[0x8];  // F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141386970_a1) == 0x100, "Struct_141386970_a1 layout");
}

extern "C" void bnet_JobShard_dtor_f9f20(void* p);  // 1412f9f20
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" char DAT_141ae63e8[];

extern "C" void sub_141386970(Struct_141386970_a1* self /* src: GUESS (medium) */) {
    try {
        CRT_EHVectorDestructorIterator(&self->jobShards, 0x40, 2, bnet_JobShard_dtor_f9f20);
    } catch (...) {
        throw;
    }
    ((void**)self)[0x1D] = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor((void**)self);
}
