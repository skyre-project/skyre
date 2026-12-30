// name: bnet::SSPIChannelHandler::Update  // src: GUESS (confidence: low) (updates state via bnet::TaskQueue::Update and dispatches holder at +0x190 when offset sum is zero)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141484220: updates state via sub_14130a960 and dispatches holder at +0x190 when offset sum is zero
#include <stdint.h>

namespace {
// Struct_141484220_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141484220_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long errorCode;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x1];
    unsigned char isStarted;  // 11  src: GUESS (low)
    unsigned char _pad_12[0x26];
    unsigned long long receivedBytes;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x100];
    unsigned long long resultCode;  // 140  src: GUESS (low)
    unsigned char _pad_148[0x48];
    unsigned long long operation;          // 190  src: GUESS (medium)
    unsigned long long operationDeleter;          // 198  src: GUESS (medium)
};
static_assert(sizeof(Struct_141484220_a1) == 0x1A0, "Struct_141484220_a1 layout");
}

extern "C" long long sub_14130a960(void** self);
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

extern "C" void sub_141484220(char* self /* src: GUESS (medium) */) {
    sub_14130a960((void**)self);
    if (((Struct_141484220_a1*)self)->isStarted) {
        uint64_t receiver = (*(uint64_t (**)(char*))(*(uint64_t*)self + 0x40))(self);
        uint64_t receivedBytes = ((Struct_141484220_a1*)self)->receivedBytes;
        if ((*(uint64_t (**)(uint64_t))(*(uint64_t*)receiver + 0x28))(receiver) + receivedBytes == 0) {
            if (((Struct_141484220_a1*)self)->operation) {
                ((Struct_141484220_a1*)self)->resultCode = ((Struct_141484220_a1*)self)->errorCode;
                HolderGuard hg{*(long long*)&((Struct_141484220_a1*)self)->operation, *(void (**)(long long))(self + 0x198)};
                ((Struct_141484220_a1*)self)->operation = 0;
                ((Struct_141484220_a1*)self)->operationDeleter = 0;
                bnet_JobQueueSet_Push_dd9e0((char**)(self + 0x188), &hg.p);
            }
        }
    }
}
