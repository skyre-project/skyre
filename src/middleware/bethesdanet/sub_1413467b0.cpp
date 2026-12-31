// name: bnet::JobQueueSet::~JobQueueSet  // src: GUESS (confidence: medium) (destructor body: DeleteCriticalSection(this+0x98), array-dtor this+0x10 (2 x 0x40), set vtable)
// sub_1413467b0: destructor body: DeleteCriticalSection(this+0x98), array-dtor this+0x10 (2 x 0x40), set vtable.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_1413467b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413467b0_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char jobShards[0x88];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char criticalSection[0x8];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413467b0_a1) == 0xA0, "Struct_1413467b0_a1 layout");
}

extern "C" void bnet_CriticalSection_dtor();  // 1412ed480
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void bnet_JobShard_dtor_f9f20(void* p);  // 1412f9f20
extern "C" char DAT_141ae63e8[];

extern "C" void* sub_1413467b0(Struct_1413467b0_a1* self /* src: GUESS (medium) */) noexcept {
    try {
        ((void (*)(char*))bnet_CriticalSection_dtor)((char*)&self->criticalSection);
        CRT_EHVectorDestructorIterator(&self->jobShards, 0x40, 2, bnet_JobShard_dtor_f9f20);
        self->vtbl = bnet_IProducerConsumerQueue_Job_vftable;
        return bnet_IProducerConsumerQueue_Job_vftable;
    } catch (...) {
        throw;
    }
}
