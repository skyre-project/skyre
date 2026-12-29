#include "global_names.h"
// name: bnet::StreamTask::~StreamTask  // src: GUESS (confidence: medium) (destroys the two lists at +0xF0, sets the vtable at +0xE0 and destroys the task list base)
// sub_14137a6c0: ctor — builds 2-element array at +0xF0, sets vtable at +0xE0, tail-calls sub_1413825b0.

namespace {
// Struct_14137a6c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137a6c0_self {
    unsigned char _pad_0[0xE0];
    void* unkE0;  // E0
    unsigned char _pad_E8[0x8];
    unsigned char unkF0[0x8];  // F0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14137a6c0_self) == 0xF8, "Struct_14137a6c0_self layout");
}
extern "C" void std_vector_dtor_0a340(void* p);  // 14130a340
extern "C" char DAT_141ae63e8[];
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

extern "C" void sub_14137a6c0(Struct_14137a6c0_self* self) {
    try {
        CRT_EHVectorDestructorIterator(&self->unkF0, 0x18, 2, std_vector_dtor_0a340);
    } catch (...) {
        throw;
    }
    self->unkE0 = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor((void**)self);
}
