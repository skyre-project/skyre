// name: bnet::Task::`scalar deleting destructor'_14137a980  // src: GUESS (confidence: medium) (destroys two 0x18-byte lists, the task list base and by the flag frees the object)
// sub_14137a980: scalar-deleting-style ctor: array-init at +0xF0, set vtable at +0xE0, base init, optional free (0x120).
#include <windows.h>
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_14137a980_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137a980_a1 {
    unsigned char _pad_0[0xE0];
    void* iProducerConsumerQueueJobVtbl;  // E0  src: GUESS (medium)
    unsigned char _pad_E8[0x8];
    unsigned char jobShards[0x8];  // F0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14137a980_a1) == 0xF8, "Struct_14137a980_a1 layout");
}

extern "C" char DAT_141ae63e8[];
extern "C" void std_vector_dtor_0a340(void* p);  // 14130a340
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

extern "C" void* sub_14137a980(Struct_14137a980_a1* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    try {
        CRT_EHVectorDestructorIterator(&self->jobShards, 0x18, 2, std_vector_dtor_0a340);
        self->iProducerConsumerQueueJobVtbl = bnet_IProducerConsumerQueue_Job_vftable;
        bnet_TaskList_dtor((void**)self);
        if ((flags & 1) != 0)
            ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x120);
    } catch (...) {
        throw;
    }
    return self;
}
