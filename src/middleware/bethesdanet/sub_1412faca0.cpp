// name: bnet::EngineStream::~EngineStream  // src: GUESS (confidence: low) (scalar deleting destructor: an array of two items at +f8, then the stream)
// Destroys the object; bit 0 of flags: also frees it.
#include <stddef.h>
#include "global_names.h"

struct Buffer {
    char bytes[0x40];
};
struct EngineStream {
    char base[0xE8];                    // 000
    const void* vtbl;                   // 0e8  of the second base class
    void* unk0f0;                       // 0f0
    Buffer buffers[2];                  // 0f8
};
static_assert(sizeof(EngineStream) == 0x178, "EngineStream layout");
extern "C" char DAT_141ae63e8[];  // vtable of the second base class
extern "C" void bnet_JobShard_dtor_f9f20(void* self);  // 1412f9f20: destructor of a buffer
extern "C" void bnet_TaskList_dtor(void* self);  // 1413825b0: destructor of the first base class
extern "C" void operator_delete_sized(void* block, size_t bytes);  // 1415a743c: operator delete
extern "C" void CRT_EHVectorDestructorIterator(void* items, size_t size, size_t count, void (*destroy)(void*));  // 1415a7e5c: `eh vector destructor iterator'

extern "C" EngineStream* sub_1412faca0(EngineStream* self, unsigned flags) {
    CRT_EHVectorDestructorIterator(self->buffers, sizeof(Buffer), 2, bnet_JobShard_dtor_f9f20);
    self->vtbl = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor(self);
    if (flags & 1)
        operator_delete_sized(self, sizeof(EngineStream));
    return self;
}
