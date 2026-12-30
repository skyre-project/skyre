// name: bnet::SecureSocket::StreamTask::QueueCallback  // src: GUESS (confidence: low) (detaches callback pair at +0x1098/+0x10A0 and inserts into +0x1090 if active)
// Reconstruct sub_141484440: detaches callback pair at +0x1098/+0x10A0 and inserts into +0x1090 if active.
#include <stdint.h>

namespace {
// Struct_141484440_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141484440_a1 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
    unsigned char _pad_10[0x1];
    unsigned char isTerminated;  // 11  src: GUESS (medium)
    unsigned char _pad_12[0x26];
    long long unk38;  // 38
    unsigned char _pad_40[0x1050];
    unsigned char jobQueues[0x8];         // 1090  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long callback;                  // 1098  src: GUESS (medium)
    long long callbackDeleter;                  // 10A0  src: GUESS (medium)
    unsigned char pendingOperation[0x8];         // 10A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141484440_a1) == 0x10B0, "Struct_141484440_a1 layout");
}

extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" long long bnet_AsyncOperationProxy_IsPending(char* self);  // 1412ed8d0

namespace {
struct CallbackPair {
    long long ptr;
    void (*deleter)(long long);

    __forceinline ~CallbackPair() {
        if (deleter) {
            deleter(ptr);
        }
    }
};
}  // namespace

extern "C" void sub_141484440(Struct_141484440_a1* self /* src: GUESS (medium) */) {
    if (self->isTerminated) {
        if (!(uint8_t)bnet_AsyncOperationProxy_IsPending((char*)&self->pendingOperation)) {
            if (self->callback != 0) {
                self->unk38 = self->unk08;
                CallbackPair pair;
                pair.ptr = self->callback;
                pair.deleter = (void (*)(long long))self->callbackDeleter;
                self->callback = 0;
                self->callbackDeleter = 0;
                bnet_JobQueueSet_Push_dd9e0((char**)&self->jobQueues, &pair.ptr);
            }
        }
    }
}
