#include "global_names.h"
// name: bnet::Task::~Task_141462390  // src: GUESS (confidence: medium) (sets the vtables of a task class, ends its subscription and releases its members)
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" char DAT_141b1cd40[];
extern "C" char DAT_141b1cd78[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141afd3e0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141462390(void** self /* src: GUESS (medium) */) noexcept {
    self[0] = DAT_141b1cd40;
    self[3] = DAT_141b1cd78;
    bnet_Subscription_Detach((char*)(self + 3));
    void (*release)(void*) = (void (*)(void*))self[13];
    if (release)
        release(self[12]);
    self[12] = 0;
    self[3] = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)(self + 3));
    self[0] = bnet_Job_vftable;
    return bnet_Job_vftable;
}
