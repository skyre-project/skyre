// name: bnet::SecureSocket::Task::Finish_68  // src: GUESS (confidence: low) (checks status at +0x78 and dispatches holder at +0x68)
// sub_141483fe0: checks status at +0x78 and dispatches holder at +0x68
#include <stdint.h>

namespace {
// Struct_141483fe0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141483fe0_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long errorCode;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x1];
    unsigned char isStarted;  // 11  src: GUESS (low)
    unsigned char _pad_12[0x26];
    long long resultCode;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x28];
    unsigned long long operation;           // 68  src: GUESS (medium)
    unsigned long long operationDeleter;           // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_141483fe0_a1) == 0x78, "Struct_141483fe0_a1 layout");
}

extern "C" long long bnet_AsyncOperationProxy_GetResult(long long* a1);  // 1412ed840
extern "C" long long bnet_AsyncOperationProxy_IsPending(char* self);  // 1412ed8d0
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0

namespace {
struct HolderGuard {
    long long p;
    void (*del)(long long);
    __forceinline ~HolderGuard() {
        if (del)
            del(p);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141483fe0(char* self /* src: GUESS (medium) */) {
    if (((Struct_141483fe0_a1*)self)->isStarted) {
        if (!(uint8_t)bnet_AsyncOperationProxy_IsPending(self + 0x78)) {
            if (((Struct_141483fe0_a1*)self)->operation) {
                long long result;
                if (((Struct_141483fe0_a1*)self)->errorCode)
                    result = ((Struct_141483fe0_a1*)self)->errorCode;
                else
                    result = bnet_AsyncOperationProxy_GetResult((long long*)(self + 0x78));
                ((Struct_141483fe0_a1*)self)->resultCode = result;
                HolderGuard hg{*(long long*)&((Struct_141483fe0_a1*)self)->operation, *(void (**)(long long))(self + 0x70)};
                ((Struct_141483fe0_a1*)self)->operation = 0;
                ((Struct_141483fe0_a1*)self)->operationDeleter = 0;
                bnet_JobQueueSet_Push_dd9e0((char**)(self + 0x60), &hg.p);
            }
        }
    }
}
