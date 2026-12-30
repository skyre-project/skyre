// name: bnet::Engine::JoinThreads  // src: GUESS (confidence: medium) (calls Thread::Join on this+0xB938, then tail-calls it on this+0xD9A0)
// sub_1412fe230: calls sub_141385cf0 on this+0xB938, then tail-calls it on this+0xD9A0.

namespace {
// Struct_1412fe230_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fe230_self {
    unsigned char _pad_0[0xB938];
    unsigned char workerThread[0x2068];      // B938  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkD9A0[0x8];         // D9A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412fe230_self) == 0xD9A8, "Struct_1412fe230_self layout");
}
extern "C" __int64 Thread_Join(void* p);  // 141385cf0

extern "C" __int64 sub_1412fe230(Struct_1412fe230_self* self) {
    Thread_Join(&self->workerThread);
    return Thread_Join(&self->unkD9A0);
}
