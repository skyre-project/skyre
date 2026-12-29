#include "global_names.h"
// name: bnet::Task::~Task_141462390  // src: GUESS (confidence: medium) (sets the vtables of a task class, ends its subscription and releases its members)
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" char DAT_141b1cd40[];
extern "C" char DAT_141b1cd78[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141afd3e0[];

extern "C" void* sub_141462390(void** a1) {
    a1[0] = DAT_141b1cd40;
    a1[3] = DAT_141b1cd78;
    bnet_Subscription_Detach((char*)(a1 + 3));
    void (*v2)(void*) = (void (*)(void*))a1[13];
    if (v2)
        v2(a1[12]);
    a1[12] = 0;
    a1[3] = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)(a1 + 3));
    a1[0] = bnet_Job_vftable;
    return bnet_Job_vftable;
}
