// name: bnet::Client::QueueTask_141319670  // src: GUESS (confidence: medium) (makes the operation proxy of a task and gives the task to the client's queue)
// locals: src: GUESS (confidence: medium) (named from their use)
// Calls sub_1412ed4b0(a2, a3->0x120 or null), moves a3's pair into a local, calls vtable slot 0 of a1+0x10, returns a2.

namespace {
// Struct_141319670_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141319670_a1 {
    unsigned char _pad_0[0x10];
    unsigned char taskQueue[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141319670_a1) == 0x18, "Struct_141319670_a1 layout");
}
struct Op;
extern "C" void* bnet_AsyncOperationProxy_ctor_ed4b0(void** self, Op* op);  // 1412ed4b0

extern "C" void* sub_141319670(Struct_141319670_a1* self /* src: GUESS (medium) */, void** proxyOut /* src: GUESS (medium) */, void** request /* src: GUESS (low) */) {
    try {
        void** unk10 = (void**)&self->taskQueue;
        void** operation = (void**)((char*)request[0] + 0x120);
        if (!request[0])
            operation = nullptr;
        volatile int st = 0;
        bnet_AsyncOperationProxy_ctor_ed4b0(proxyOut, (Op*)operation);
        st = 2;
        void* copy[2];
        copy[0] = request[0];
        copy[1] = request[1];
        request[0] = 0;
        request[1] = 0;
        (*(void (**)(void*, void*))(*(char**)unk10))(unk10, copy);
        return proxyOut;
    } catch (...) {
        throw;
    }
}
