// name: bnet::JobShard::~JobShard_1412f9f20  // src: GUESS (confidence: medium) (Cleanup thunk: std::vector::~vector(this+0x28), then DeleteCriticalSection(this) as a tail call)
// Destroys the list and the lock of one part of a job queue.
#include "bnet_service.h"

extern "C" void std_vector_dtor_f9cd0(void* jobs);                             // 1412f9cd0: destructor of the list
extern "C" void bnet_CriticalSection_dtor(CriticalSection* self);  // 1412ed480

extern "C" void sub_1412f9f20(bnet::JobShard* self) {
    std_vector_dtor_f9cd0(&self->jobs);
    bnet_CriticalSection_dtor(&self->lock);
}
