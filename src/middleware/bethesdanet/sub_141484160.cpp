// name: bnet::SecureSocket::ReceiveTask::CallCallback  // src: GUESS (confidence: low) (guarded virtual-dispatch step; takes pending callback from a1+0x240 and invokes it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141484160: guarded virtual-dispatch step; takes pending callback from a1+0x240 and invokes it.

namespace {
// Struct_141484160_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141484160_p {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
    unsigned char _pad_10[0x1];
    unsigned char isTerminated;  // 11  src: GUESS (medium)
    unsigned char _pad_12[0x26];
    long long unk38;  // 38
    unsigned char _pad_40[0x100];
    long long unk140;  // 140
    unsigned char _pad_148[0xD0];
    unsigned char pendingOperation[0x28];         // 218  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long callback;                   // 240  src: GUESS (medium)
    long long callbackDeleter;                   // 248  src: GUESS (medium)
    unsigned char jobQueues[0x8];          // 250  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141484160_p) == 0x258, "Struct_141484160_p layout");
}
extern "C" void sub_14130a960(void* self);
extern "C" long long bnet_AsyncOperationProxy_IsPending(char* self);  // 1412ed8d0
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0

extern "C" long long sub_141484160(void* object /* src: GUESS (low) */) {
    Struct_141484160_p* p = (Struct_141484160_p*)object;
    long long result;
    try {
        sub_14130a960(object);
        result = p->isTerminated;
        if ((unsigned char)result) {
            void* receiver = (*(void* (**)(void*))(*(char**)p + 0x40))(object);
            long long unk38 = p->unk38;
            result = unk38 + (*(long long (**)(void*))(*(char**)receiver + 0x28))(receiver);
            if (!result) {
                result = bnet_AsyncOperationProxy_IsPending((char*)&p->pendingOperation);
                if (!(char)result) {
                    if (p->callback) {
                        p->unk140 = p->unk08;
                        long long unk240 = p->callback;
                        long long (*unk248)(long long) = (long long (*)(long long))p->callbackDeleter;
                        p->callback = 0;
                        p->callbackDeleter = 0;
                        bnet_JobQueueSet_Push_dd9e0((char**)&p->jobQueues, &unk240);
                        result = (long long)unk248;
                        if (unk248)
                            return unk248(unk240);
                    }
                }
            }
        }
    } catch (...) {
        throw;
    }
    return result;
}
