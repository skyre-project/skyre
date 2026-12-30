#include "global_names.h"
// name: bnet::JobQueueSet::~JobQueueSet_Base_141346500  // src: GUESS (confidence: medium) (ctor - array-construct 2x0x40 at this+0x10 via CRT_EHVectorDestructorIterator, set vtable at [this], return vtable)
// sub_141346500: ctor - array-construct 2x0x40 at this+0x10 via sub_1415a7e5c, set vtable at [this], return vtable.

namespace {
// Struct_141346500_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141346500_self {
    unsigned char _pad_0[0x10];
    unsigned char jobShards[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141346500_self) == 0x18, "Struct_141346500_self layout");
}
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void bnet_JobShard_dtor_f9f20(void* p);  // 1412f9f20
extern "C" char DAT_141ae63e8[];

extern "C" void** sub_141346500(Struct_141346500_self* self) {
    try {
        CRT_EHVectorDestructorIterator(&self->jobShards, 0x40ULL, 2ULL, bnet_JobShard_dtor_f9f20);
    } catch (...) {
        throw;
    }
    *(void**)self = bnet_IProducerConsumerQueue_Job_vftable;
    return (void**)bnet_IProducerConsumerQueue_Job_vftable;
}
