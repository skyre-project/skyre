// name: bnet::AsyncOperationProxy::Cancel_1412ed610  // src: EXE (RTTI: vtable slot 0 of bnet::AsyncOperationProxy; makes a reference to the operation under its lock and calls the operation's slot 0)
// locals: src: GUESS (confidence: medium) (named from their use)
// Calls sub_1412ed660(this+0x10, out), then virtual-dtor-releases out[0] and LeaveCriticalSection(out[1]+0x10) if non-null.

namespace {
// Struct_1412ed610_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is AsyncOperationProxy, field names from there)
struct Struct_1412ed610_a1 {
    unsigned char _pad_0[0x10];
    unsigned char link[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412ed610_a1) == 0x18, "Struct_1412ed610_a1 layout");
}

namespace {
// Struct_1412ed610_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ed610_v2 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ed610_v2) == 0x18, "Struct_1412ed610_v2 layout");
}
extern "C" void bnet_SharedState_Lock_ed660(char* a, void** out);  // 1412ed660
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0

extern "C" void sub_1412ed610(Struct_1412ed610_a1* self /* src: GUESS (medium) */) noexcept {
    void* out[2];
    try {
        bnet_SharedState_Lock_ed660((char*)&self->link, out);
        void** lockedObject = (void**)out[0];
        if (lockedObject)
            (*(void (**)(void*))(*(char**)lockedObject))(lockedObject);
        Struct_1412ed610_v2* state = (Struct_1412ed610_v2*)out[1];
        if (state)
            ((void (*)(char*))bnet_CriticalSection_Unlock)((char*)&state->lock);
    } catch (...) {
        throw;
    }
}
