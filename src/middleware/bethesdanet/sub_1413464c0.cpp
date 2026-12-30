// name: bnet::JobQueueSet::~JobQueueSet_Base_1413464c0  // src: GUESS (confidence: medium) (ctor: sets vtable, constructs 2x0x40-byte array at +0x10 (dtor bnet::JobShard::~JobShard); returns vtable ptr)
// ctor: sets vtable, constructs 2x0x40-byte array at +0x10 (dtor sub_141346a30); returns vtable ptr
#include <windows.h>
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_1413464c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413464c0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char jobShards[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413464c0_self) == 0x18, "Struct_1413464c0_self layout");
}

extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void bnet_JobShard_dtor_46a30(void* p);  // 141346a30
extern "C" char DAT_141af1a90[];

extern "C" void* sub_1413464c0(Struct_1413464c0_self* self) {
    try {
        CRT_EHVectorDestructorIterator(&self->jobShards, 0x40, 2, bnet_JobShard_dtor_46a30);
    } catch (...) {
        throw;
    }
    self->vtbl = bnet_IProducerConsumerQueue_BaseCallback_vftable;
    return bnet_IProducerConsumerQueue_BaseCallback_vftable;
}
