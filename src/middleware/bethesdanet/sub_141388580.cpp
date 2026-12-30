// name: bnet::SharedState::CallPending  // src: GUESS (confidence: medium) (Takes a lock-guarded pending callback from this+8, invokes it with the stored payload, then calls the stored continuation)
// locals: src: GUESS (confidence: medium) (named from their use)
// Takes a lock-guarded pending callback from this+8, invokes it with the stored payload, then calls the stored continuation.

namespace {
// Struct_141388580_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141388580_a1 {
    unsigned char _pad_0[0x8];
    unsigned char sharedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141388580_a1) == 0x10, "Struct_141388580_a1 layout");
}
typedef void* (*FnPtr)(unsigned long long);

extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0
extern "C" void bnet_SharedState_Lock_879b0(void* self, void* out);  // 1413879b0

extern "C" FnPtr sub_141388580(Struct_141388580_a1* self /* src: GUESS (medium) */, unsigned long long* source /* src: GUESS (medium) */) {
    struct {
        void* obj;
        char* cs;
    } g;
    bnet_SharedState_Lock_879b0(&self->sharedState, &g);
    void* pendingObject = g.obj;
    if (pendingObject) {
        unsigned long long copy[2];
        copy[0] = source[0];
        copy[1] = source[1];
        source[0] = 0;
        source[1] = 0;
        (*(void (**)(void*, void*))(*(char**)pendingObject))(pendingObject, copy);
    }
    if (g.cs)
        ((void (*)(void*))bnet_CriticalSection_Unlock)(g.cs + 0x10);
    FnPtr r = (FnPtr)source[1];
    if (r)
        r = (FnPtr)r(source[0]);
    source[0] = 0;
    return r;
}
