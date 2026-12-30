#include "global_names.h"
// name: bnet::JobQueueSet::JobQueueSet  // src: GUESS (confidence: medium) (Constructor: vtable, counter, 2-element array at +0x10 (ctor/dtor pair), critical section at +0x98, zeroed slots at +0x90/+0xC0; returns this)
// Constructor: vtable, counter, 2-element array at +0x10 (ctor/dtor pair), critical section at +0x98, zeroed slots at +0x90/+0xC0; returns this.

namespace {
// Struct_1413455f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413455f0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char shards[0x80];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk90;                        // 90
    unsigned char lock[0x28];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unkC0;                        // C0
};
static_assert(sizeof(Struct_1413455f0_self) == 0xC8, "Struct_1413455f0_self layout");
}
extern "C" char DAT_141ae6478[];
extern "C" void* bnet_JobShard_ctor_f9660(void* queue);  // 1412f9660
extern "C" void bnet_JobShard_dtor_f9f20(void* p);  // 1412f9f20
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void* bnet_CriticalSection_ctor(void* cs);  // 1412ed460

extern "C" void* sub_1413455f0(Struct_1413455f0_self* self) {
    try {
        self->vtbl = bnet_ProducerConsumerQueue_Job_ThreadSafe_vftable;
        self->unk08 = 0;
        EHVectorConstructorIterator(&self->shards, 0x40, 2, (void(__cdecl*)(void*))bnet_JobShard_ctor_f9660, (void(__cdecl*)(void*))bnet_JobShard_dtor_f9f20);
        self->unk90 = 0;
        bnet_CriticalSection_ctor(&self->lock);
        self->unkC0 = 0;
        return self;
    } catch (...) {
        throw;
    }
}
