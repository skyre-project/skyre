// name: bnet::FailOperation_9C0  // src: GUESS (confidence: medium) (makes the proxy with the error number, stores number and id in the callback and queues it for calling)
// Reconstructed sub_1412db3c0
#include <stdint.h>

namespace {
// Struct_1412db3c0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412db3c0_ptr {
    unsigned char _pad_0[0x78];
    void* unk78;  // 78
    unsigned char _pad_80[0x940];
    void* unk9C0;  // 9C0
};
static_assert(sizeof(Struct_1412db3c0_ptr) == 0x9C8, "Struct_1412db3c0_ptr layout");
}

namespace {
struct Proxy {
    void* p0;
    void* p1;
};

struct Holder {
    Struct_1412db3c0_ptr* ptr;
    void (*del)(void*);
    ~Holder() {
        if (del) del(ptr);
    }
};

struct OutWrap {
    Proxy p;
    ~OutWrap();
};
}

extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" Proxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(Proxy* self, void* p);  // 1412ed530
extern "C" long long* bnet_GetCallbackQueue(long long* out);  // 14133f250

extern "C" OutWrap* sub_1412db3c0(OutWrap* self, void* error /* src: GUESS (medium) */, Holder* callback /* src: GUESS (medium) */) {
    bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(&self->p, error);
    callback->ptr->unk9C0 = error;
    callback->ptr->unk78 = self->p.p1;
    Holder h;
    h.ptr = callback->ptr;
    h.del = callback->del;
    callback->ptr = nullptr;
    callback->del = nullptr;
    long long tmp;
    long long* r = bnet_GetCallbackQueue(&tmp);
    bnet_JobQueueSet_Push_dd9e0((char**)r, (long long*)&h);
    return self;
}
