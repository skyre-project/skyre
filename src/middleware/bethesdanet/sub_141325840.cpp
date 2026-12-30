// name: bnet::FailOperation_141325840  // src: GUESS (confidence: medium) (initializes a proxy result and transfers ownership of a deleter-paired record to the manager)
// sub_141325840: initializes a proxy result and transfers ownership of a deleter-paired record to the manager.
#include <stdint.h>

namespace {
// Struct_141325840_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141325840_ptr {
    unsigned char _pad_0[0x78];
    void* unk78;  // 78
    unsigned char _pad_80[0x7F8];
    void* unk878;  // 878
};
static_assert(sizeof(Struct_141325840_ptr) == 0x880, "Struct_141325840_ptr layout");
}

namespace {
struct Proxy {
    void* p0;
    void* p1;
};

struct UniqueRec {
    Struct_141325840_ptr* ptr;
    void (*del)(void*);
    ~UniqueRec() {
        if (del) del(ptr);
    }
};
}

extern "C" Proxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(Proxy* self, void* p);  // 1412ed530
extern "C" long long* bnet_GetCallbackQueue(long long* out);  // 14133f250
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0

extern "C" Proxy* sub_141325840(Proxy* self /* src: GUESS (medium) */, void* result /* src: GUESS (medium) */, UniqueRec* object /* src: GUESS (low) */) {
    bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(self, result);
    object->ptr->unk878 = result;
    object->ptr->unk78 = self->p1;
    UniqueRec local;
    local.ptr = object->ptr;
    local.del = object->del;
    object->ptr = nullptr;
    object->del = nullptr;
    long long dummy;
    char** mgr = (char**)bnet_GetCallbackQueue(&dummy);
    bnet_JobQueueSet_Push_dd9e0(mgr, (long long*)&local);
    return self;
}
