// name: bnet::FailOperation_141327fe0  // src: GUESS (confidence: medium) (initializes a Proxy and submits the moved unique_ptr to bnet::JobQueueSet::Push)
// sub_141327fe0: initializes a Proxy and submits the moved unique_ptr to sub_1412dd9e0
#include <stdint.h>

namespace {
// Struct_141327fe0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141327fe0_ptr {
    unsigned char _pad_0[0x78];
    unsigned long long operation;  // 78  src: GUESS (low)
    unsigned char _pad_80[0x218];
    unsigned long long errorCode;  // 298  src: GUESS (medium)
};
static_assert(sizeof(Struct_141327fe0_ptr) == 0x2A0, "Struct_141327fe0_ptr layout");
}

namespace {
struct Proxy {
    uint64_t p0;
    uint64_t p1;
    __forceinline ~Proxy() {}
};

struct UP {
    uint64_t ptr;
    void (*del)(uint64_t);

    __forceinline UP(UP* o) : ptr(o->ptr), del(o->del) {
        o->ptr = 0;
        o->del = nullptr;
    }
    __forceinline ~UP() {
        if (del) {
            del(ptr);
        }
    }
};
}

extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" Proxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(Proxy* self, void* p);  // 1412ed530
extern "C" long long* bnet_GetCallbackQueue(long long* out);  // 14133f250

extern "C" Proxy* sub_141327fe0(Proxy* self /* src: GUESS (medium) */, UP* owned /* src: GUESS (low) */) {
    bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(self, (void*)0x3000000000000ULL);
    ((Struct_141327fe0_ptr*)owned->ptr)->errorCode = 0x3000000000000ULL;
    ((Struct_141327fe0_ptr*)owned->ptr)->operation = self->p1;
    UP local_up(owned);
    long long tmp;
    char** mgr = (char**)bnet_GetCallbackQueue(&tmp);
    bnet_JobQueueSet_Push_dd9e0(mgr, (long long*)&local_up);
    return self;
}
