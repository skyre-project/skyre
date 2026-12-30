// name: bnet::StepsOperation::StepsOperation  // src: GUESS (confidence: medium) (ctor - base init, vptr stores, zero +0xE8, 2-elem vector ctor at +0xF0 (stride 0x18), final vptrs; returns this)
// sub_1413a4710: ctor - base init, vptr stores, zero +0xE8, 2-elem vector ctor at +0xF0 (stride 0x18), final vptrs; returns this
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_1413a4710_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a4710_p {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0xC0];
    void* producerConsumerQueueJobNonThreadSafeVtbl;                        // E0  src: GUESS (medium)
    unsigned int unkE8;                 // E8
    unsigned char _pad_EC[0x4];
    unsigned char queues[0x8];  // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413a4710_p) == 0xF8, "Struct_1413a4710_p layout");
}

extern "C" void bnet_TaskList_ctor(void* self);  // 141382570
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void __cdecl std_vector_ctor_09fe0(void* p);  // 141309fe0
extern "C" void __cdecl std_vector_dtor_0a340(void* p);  // 14130a340
extern "C" char DAT_141ae8860[];
extern "C" char DAT_141ae88b0[];
extern "C" char DAT_141ae8830[];
extern "C" char DAT_141ae88c0[];
extern "C" char DAT_141ae8910[];

extern "C" void* sub_1413a4710(void* self /* src: GUESS (medium) */) {
    Struct_1413a4710_p* p = (Struct_1413a4710_p*)self;
    bnet_TaskList_ctor(self);
    p->vtbl = bnet_Composite_NonThreadSafe_vftable;
    p->unk18 = bnet_Composite_NonThreadSafe_vftable_for_IJobCollection;
    p->producerConsumerQueueJobNonThreadSafeVtbl = bnet_ProducerConsumerQueue_Job_NonThreadSafe_vftable;
    p->unkE8 = 0;
    EHVectorConstructorIterator(&p->queues, 0x18, 2, std_vector_ctor_09fe0, std_vector_dtor_0a340);
    p->vtbl = bnet_Sequence_NonThreadSafe_vftable;
    p->unk18 = bnet_Sequence_NonThreadSafe_vftable_for_IJobCollection;
    return self;
}
