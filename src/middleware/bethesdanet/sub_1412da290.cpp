// name: bnet::MakeErrorResult_AndQueueCallback_1412da290  // src: GUESS (confidence: medium) (makes an operation proxy with the error number, stores number and id in the callback and queues it for calling)
// sub_1412da290 -- store arg and owner field into a task object, then hand the (ptr, deleter)
// holder to the dispatcher; deleter runs on scope exit.
#include "mem_tag_scope_field64.h"
extern "C" void bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(char*, void*);  // 1412ed530
extern "C" void* bnet_GetCallbackQueue(void*);  // 14133f250
extern "C" void bnet_JobQueueSet_Push_dd9e0(void*, void*);  // 1412dd9e0

namespace {
struct Holder {
    char* p;
    void (*d)(char*);
    ~Holder() {
        if (d) d(p);
    }
};
}
extern "C" char* sub_1412da290(char* self, void* arg, Holder* h) {
    char tmp[8];
    bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(self, arg);
    F64(h->p, 0x88) = arg;
    F64(h->p, 0x78) = F64(self, 8);
    Holder t = *h;
    h->p = 0;
    h->d = 0;
    bnet_JobQueueSet_Push_dd9e0(bnet_GetCallbackQueue(tmp), &t);
    return self;
}
