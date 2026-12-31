#include "global_names.h"
// name: bnet::TokenUpgradeTask::~TokenUpgradeTask_Base  // src: GUESS (confidence: medium) (object init thunk; sets two vtable slots, runs member inits, tail-calls bnet::TaskList::~TaskList)
// sub_1413a86b0: object init thunk; sets two vtable slots, runs member inits, tail-calls sub_1413825b0.

namespace {
// Struct_1413a86b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a86b0_self {
    unsigned char _pad_0[0xF0];
    unsigned char jobShards[0x8];  // F0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413a86b0_self) == 0xF8, "Struct_1413a86b0_self layout");
}
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae63e8[];
extern "C" void bnet_Operation_dtor_03f90(void** self);  // 141303f90
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void std_vector_dtor_0a340(void* p);  // 14130a340
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

extern "C" void sub_1413a86b0(Struct_1413a86b0_self* self) noexcept {
    try {
        bnet_Operation_dtor_03f90((void**)self + 0x2B);
        ((void**)self)[0x24] = bnet_impl_Observable_AsyncOperation_vftable;
        bnet_Subscription_Detach((char*)((void**)self + 0x24));
        CRT_EHVectorDestructorIterator(&self->jobShards, 0x18, 2, std_vector_dtor_0a340);
        ((void**)self)[0x1C] = bnet_IProducerConsumerQueue_Job_vftable;
    } catch (...) {
        throw;
    }
    bnet_TaskList_dtor((void**)self);
}
