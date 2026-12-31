// name: bnet::JobShard::JobShard_1412f9660  // src: GUESS (confidence: medium) (sets up the critical section and an empty list)
// One part of a job queue: a lock and an empty list.
#include "bnet_service.h"
#include "bnet_support.h"

extern "C" void* bnet_CriticalSection_ctor(CriticalSection* self);  // 1412ed460

extern "C" bnet::JobShard* sub_1412f9660(bnet::JobShard* self) {
    bnet_CriticalSection_ctor(&self->lock);
    bnet::SetEmpty(&self->jobs);
    return self;
}
