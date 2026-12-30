// name: bnet::FailOperation_670  // src: GUESS (confidence: medium) (proxy init and callable registration (offset +0x670))
// Reconstructs sub_1412db260: proxy init and callable registration (offset +0x670)
#include <stdint.h>

struct Proxy {
    void* a;
    void* b;
};

extern "C" Proxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(Proxy* self, void* p);  // 1412ed530
extern "C" long long* bnet_GetCallbackQueue(long long* out);  // 14133f250
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0

namespace {
struct CallablePair {
    long long obj;
    void (*deleter)(long long);
    ~CallablePair() {
        if (deleter) {
            deleter(obj);
        }
    }
};
}  // namespace

extern "C" Proxy* sub_1412db260(Proxy* self /* src: GUESS (medium) */, void* error /* src: GUESS (medium) */, long long* callback /* src: GUESS (medium) */) {
    bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(self, error);
    *(void**)(callback[0] + 0x670) = error;
    *(void**)(callback[0] + 0x78) = self->b;

    CallablePair pair;
    pair.obj = callback[0];
    pair.deleter = (void (*)(long long))callback[1];
    callback[0] = 0;
    callback[1] = 0;

    long long tmp;
    char** mgr = (char**)bnet_GetCallbackQueue(&tmp);
    bnet_JobQueueSet_Push_dd9e0(mgr, &pair.obj);
    return self;
}
